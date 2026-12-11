package main

import (
	"context"
	"fmt"
	"os"
	"os/signal"
	"syscall"
	"time"
)
func main() {
	fmt.Printf("Worker Service Started. PID: %d\n", os.Getpid())

	ctx, stop := signal.NotifyContext(context.Background(), os.Interrupt, syscall.SIGTERM, syscall.SIGHUP)
	defer stop()

	ticker := time.NewTicker(2 * time.Second)
	defer ticker.Stop()

	done := make(chan bool)
	go func() {
		fmt.Println("\n PID: %d", os.Getpid())

		for {
			select {
				case <- ctx.Done():
					fmt.Println("\n [Signal Received] Initiating graceful shutdown...")
					fmt.Println("\n [Shutdown] Closing database connections...")
					time.Sleep(1 * time.Second)
					done <- true
					return
			   case <- ticker.C:
						fmt.Println("Processing job batch.....")
			}
		}
	}()

	<-done
	fmt.Println("Exiting application cleanly with exit code 0")
	
}