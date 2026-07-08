re = /red/
puts re.match? 'redirect'
#   match        target

# Regex creation

re2 = %r[name/value/pair]

puts 'valuered'.match? re
puts re.match? 'valuered'
puts re2

# operator =~
text = 'the 12 brown foxes jump over the 8 lazy dogs' 
puts text =~ /Z/ ? "3 is in text" : "3 is not in text"
puts text =~ /Z/i ? "3 is in text" : "3 is not in text" # case sensitive

#puts nil + "nil not show 'nil' undefined method '+' for nil 
p text ? "string is true" : "string is false"

# more regex
p text.to_enum(:scan, /\d+/).map {Regexp.last_match}