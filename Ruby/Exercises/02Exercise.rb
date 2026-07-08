def say_my_name name 
    p "famous phrase from breaking bad"
    yield "Ross"
    p "Joe are you crazy?"
    yield name
    p "Jajajajajja"
end
say_my_name("Joe") { |name| p "my name is #{name}"}
