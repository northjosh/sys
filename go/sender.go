package main

import(
	"fmt"
	"os"
	"strconv"
	"syscall"
)

func main() {
	if len(os.Args) < 3 {
		fmt.Println("Usage: go run sender.go <pid> <signal_number>")
		os.Exit(1)
	}

	pid, err := strconv.Atoi(os.Args[1])
	if err != nil {
		fmt.Printf("Invalid PID: %v\n", err)
		os.Exit(1)
	}

	sigNum, err := strconv.Atoi(os.Args[2])
	if err != nil {
		fmt.Printf("Invalid signal number: %v\n", err)
		os.Exit(1)
	}
	
	proc, err := os.FindProcess(pid)
	if err != nil {
		fmt.Printf("Failed to find process: %v\n", err)
		os.Exit(1)
	}

	sig := syscall.Signal(sigNum)
	fmt.Printf("Sending signal %s (%d) to PID %d... \n", sig, sigNum, pid)

	err = proc.Signal(sig)
	if err != nil {
		fmt.Printf("error sending signal: %v\n", err)
		os.Exit(1)
	}

	fmt.Println("Signal sent successfully!")
}