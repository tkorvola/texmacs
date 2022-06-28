<TeXmacs|0.3.5.14>

<\body>
  <assign|program-style|1.0.0>

  \;

  <assign|session|<macro|lan|name|body|<with|prog language|<arg|lan>|this
  session|<arg|name>|<expand|<merge|<apply|prog
  language>|-session>|<arg|name>|<arg|body>>>>>

  <assign|bash-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.5\
  fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|bash|mode|prog|<arg|body>>>>>

  <assign|giac-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.5\
  fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|giac|mode|prog|<arg|body>>>>>

  <assign|gTybalt-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|\
  0.5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|gTybalt|mode|prog|<arg|body>>>>>

  <assign|Macaulay2-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspac\
  e|0.5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|Macaulay2|mode|prog|<arg|body>>>>>

  <assign|maple-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.\
  5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|maple|mode|prog|<arg|body>>>>>

  <assign|mathemagix-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspa\
  ce|0.5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|mathemagix|mode|prog|<arg|body>>>>>

  <assign|maxima-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0\
  .5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|maxima|mode|prog|<arg|body>>>>>

  <assign|mupad-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.\
  5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|mupad|mode|prog|<arg|body>>>>>

  <assign|mycas-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.\
  5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|mycas|mode|prog|<arg|body>>>>>

  <assign|pari-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.5\
  fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|pari|mode|prog|<arg|body>>>>>

  <assign|qcl-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.5f\
  n>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|qcl|mode|prog|<arg|body>>>>>

  <assign|reduce-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0\
  .5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|reduce|mode|prog|<arg|body>>>>>

  <assign|scheme-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0\
  .5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|scheme|mode|prog|<arg|body>>>>>

  <assign|scilab-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0\
  .5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|scilab|mode|prog|<arg|body>>>>>

  <assign|shell-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.\
  5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|shell|mode|prog|<arg|body>>>>>

  <assign|yacas-session|<macro|name|body|<surround|<vspace*|0.5fn>|<vspace|0.\
  5fn>|<with|first indentation|0fn|interparagraph space|0fn|prog
  language|yacas|mode|prog|<arg|body>>>>>

  \;

  <assign|input|<macro|prompt|body|<expand|<merge|<apply|prog
  language>|-input>|<arg|prompt>|<arg|body>>>>

  <assign|bash-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1f\
  n||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>>>

  <assign|gTybalt-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r\
  -1fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>\
  >>>

  <assign|giac-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1f\
  n||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>>>

  <assign|Macaulay2-input|<macro|prompt|body|<surround|<resize|<with|color|da\
  rk green|<arg|prompt>>|||r-1fn||><space|1fn>|<htab|5mm><with|mode|math|>|<w\
  ith|color|blue|<arg|body>>>>>

  <assign|maple-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1\
  fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>>\
  >

  <assign|mathemagix-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|\
  ||r-1fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|bod\
  y>>>>>

  <assign|maxima-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-\
  1fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>\
  >>

  <assign|mupad-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1\
  fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>>\
  >

  <assign|mycas-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1\
  fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>>\
  >

  <assign|pari-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1f\
  n||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|dark
  green|<arg|body>>>>>

  <assign|qcl-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1fn\
  ||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|dark
  green|<arg|body>>>>>

  <assign|reduce-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-\
  1fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>\
  >>

  <assign|scheme-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-\
  1fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>\
  >>

  <assign|scilab-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-\
  1fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>\
  >>

  <assign|shell-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1\
  fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>>\
  >

  <assign|yacas-input|<macro|prompt|body|<surround|<resize|<arg|prompt>|||r-1\
  fn||><space|1fn>|<htab|5mm><with|mode|math|>|<with|color|blue|<arg|body>>>>\
  >

  \;

  <assign|output|<macro|body|<expand|<merge|<apply|prog
  language>|-output>|<arg|body>>>>

  <assign|bash-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<w\
  ith|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|gTybalt-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>\
  |<with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|giac-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<w\
  ith|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|Macaulay2-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5f\
  n>|<with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|maple-output|<macro|body|<surround|<vspace*|1fn>|<vspace|0fn>|<arg|\
  body>>>>

  <assign|mathemagix-output|<macro|body|<surround|<vspace*|1fn>|<vspace|0fn>|\
  <arg|body>>>>

  <assign|maxima-output|<macro|body|<surround|<vspace*|1fn>|<vspace|0fn>|<arg\
  |body>>>>

  <assign|mupad-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<\
  with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|mycas-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<\
  with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|pari-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<w\
  ith|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|qcl-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<wi\
  th|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|reduce-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|\
  <with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|scheme-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|\
  <with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|scilab-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|\
  <with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|shell-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<\
  with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  <assign|yacas-output|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<\
  with|left margin|<plus|<apply|left margin>|1.5fn>|<arg|body>>>>>

  \;

  <assign|indent|<macro|body|<with|left margin|<plus|<apply|left
  margin>|1.5fn>|<arg|body>>>>

  <assign|algorithm|<macro|name|body|<surround|<vspace*|1fn>|<vspace|1fn>|<wi\
  th|first indentation|0cm|<surround|<with|font series|bold|Algorithm
  <with|font family|tt|<arg|name>>>||<with|item*|<macro|what|<with|font
  series|bold|math font series|bold|<arg|what> >>|<arg|body>>>>>>>

  <assign|body|<macro|body|<surround|<vspace*|0.5fn>||<with|item*|<macro|name\
  |<vspace*|0.5fn><with|font series|bold|math font series|bold|<arg|name>
  >>|<arg|body>>>>>

  \;
</body>

<\initial>
  <\collection>
    <associate|preamble|true>
    <associate|odd page margin|30mm>
    <associate|paragraph width|150mm>
    <associate|shrinking factor|4>
    <associate|page right margin|30mm>
    <associate|page top margin|30mm>
    <associate|reduction page right margin|25mm>
    <associate|reduction page bottom margin|15mm>
    <associate|page type|a4>
    <associate|reduction page left margin|25mm>
    <associate|even page margin|30mm>
    <associate|page bottom margin|30mm>
    <associate|reduction page top margin|15mm>
  </collection>
</initial>
