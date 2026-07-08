text = '10 wolves run over the poor sheep'
text.gsub! /[aeiou]/, 'z'
text.gsub! /z/, ''
p 'ARTHURT12'.gsub! /\d+/, '00'
p text

p text.gsub! '', 'a'
