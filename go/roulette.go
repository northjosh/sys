package main

import (
	"fmt"
	"sync"
)

func main()	{
	ch := make (chan string)

	var wg sync.WaitGroup

	wg.Add(1)

	go func(){
		defer wg.Done()
		for{
			ch <- "I gotta stay flyyyyy, til I dieeeeee"
		}
	}()


	for i:= 1; i < 50; i++ {
		if i % 3 == 0{
			value := <-ch
		    fmt.Printf("%s, at %d", value, i)
		}
	}

	wg.Wait()


}