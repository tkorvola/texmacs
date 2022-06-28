<TeXmacs|0.3.5.12>

<style|<tuple|basic|list|theorem|program|automatic|float>>

<\body>
  <assign|article-style|1.0.0>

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

  <assign|thesection|<func|<value|sectionnr>>>

  <assign|thesubsection|<func|<apply|thesection>.<value|subsectionnr>>>

  <assign|thesubsubsection|<func|<apply|thesubsection>.<value|subsubsectionnr\
  >>>

  \;

  <assign|thetitle|>

  <assign|theauthor|>

  <assign|theaddress|>

  <assign|title*|<func|name|<assign|thetitle|<value|name>>>>

  <assign|author*|<func|name|<assign|theauthor|<value|name>>>>

  <assign|title|<macro|body|<apply|title*|<value|body>><with|math font
  series|bold|font series|bold|font size|1.68|<arg|body>>>>

  <assign|author|<macro|body|<apply|author*|<value|body>><vspace*|1fn><with|f\
  ont shape|small-caps|<translate|by|english|<apply|language>> <arg|body>>>>

  <assign|address|<macro|body|<with|interparagraph
  space|0fn|<surround|<vspace*|1fn>||<arg|body>>>>>

  <assign|address-block|<macro|x|<tformat|<cwith|1|-1|1|1|cell
  lsep|1.5fn>|<cwith|1|-1|-1|-1|cell rsep|1.5fn>|<twith|table
  valign|T>|<arg|x>>>>

  <assign|title-date|<macro|body|<vspace*|1.5fn><with|font
  shape|italic|<arg|body>>>>

  <assign|make-title|<macro|body|<surround|<apply|start-page|>|<vspace|2fn>|<\
  with|paragraph mode|center|<arg|body>>>>>

  \;

  <assign|sectionnr|0>

  <assign|chapter|<macro|name|<vspace*|3fn><apply|toc-main-1|<arg|name>><with\
  |paragraph mode|center|math font series|bold|font series|bold|font
  size|1.68|<arg|name>><vspace|1fn><format|no page break after>>>

  <assign|section|<macro|name|<format|no first
  indentation><vspace*|3fn><assign|subsectionnr|0><assign|theoremnr|0><assign\
  |equationnr|0><assign|figurenr|0><assign|tablenr|0><assign|sectionnr|<plus|\
  <value|sectionnr>|1>><apply|odd-header|<arg|name>><apply|even-header|<trans\
  late|Section|english|<value|language>> <apply|thesection>><assign|thelabel|\
  <apply|thesection>><apply|toc-main-2|<apply|thelabel><space|2spc><arg|name>\
  ><with|math font series|bold|font series|bold|font
  size|1.41|<apply|thesection><space|2spc><arg|name>><vspace|1fn><format|no
  page break after><format|no indentation after>>>

  <assign|appendix|<macro|name|<format|new page><format|new
  line><assign|thesection|<number|<value|sectionnr>|Alpha>><format|no first
  indentation><vspace*|3fn><assign|subsectionnr|0><assign|theoremnr|0><assign\
  |equationnr|0><assign|figurenr|0><assign|sectionnr|<plus|<value|sectionnr>|\
  1>><apply|odd-header|<arg|name>><apply|even-header|<translate|Appendix|engl\
  ish|<value|language>> <apply|thesection>><assign|thelabel|<apply|thesection\
  >><apply|toc-main-2|<translate|Appendix|english|<value|language>><apply|the\
  label><space|2spc><arg|name>><with|math font series|bold|font
  series|bold|font size|1.41|<translate|Appendix|english|<apply|language>><sp\
  ace|2spc><apply|thesection><vspace|1fn><format|new
  line><arg|name>><vspace|2fn><format|no page break after><format|no
  indentation after>>>

  <assign|subsection|<macro|name|<format|no first
  indentation><vspace*|2fn><assign|subsubsectionnr|0><assign|subsectionnr|<pl\
  us|<value|subsectionnr>|1>><assign|thelabel|<apply|thesubsection>><apply|to\
  c-normal-1|<apply|thelabel><space|2spc><arg|name>><with|math font
  series|bold|font series|bold|font size|1.19|<apply|thesubsection><space|2sp\
  c><arg|name>><vspace|0.5fn><format|no page break after><format|no
  indentation after>>>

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

  \;

  <assign|abstract|<macro|body|<surround|<vspace*|2fn>|<vspace|1fn>|<\with|le\
  ft margin|15mm|right margin|15mm|font size|0.84>
    <surround||<vspace|0.5fn><format|no page break after>|<with|paragraph
    mode|center|font series|bold|<translate|Abstract|english|<apply|language>\
    >>>

    <arg|body>
  </with>>>>

  <assign|bibliography|<\macro|aux|style|file-name|body>
    <format|no first indentation><vspace*|3fn><apply|toc-main-2|<translate|Bi\
    bliography|english|<apply|language>>><with|font series|bold|font
    size|1.41|<translate|Bibliography|english|<apply|language>>><vspace|1fn><\
    format|no page break after>

    <with|font size|0.84|<description|<arg|body>>>
  </macro>>

  <assign|table-of-contents|<\macro|aux|body>
    <format|no first indentation><vspace*|3fn><apply|toc-main-2|<translate|Ta\
    ble of contents|english|<apply|language>>><with|font series|bold|font
    size|1.41|<translate|Table of contents|english|<apply|language>>><vspace|\
    1fn><format|no page break after>

    <with|first indentation|0cm|<arg|body>>
  </macro>>

  <assign|the-index|<\macro|aux|body>
    <format|no first indentation><vspace*|3fn><apply|toc-main-2|<translate|In\
    dex|english|<apply|language>>><with|font series|bold|font
    size|1.41|<translate|Index|english|<apply|language>>><vspace|1fn><format|\
    no page break after>

    <with|first indentation|0cm|font size|0.84|nr columns|2|<arg|body>>
  </macro>>

  <assign|the-glossary|<\macro|aux|body>
    <format|no first indentation><vspace*|3fn><apply|toc-main-2|<translate|Gl\
    ossary|english|<apply|language>>><with|font series|bold|font
    size|1.41|<translate|Glossary|english|<apply|language>>><vspace|1fn><form\
    at|no page break after>

    <with|first indentation|0cm|font size|0.84|<arg|body>>
  </macro>>

  \;

  <assign|*prefix|<func|<apply|thesection>.>>

  <assign|*theorem|<macro|thm|nr|body|<surround|<vspace*|1fn><format|no first
  indentation><assign|theoremnr|<plus|<value|theoremnr>|1>><assign|thelabel|<\
  arg|nr>><with|font series|bold|<translate|<arg|thm>|english|<apply|language\
  >> <arg|nr>. >|<vspace|1fn>|<with|font shape|italic|<arg|body>>>>>

  <assign|*remark|<macro|rem|nr|body|<surround|<vspace*|1fn><format|no first
  indentation><assign|theoremnr|<plus|<value|theoremnr>|1>><assign|thelabel|<\
  arg|nr>><with|font series|bold|<translate|<arg|rem>|english|<apply|language\
  >> <arg|nr>. >|<vspace|1fn>|<arg|body>>>>

  <assign|*exercise|<macro|ex|nr|body|<surround|<vspace*|0.5fn>|<vspace|0.5fn\
  >|<with|left margin|<plus|<apply|left margin>|1.5fn>|<surround|<assign|exer\
  cisenr|<plus|<value|exercisenr>|1>><assign|thelabel|<arg|nr>>||<with|font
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
