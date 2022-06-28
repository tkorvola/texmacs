<TeXmacs|0.3.5.12>

<style|article>

<\body>
  <assign|nr columns|2>

  <assign|font base size|9>

  <assign|odd page margin|15mm>

  <assign|even page margin|15mm>

  <assign|paragraph width|180mm>

  <assign|page top margin|15mm>

  <assign|page bottom margin|20mm>

  <assign|odd page header|>

  <assign|even page header|>

  <assign|odd page footer|<htab|5mm><quote|<apply|page number>><htab|5mm>>

  <assign|even page footer|<htab|5mm><quote|<apply|page number>><htab|5mm>>

  <assign|make-title|<macro|body|<surround||<vspace|2fn>|<with|nr
  columns|1|paragraph mode|center|<arg|body>>>>>

  <assign|abstract|<macro|body|<\surround|<vspace*|1.5fn>|<vspace|1.5fn>>
    <surround|<format|no first indentation>|<vspace|1.5fn><format|no
    indentation after><format|no page break after>|<with|font
    series|bold|<translate|Abstract|english|<apply|language>>>>

    <arg|body>
  </surround>>>

  \;

  <assign|section|<macro|name|<format|no first
  indentation><vspace*|1.5fn><assign|subsectionnr|0><assign|theoremnr|0><assi\
  gn|equationnr|0><assign|figurenr|0><assign|tablenr|0><assign|sectionnr|<plu\
  s|<value|sectionnr>|1>><assign|thelabel|<apply|thesection>><apply|toc-main-\
  2|<apply|thelabel><space|2spc><arg|name>><with|math font series|bold|font
  series|bold|<apply|thesection><space|2spc><arg|name>><vspace|1.5fn><format|\
  no page break after><format|no indentation after>>>

  <assign|subsection|<macro|name|<format|no first
  indentation><vspace*|1.5fn><assign|subsubsectionnr|0><assign|subsectionnr|<\
  plus|<value|subsectionnr>|1>><assign|thelabel|<apply|thesubsection>><apply|\
  toc-normal-1|<apply|thelabel><space|2spc><arg|name>><with|math font
  series|bold|font series|bold|<apply|thesubsection><space|2spc><arg|name>><v\
  space|0.75fn><format|no page break after><format|no indentation after>>>

  <assign|subsubsection|<macro|name|<format|no first
  indentation><vspace*|1fn><format|newline><assign|subsubsectionnr|<plus|<val\
  ue|subsubsectionnr>|1>><assign|thelabel|<apply|thesubsubsection>><apply|toc\
  -normal-2|<apply|thelabel><space|2spc><arg|name>><with|math font
  series|bold|font series|bold|<apply|thesubsubsection><space|2spc><arg|name>\
  ><vspace|0.5fn><format|no page break after><format|no indentation after>>>

  <assign|paragraph|<macro|name|<format|no first
  indentation><vspace*|0.5fn><apply|toc-small-1|<arg|name>><with|math font
  series|bold|font series|bold|<arg|name>> >>

  <assign|subparagraph|<macro|name|<format|no first
  indentation><vspace*|0.25fn><apply|toc-small-2|<arg|name>><with|math font
  series|bold|font series|bold|<arg|name>> >>

  <assign|bibliography|<\macro|aux|style|file-name|body>
    <format|no first indentation><vspace*|1.5fn><apply|toc-main-2|<translate|\
    References|english|<apply|language>>><with|font
    series|bold|<translate|References|english|<apply|language>>><vspace|1.5fn\
    ><format|no page break after>

    <with|font size|0.84|<description|<arg|body>>>
  </macro>>

  <assign|item*|<macro|theitem|<vspace*|0.5fn><with|first
  indentation|-3fn|<format|enable first indentation>><resize|<with|math font
  series|bold|font series|bold|<arg|theitem>> |r-3fn||r|>>>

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
