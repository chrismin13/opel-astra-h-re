// InfoText_Get @ ram:0004fe3a  (36 bytes)

/* text of unit/type: length and "empty" flag */

void InfoText_Get(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  InfoTexts_Get(&g_info_texts,param_2,param_3,param_4,param_5);
  return;
}


/* ---- disassembly ----
ram:0004fe3a  add -0x8,sp
ram:0004fe3c  st.w lp,0x4[sp]
ram:0004fe40  ld.w 0x8[sp],r10
ram:0004fe44  zxb r7
ram:0004fe46  zxb r8
ram:0004fe48  mov 0x10a8f94,r6
ram:0004fe4e  st.w r10,0x0[sp]
ram:0004fe52  jarl 0x0005118a,lp
ram:0004fe56  ld.w 0x4[sp],lp
ram:0004fe5a  add 0x8,sp
ram:0004fe5c  jmp [lp]
*/
