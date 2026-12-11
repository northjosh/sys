package main

import (
	"fmt"
	"sync"
	"time"
)

func main(){
	var wg sync.WaitGroup
	wg.Add(2)

	go func() {
		defer wg.Done()
		time.Sleep(1 * time.Second)
		fmt.Println("Goroutine A: Finished quick task")
	}()

	go func() {
		defer wg.Done()
		time.Sleep(3 * time.Second)
		fmt.Println("Goroutine B: Finished slow task")
	}()

	fmt.Println("Main: Waiting for workers to finish....")
	wg.Wait()

	fmt.Println("main: everyonw is done. Exiting cleanly")
}