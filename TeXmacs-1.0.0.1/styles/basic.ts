<TeXmacs|0.3.5.14>

<\body>
  <assign|basic-style|1.0.0>

  \;

  <assign|verbatim|<macro|body|<with|font
  family|tt|language|verbatim|<arg|body>>>>

  <assign|code|<macro|body|<surround|<vspace*|1fn>|<vspace|1fn><format|no
  indentation after>|<with|font family|tt|language|verbatim|<arg|body>>>>>

  <assign|quote|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<with|le\
  ft margin|<plus|<apply|left margin>|3fn>|right margin|<plus|<apply|right
  margin>|3fn>|first indentation|0fn|interparagraph
  space|0.25fn|<arg|body>>>>>

  <assign|quotation|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<wit\
  h|left margin|<plus|<apply|left margin>|3fn>|right
  margin|<plus|<apply|right margin>|3fn>|<arg|body>>>>>

  <assign|verse|<macro|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn>|<with|le\
  ft margin|<plus|<apply|left margin>|4.5fn>|right margin|<plus|<apply|right
  margin>|3fn>|first indentation|-1.5fn|interparagraph
  space|0fn|<arg|body>>>>>

  <assign|center|<macro|body|<with|paragraph mode|center|<arg|body>>>>

  \;

  <assign|thenumber|<func|<apply|*prefix><apply|equationnr>>>

  <assign|nextnumber|<macro|<assign|equationnr|<plus|<value|equationnr>|1>><a\
  ssign|thelabel|<apply|thenumber>>(<apply|thenumber>)>>

  <assign|leqnumber|<macro|<nextnumber><htab|5mm>>>

  <assign|eqnumber|<macro|<htab|5mm><nextnumber>>>

  <assign|equation|<macro|body|<with|mode|math|formula
  style|true|<surround|<format|no page break before><vspace*|0.5fn><format|no
  first indentation><assign|equationnr|<plus|<value|equationnr>|1>><assign|th\
  elabel|<apply|thenumber>><htab|5mm>|<htab|5mm>(<apply|thenumber>)<vspace|0.\
  5fn><format|no indentation after>|<arg|body>>>>>

  <assign|equation*|<macro|body|<with|mode|math|formula
  style|true|<surround|<format|no page break before><vspace*|0.5fn><format|no
  first indentation><htab|5mm>|<htab|5mm><vspace|0.5fn><format|no indentation
  after>|<arg|body>>>>>

  <assign|eqnarray*|<macro|body|<with|paragraph mode|center|mode|math|formula
  style|true|<surround|<format|no page break
  before><vspace*|0.5fn>|<vspace|0.5fn><format|no indentation
  after>|<tformat|<twith|table hyphen|y>|<twith|table
  width|1par>|<twith|table min cols|3>|<twith|table max
  cols|3>|<cwith|1|-1|1|1|cell lsep|0spc>|<cwith|1|-1|-1|-1|cell
  rsep|0spc>|<cwith|1|-1|1|-1|cell bsep|0sep>|<cwith|1|-1|1|-1|cell
  tsep|0sep>|<cwith|1|-1|1|1|cell hpart|1>|<cwith|1|-1|-1|-1|cell
  hpart|1>|<cwith|1|-1|1|1|cell halign|r>|<cwith|1|-1|1|1|cell
  hyphen|b>|<cwith|1|-1|2|-2|cell halign|c>|<cwith|1|-1|-1|-1|cell
  halign|l>|<cwith|1|-1|-1|-1|cell hyphen|t>|<arg|body>>>>>>

  <assign|leqnarray*|<macro|body|<with|mode|math|formula
  style|true|<surround|<format|no page break
  before><vspace*|0.5fn>|<vspace|0.5fn><format|no indentation
  after>|<tformat|<twith|table hyphen|y>|<twith|table
  width|1par>|<twith|table min cols|3>|<twith|table max
  cols|3>|<cwith|1|-1|1|1|cell lsep|0spc>|<cwith|1|-1|-1|-1|cell
  rsep|0spc>|<cwith|1|-1|1|-1|cell bsep|0sep>|<cwith|1|-1|1|-1|cell
  tsep|0sep>|<cwith|1|-1|-1|-1|cell hpart|1>|<cwith|1|-1|1|1|cell
  halign|r>|<cwith|1|-1|2|-2|cell halign|c>|<cwith|1|-1|-1|-1|cell
  halign|l>|<cwith|1|-1|1|1|cell width|1.5fn>|<cwith|1|-1|2|2|cell
  width|1fn>|<cwith|1|-1|-1|-1|cell hyphen|t>|<arg|body>>>>>>

  \;

  <assign|tabular*|<macro|x|<tformat|<cwith|1|-1|1|-1|cell
  halign|c>|<arg|x>>>>

  <assign|block|<macro|x|<tformat|<cwith|1|-1|1|-1|cell
  rborder|1ln>|<cwith|1|-1|1|-1|cell bborder|1ln>|<cwith|1|1|1|-1|cell
  tborder|1ln>|<cwith|1|-1|1|1|cell lborder|1ln>|<arg|x>>>>

  <assign|block*|<macro|x|<tformat|<cwith|1|-1|1|-1|cell
  rborder|1ln>|<cwith|1|-1|1|-1|cell bborder|1ln>|<cwith|1|1|0|0|cell
  tborder|1ln>|<cwith|1|-1|1|1|cell lborder|1ln>|<cwith|1|-1|1|-1|cell
  halign|c>|<arg|x>>>>

  <\with|mode|math>
    <assign|matrix|<macro|x|<left|(><tformat|<cwith|1|-1|1|-1|cell
    halign|c>|<cwith|1|-1|1|-1|cell hsep|1spc>|<arg|x>><right|)>>>

    <assign|det|<macro|x|<left|\|><tformat|<cwith|1|-1|1|-1|cell
    halign|c>|<cwith|1|-1|1|-1|cell hsep|1spc>|<arg|x>><right|\|>>>

    <assign|choice|<macro|x|<group|<left|{><tformat|<arg|x>>>>>

    <assign|choose|<macro|x|y|<left|(><expand|tabular*|<tformat|<cwith|2|2|1|\
    1|cell vcorrect|t>|<cwith|1|1|1|1|cell vcorrect|b>|<cwith|1|-1|1|1|cell
    lsep|0spc>|<cwith|1|-1|1|1|cell rsep|0spc>|<table|<row|<cell|<arg|x>>>|<r\
    ow|<cell|<arg|y>>>>>><right|)>>>
  </with>

  <with|mode|math|<assign|choose|<macro|x|y|<left|(><resize|<expand|tabular*|\
  <tformat|<cwith|1|-1|1|1|cell lsep|0spc>|<cwith|1|-1|1|1|cell
  rsep|0spc>|<table|<row|<cell|<arg|x>>>|<row|<cell|<arg|y>>>>>>||b+2.5sep||t\
  -2.5sep|><right|)>>>>

  \;

  <assign|TeXmacs|<macro|T<rsub|<space|-0.4spc><move|<resize|<with|index
  level|0|E>||||0.5fn|>|0fn|-0.1fn>><space|-0.4spc>X<rsub|<space|-0.4spc><mov\
  e|<resize|M<space|-0.2spc>A<space|-0.4spc>CS||||0.5fn|>|0fn|-0.1fn>>>>

  <assign|TeX|<macro|T<rsub|<space|-0.4spc><move|<resize|<with|index
  level|0|E>||||0.5fn|>|0fn|-0.1fn>><space|-0.4spc>X>>

  <assign|LaTeX|<macro|L<rsup|<space|-0.8spc><move|A|0fn|-0.1fn>><space|-0.2s\
  pc>T<rsub|<space|-0.4spc><move|<resize|<with|index
  level|0|E>||||0.5fn|>|0fn|-0.1fn>><space|-0.4spc>X>>

  \;

  <assign|strong|<macro|x|<with|font series|bold|math font
  series|bold|<arg|x>>>>

  <assign|em|<macro|x|<with|font shape|italic|<arg|x>>>>

  <assign|tt|<macro|x|<with|font family|tt|<arg|x>>>>

  <assign|name|<macro|x|<with|font shape|small-caps|<arg|x>>>>

  <assign|samp|<macro|x|<with|font family|ss|<arg|x>>>>

  <assign|abbr|<macro|x|<group|<arg|x>>>>

  <assign|op|<macro|x|<with|math condensed|true|<arg|x>>>>

  <assign|math|<macro|x|<with|mode|math|<arg|x>>>>

  \;

  <assign|cent|<macro|<with|font|tc|¢>>>

  <assign|currency|<macro|<with|font|tc|¤>>>

  <assign|yen|<macro|<with|font|tc|¥>>>

  <assign|copyright|<macro|<with|font|tcx|©>>>

  <assign|copyleft|<macro|<with|font|tcx|«>>>

  <assign|registered|<macro|<with|font|tcx|®>>>

  <assign|degreesign|<macro|<with|font|tc|°>>>

  <assign|twosuperior|<macro|<with|font|tc|²>>>

  <assign|threesuperior|<macro|<with|font|tc|³>>>

  <assign|onesuperior|<macro|<with|font|tc|¹>>>

  <assign|mu|<macro|<with|font|tcx|µ>>>

  <assign|paragraphsign|<macro|<with|font|tc|¶>>>

  <assign|onequarter|<macro|<with|font|tc|¼>>>

  <assign|onehalf|<macro|<with|font|tc|½>>>

  <assign|threequarters|<macro|<with|font|tc|¾>>>

  <assign|euro|<macro|<with|font|tcx|¿>>>

  <assign|trademark|<macro|<with|font|tcx|—>>>

  \;
</body>

<\initial>
  <\collection>
    <associate|preamble|true>
    <associate|paragraph width|150mm>
    <associate|odd page margin|30mm>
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
