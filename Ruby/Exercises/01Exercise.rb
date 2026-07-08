class Calculator
    def initialize
        greet {p "For sum type 'sum'..."}
    end
    def greet
        p "Welcome to calculator"
        yield if block_given?
        p "Good by from calculator"
    end
    def sum(a,b)
        a + b 
    end
    def subtract a, b
        a - b
    end
end
calc = Calculator.new()
p calc.respond_to?(:subtract)
p calc.subtract 3, 2

