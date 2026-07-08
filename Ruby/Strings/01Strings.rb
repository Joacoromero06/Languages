x = "Joaco"
puts x
x = String.new("Hola #{x}")
puts x

n = 10
puts n.to_s

x.sub!('o', 'a')
puts x + "\t"
x.gsub!('a', 'o')
print x
