<TeXmacs|0.3.5.11>

<style|<tuple|basic|list|theorem|program|automatic|float>>

<\body>
  <assign|letter-style|1.0.0>

  \;

  <assign|odd page footer|<htab|5mm><quote|<apply|page number>><htab|5mm>>

  <assign|even page footer|<htab|5mm><quote|<apply|page number>><htab|5mm>>

  <assign|first indentation|0fn>

  <assign|interparagraph space|0.6666fn>

  \;

  <assign|theoremnr|0>

  <assign|equationnr|0>

  <assign|exercisenr|0>

  <assign|footnotenr|0>

  <assign|figurenr|0>

  <assign|tablenr|0>

  \;

  <assign|chapter|<macro|name|<vspace*|2fn><apply|toc-main-2|<arg|name>><with\
  |paragraph mode|center|math font series|bold|font series|bold|font
  size|1.68|<arg|name>><vspace|1fn><format|no page break after>>>

  <assign|section|<macro|name|<vspace*|1.5fn><apply|toc-normal-1|<arg|name>><\
  with|math font series|bold|font series|bold|font
  size|1.41|<arg|name>><vspace|0.5fn><format|no page break after>>>

  <assign|subsection|<macro|name|<vspace*|1fn><apply|toc-normal-2|<arg|name>>\
  <with|math font series|bold|font series|bold|font
  size|1.19|<arg|name>><vspace|0.3333fn><format|no page break after>>>

  <assign|subsubsection|<macro|name|<vspace*|0.75fn><apply|toc-normal-3|<arg|\
  name>><with|math font series|bold|font series|bold|<arg|name>><vspace|0.25f\
  n><format|no page break after>>>

  <assign|paragraph|<macro|name|<vspace*|0.5fn><apply|toc-small-1|<arg|name>>\
  <with|math font series|bold|font series|bold|<arg|name>> >>

  <assign|subparagraph|<macro|name|<vspace*|0.25fn><apply|toc-small-2|<arg|na\
  me>><with|math font series|bold|font series|bold|<arg|name>> >>

  <assign|abstract|<macro|body|<surround|<vspace*|2fn>|<vspace|1fn>|<\with|le\
  ft margin|15mm|right margin|15mm|font size|0.84>
    <surround||<vspace|0.5fn><format|no page break after>|<with|paragraph
    mode|center|font series|bold|<translate|Abstract|english|<apply|language>\
    >>>

    <arg|body>
  </with>>>>

  <assign|bibliography|<\macro|aux|style|file-name|body>
    <surround|<vspace*|1.5fn><apply|toc-normal-1|<translate|Bibliography|engl\
    ish|<apply|language>>>|<vspace|0.5fn>|<with|font series|bold|font
    size|1.41|<translate|Bibliography|english|<apply|language>>>>

    <with|font size|0.84|<description|<arg|body>>>
  </macro>>

  <assign|table-of-contents|<\macro|aux|body>
    <surround|<vspace*|1.5fn><apply|toc-normal-1|<translate|Table of
    contents|english|<apply|language>>>||<with|font series|bold|font
    size|1.41|<translate|Table of contents|english|<apply|language>>>>

    <with|first indentation|0cm|interparagraph space|0fn|<arg|body>>
  </macro>>

  <assign|the-index|<\macro|aux|body>
    <surround|<vspace*|1.5fn><apply|toc-normal-1|<translate|Index|english|<ap\
    ply|language>>>||<with|font series|bold|font
    size|1.41|<translate|Index|english|<apply|language>>>>

    <with|first indentation|0cm|font size|0.84|nr columns|2|interparagraph
    space|0fn|<arg|body>>
  </macro>>

  <assign|the-glossary|<\macro|aux|body>
    <surround|<vspace*|1.5fn><apply|toc-normal-1|<translate|Glossary|english|\
    <apply|language>>>||<with|font series|bold|font
    size|1.41|<translate|Glossary|english|<apply|language>>>>

    <with|first indentation|0cm|font size|0.84|interparagraph
    space|0fn|<arg|body>>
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

  <assign|*exercise|<macro|ex|nr|body|<surround|<vspace*|0.5fn><assign|exerci\
  senr|<plus|<apply|exercisenr>|1>><assign|thelabel|<arg|nr>><with|font
  series|bold|<format|no first indentation><translate|<arg|ex>|english|<apply\
  |language>> <arg|nr>. >|<vspace|0.5fn>|<arg|body>>>>

  \;

  <assign|code|<macro|body|<surround|<vspace*|0.5fn>|<vspace|1fn>|<with|font
  family|tt|language|verbatim|interparagraph space|0fn|<arg|body>>>>>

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
