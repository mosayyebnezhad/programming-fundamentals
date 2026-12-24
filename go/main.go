package main

import (
	"fmt"
	"math/rand"
	"time"
)

func main() {
	start := time.Now()

	const max uint64 = 60_000_000

	var freq [6]uint64

	rng := rand.New(rand.NewSource(time.Now().UnixNano()))

	for i := uint64(0); i < max; i++ {
		random := rng.Intn(6) + 1

		freq[random-1]++
	}

	elapsed := time.Since(start)

	expected := max / 6

	for i, count := range freq {
		difference := int64(expected) - int64(count)

		fmt.Printf("%d: %10d | Difference: %d\n",
			i+1, count, difference)
	}

	fmt.Printf("\nExecution Time: %v\n", elapsed)
	fmt.Printf("Execution Time: %.3f seconds\n",
		elapsed.Seconds())
}
