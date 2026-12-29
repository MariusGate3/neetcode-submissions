class DynamicArray:
    
    def __init__(self, capacity: int):
        self.capacity = capacity
        self.array = [None for i in range(capacity)]
        self.end = 0

    def get(self, i: int) -> int:
        return self.array[i]

    def set(self, i: int, n: int) -> None:
        if i > self.end:
            self.end = i
        self.array[i] = n

    def pushback(self, n: int) -> None:
        if self.end == self.capacity:
            self.resize()

        self.array[self.end] = n
        self.end += 1

    def popback(self) -> int:
        val = self.array[self.end - 1]
        self.end -= 1
        return val

    def resize(self) -> None:
        self.capacity *= 2
        self.array = self.array[:self.end] + [None for i in range(self.end, self.capacity)]

    def getSize(self) -> int:
        return self.end
        
    
    def getCapacity(self) -> int:
        return self.capacity
