<TeXmacs|0.3.5.12>

<style|<tuple|basic|list|theorem|program|automatic>>

<\body>
  <assign|float-style|1.0.0>

  \;

  <assign|footnotenr|0>

  <assign|figurenr|0>

  <assign|tablenr|0>

  \;

  <assign|footnote|<macro|x|<assign|footnotenr|<plus|<apply|footnotenr>|1>><a\
  ssign|thelabel|<apply|footnotenr>><float|footnote||<with|font
  size|0.84|paragraph mode|justify|left margin|0cm|right
  margin|0cm|<surround|<apply|footnotenr>.
  <label|<merge|footnote-|<apply|footnotenr>>>||<arg|x>>>><space|0spc><rsup|<\
  reference|<merge|footnote-|<apply|footnotenr>>>>>>

  <assign|small-figure|<macro|fig|cap|<assign|figurenr|<plus|<apply|figurenr>\
  |1>><assign|thelabel|<apply|*prefix><apply|figurenr>><expand|tabular*|<tfor\
  mat|<cwith|3|3|1|1|cell hyphen|t>|<cwith|1|-1|1|-1|cell
  lsep|0spc>|<cwith|1|-1|1|-1|cell rsep|0spc>|<cwith|2|2|1|1|cell
  height|0.5fn>|<twith|table valign|B>|<table|<row|<cell|<resize|<arg|fig>|l-\
  2fn||r+2fn||>>>|<row|<cell|>>|<row|<\cell>
    <with|font size|0.84|<surround|<with|font
    series|bold|<translate|Figure|english|<apply|language>>
    <apply|*prefix><apply|figurenr>. >||<arg|cap>>>
  </cell>>>>>>>

  <assign|big-figure|<macro|fig|cap|<surround|<vspace*|1fn><format|no first
  indentation><assign|figurenr|<plus|<apply|figurenr>|1>><assign|thelabel|<ap\
  ply|*prefix><apply|figurenr>>|<vspace|1fn>|<expand|tabular*|<tformat|<twith\
  |table width|1par>|<cwith|3|3|1|1|cell hyphen|t>|<cwith|1|-1|1|-1|cell
  lsep|0spc>|<cwith|1|-1|1|-1|cell rsep|0spc>|<cwith|2|2|1|1|cell
  height|0.5fn>|<table|<row|<cell|<arg|fig>>>|<row|<cell|>>|<row|<\cell>
    <with|font size|0.84|<surround|<with|font
    series|bold|<translate|Figure|english|<apply|language>>
    <apply|*prefix><apply|figurenr>. >||<arg|cap>>>
  </cell>>>>>>>>

  <assign|small-table|<macro|tbl|cap|<assign|tablenr|<plus|<apply|tablenr>|1>\
  ><assign|thelabel|<apply|*prefix><apply|tablenr>><expand|tabular*|<tformat|\
  <cwith|3|3|1|1|cell hyphen|t>|<cwith|1|-1|1|-1|cell
  lsep|0spc>|<cwith|1|-1|1|-1|cell rsep|0spc>|<cwith|2|2|1|1|cell
  height|0.5fn>|<twith|table valign|B>|<table|<row|<cell|<resize|<arg|tbl>|l-\
  2fn||r+2fn||>>>|<row|<cell|>>|<row|<\cell>
    <with|font size|0.84|<surround|<with|font
    series|bold|<translate|Table|english|<apply|language>>
    <apply|*prefix><apply|tablenr>. >||<arg|cap>>>
  </cell>>>>>>>

  <assign|big-table|<macro|tbl|cap|<surround|<vspace*|1fn><format|no first
  indentation><assign|tablenr|<plus|<apply|tablenr>|1>><assign|thelabel|<appl\
  y|*prefix><apply|tablenr>>|<vspace|1fn>|<expand|tabular*|<tformat|<twith|ta\
  ble width|1par>|<cwith|3|3|1|1|cell hyphen|t>|<cwith|1|-1|1|-1|cell
  lsep|0spc>|<cwith|1|-1|1|-1|cell rsep|0spc>|<cwith|2|2|1|1|cell
  height|0.5fn>|<table|<row|<cell|<arg|tbl>>>|<row|<cell|>>|<row|<\cell>
    <with|font size|0.84|<surround|<with|font
    series|bold|<translate|Table|english|<apply|language>>
    <apply|*prefix><apply|tablenr>. >||<arg|cap>>>
  </cell>>>>>>>>

  <assign|f|<macro|p|q|<with|mode|math|<frac|<arg|p>|<arg|p>+<arg|q>>>>>

  <assign|test|<macro|x|y|\<gtr\> <f|<arg|x>|sin x+<arg|y>> \<less\>>>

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
