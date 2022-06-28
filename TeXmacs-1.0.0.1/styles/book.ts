<TeXmacs|0.3.5.9>

<style|<tuple|basic|list|theorem|program|automatic|float>>

<\body>
  <assign|book-style|1.0.0>

  \;

  <assign|odd-header|<func|s|<assign|odd page header|<format|no first
  indentation><with|font shape|small-caps|<apply|s>><htab|5mm><quote|<apply|p\
  age number>>>>>

  <assign|even-header|<func|s|<assign|even page header|<format|no first
  indentation><quote|<apply|page number>><htab|5mm><with|math font
  shape|small-caps|<apply|s>>>>>

  <assign|start-page|<func|s|<assign|this page header|><assign|this page
  footer|<htab|5mm><quote|<apply|page number>><htab|5mm>>>>

  \;

  <assign|thechapter|<func|<apply|chapternr>>>

  <assign|thesection|<func|<apply|thechapter>.<apply|sectionnr>>>

  <assign|thesubsection|<func|<apply|thesection>.<apply|subsectionnr>>>

  <assign|thesubsubsection|<func|<apply|thesubsection>.<apply|subsubsectionnr\
  >>>

  \;

  <assign|chapternr|0>

  <assign|chapter|<macro|name|<format|new line><format|no first
  indentation><vspace*|5fn><assign|sectionnr|0><assign|theoremnr|0><assign|eq\
  uationnr|0><assign|exercisenr|0><assign|figurenr|0><assign|tablenr|0><assig\
  n|chapternr|<plus|<apply|chapternr>|1>><apply|odd-header|<arg|name>><apply|\
  even-header|<arg|name>><apply|start-page|<arg|name>><assign|thelabel|<apply\
  |thechapter>><apply|toc-main-2|<apply|thelabel> <arg|name>><with|math font
  series|bold|font series|bold|font size|2|<translate|Chapter|english|<apply|\
  language>> <apply|thechapter><vspace|1fn><format|new line><format|no first
  indentation><arg|name>><vspace|2fn><format|no page break after><format|no
  indentation after>>>

  <assign|section|<macro|name|<format|no first
  indentation><vspace*|3fn><assign|subsectionnr|0><assign|sectionnr|<plus|<ap\
  ply|sectionnr>|1>><apply|even-header|<apply|thesection>
  <arg|name>><assign|thelabel|<apply|thesection>><apply|toc-normal-1|<apply|t\
  helabel><space|2spc><arg|name>><with|math font series|bold|font
  series|bold|font size|1.41|<apply|thesection><space|2spc><arg|name>><vspace\
  |1fn><format|no page break after><format|no indentation after>>>

  <assign|subsection|<macro|name|<format|no first
  indentation><vspace*|2fn><assign|subsubsectionnr|0><assign|subsectionnr|<pl\
  us|<apply|subsectionnr>|1>><assign|thelabel|<apply|thesubsection>><apply|to\
  c-normal-2|<apply|thelabel><space|2spc><arg|name>><with|math font
  series|bold|font series|bold|font size|1.19|<apply|thesubsection><space|2sp\
  c><arg|name>><vspace|0.5fn><format|no page break after><format|no
  indentation after>>>

  <assign|subsubsection|<macro|name|<format|no first
  indentation><vspace*|1fn><format|newline><assign|subsubsectionnr|<plus|<app\
  ly|subsubsectionnr>|1>><assign|thelabel|<apply|thesubsubsection>><apply|toc\
  -normal-3|<apply|thelabel><space|2spc><arg|name>><with|math font
  series|bold|font series|bold|<apply|thesubsubsection><space|2spc><arg|name>\
  ><vspace|0.5fn><format|no page break after><format|no indentation after>>>

  <assign|paragraph|<macro|name|<format|no first
  indentation><vspace*|0.5fn><apply|toc-small-1|<arg|name>><with|math font
  series|bold|font series|bold|<arg|name>> >>

  <assign|subparagraph|<macro|name|<format|no first
  indentation><vspace*|0.25fn><apply|toc-small-2|<arg|name>><with|math font
  series|bold|font series|bold|<arg|name>> >>

  \;

  <assign|bibliography|<\macro|aux|style|file-name|body>
    \;

    <format|no first indentation><vspace*|5fn><apply|toc-main-2|<translate|Bi\
    bliography|english|<apply|language>>><with|font series|bold|font
    size|2|<translate|Bibliography|english|<apply|language>>><vspace|2fn><for\
    mat|no page break after>

    <with|font size|0.84|<description|<arg|body>>>
  </macro>>

  <assign|table-of-contents|<\macro|aux|body>
    \;

    <format|no first indentation><vspace*|5fn><translate|Table of
    contents|english|<apply|language>><with|font series|bold|font
    size|2|<translate|Table of contents|english|<apply|language>>><vspace|2fn\
    ><format|no page break after>

    <with|first indentation|0cm|<arg|body>>
  </macro>>

  <assign|the-index|<\macro|aux|body>
    \;

    <format|no first indentation><vspace*|5fn><apply|toc-main-2|<translate|In\
    dex|english|<apply|language>>><with|font series|bold|font
    size|2|<translate|Index|english|<apply|language>>><vspace|2fn><format|no
    page break after>

    <with|first indentation|0cm|font size|0.84|nr columns|2|<arg|body>>
  </macro>>

  <assign|the-glossary|<\macro|aux|body>
    \;

    <format|no first indentation><vspace*|5fn><apply|toc-main-2|<translate|Gl\
    ossary|english|<apply|language>>><with|font series|bold|font
    size|2|<translate|Glossary|english|<apply|language>>><vspace|2fn><format|\
    no page break after>

    <with|first indentation|0cm|font size|0.84|<arg|body>>
  </macro>>

  \;

  <assign|*prefix|<func|<apply|thechapter>.>>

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
