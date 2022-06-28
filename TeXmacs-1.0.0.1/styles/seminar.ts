<TeXmacs|0.3.5.9>

<style|<tuple|basic|list|theorem|program|automatic|float>>

<\body>
  <assign|seminar-style|1.0.0>

  \;

  <assign|odd page footer|<htab|5mm><with|magnification|1|<quote|<apply|page
  number>>><htab|5mm>>

  <assign|even page footer|<htab|5mm><with|magnification|1|<quote|<apply|page
  number>>><htab|5mm>>

  <assign|magnification|2>

  <assign|first indentation|0fn>

  <assign|odd page margin|15mm>

  <assign|even page margin|15mm>

  <assign|paragraph width|180mm>

  <assign|page top margin|15mm>

  <assign|page bottom margin|20mm>

  <assign|reduction page left margin|0mm>

  <assign|reduction page right margin|0mm>

  <assign|reduction page top margin|0mm>

  <assign|reduction page bottom margin|0mm>

  \;

  <assign|theoremnr|0>

  <assign|equationnr|0>

  <assign|exercisenr|0>

  <assign|chapter|<macro|name|<vspace*|2fn><apply|toc-main-2|<arg|name>><with\
  |paragraph mode|center|math font series|bold|font series|bold|font
  size|2|font shape|long|<arg|name>><vspace|1fn>>>

  <assign|section|<macro|name|<vspace*|1.5fn><apply|toc-normal-1|<arg|name>><\
  with|paragraph mode|center|math font series|bold|font series|bold|font
  size|1.41|color|red|<arg|name>><vspace|0.75fn>>>

  <assign|subsection|<macro|name|<vspace*|1fn><apply|toc-normal-2|<arg|name>>\
  <with|math font series|bold|font series|bold|font
  size|1.19|color|red|<arg|name>><vspace|0.5fn>>>

  <assign|subsubsection|<macro|name|<vspace*|0.5fn><apply|toc-normal-3|<arg|n\
  ame>><with|math font series|bold|font series|bold|color|red|<arg|name>><vsp\
  ace|0.25fn>>>

  <assign|paragraph|<macro|name|<format|no first
  indentation><vspace*|0.5fn><apply|toc-small-1|<arg|name>><with|math font
  series|bold|font series|bold|<arg|name>> >>

  <assign|subparagraph|<macro|name|<format|no first
  indentation><vspace*|0.25fn><apply|toc-small-2|<arg|name>><with|math font
  series|bold|font series|bold|<arg|name>> >>

  <assign|abstract|<macro|body|<surround|<vspace*|2fn>|<vspace|1fn>|<\with|le\
  ft margin|15mm|right margin|15mm|font size|0.84>
    <surround||<vspace|0.5fn><format|no page break after>|<with|paragraph
    mode|center|font series|bold|color|red|<translate|Abstract|english|<apply\
    |language>>>>

    <arg|body>
  </with>>>>

  <assign|bibliography|<\macro|aux|style|file-name|body>
    <surround|<format|no first indentation><vspace*|1.5fn><translate|Bibliogr\
    aphy|english|<apply|language>>|<vspace|0.75fn>|<with|font
    series|bold|font size|1.41|color|red|<translate|Bibliography|english|<app\
    ly|language>>>>

    <with|font size|0.84|<description|<arg|body>>>
  </macro>>

  <assign|table-of-contents|<\macro|aux|body>
    <surround|<format|no first indentation><vspace*|1.5fn><translate|Table of
    contents|english|<apply|language>>|<vspace|0.75fn>|<with|font
    series|bold|font size|1.41|color|red|<translate|Table of
    contents|english|<apply|language>>>>

    <with|first indentation|0cm|<arg|body>>
  </macro>>

  <assign|the-index|<\macro|aux|body>
    <surround|<format|no first indentation><vspace*|1.5fn><translate|Index|en\
    glish|<apply|language>>|<vspace|0.75fn>|<with|font series|bold|font
    size|1.41|color|red|<translate|Index|english|<apply|language>>>>

    <with|first indentation|0cm|font size|0.84|nr columns|2|<arg|body>>
  </macro>>

  <assign|the-glossary|<\macro|aux|body>
    <surround|<format|no first indentation><vspace*|1.5fn><translate|Glossary\
    |english|<apply|language>>|<vspace|0.75fn>|<with|font series|bold|font
    size|1.41|color|red|<translate|Glossary|english|<apply|language>>>>

    <with|first indentation|0cm|font size|0.84|<arg|body>>
  </macro>>

  \;

  <assign|*prefix|>

  <assign|*theorem|<macro|thm|nr|body|<surround|<vspace*|1fn><format|no first
  indentation><assign|theoremnr|<plus|<apply|theoremnr>|1>><assign|thelabel|<\
  arg|nr>><with|font series|bold|<translate|<arg|thm>|english|<apply|language\
  >> <arg|nr>. >|<vspace|1fn>|<with|font shape|italic|<arg|body>>>>>

  <assign|*remark|<macro|rem|nr|body|<surround|<vspace*|1fn><format|no first
  indentation><assign|theoremnr|<plus|<apply|theoremnr>|1>><assign|thelabel|<\
  arg|nr>><with|font series|bold|<translate|<arg|rem>|english|<apply|language\
  >> <arg|nr>. >|<vspace|1fn>|<arg|body>>>>

  <assign|*exercise|<macro|ex|nr|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn\
  >|<with|left margin|<plus|<apply|left margin>|1.5fn>|<surround|<assign|exer\
  cisenr|<plus|<apply|exercisenr>|1>><assign|thelabel|<arg|nr>>||<with|font
  size|0.84|<surround|<with|font series|bold|<format|no first
  indentation><translate|<arg|ex>|english|<apply|language>> <arg|nr>.
  >||<arg|body>>>>>>>>

  \;

  <assign|em|<macro|x|<with|color|blue|<arg|x>>>>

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
