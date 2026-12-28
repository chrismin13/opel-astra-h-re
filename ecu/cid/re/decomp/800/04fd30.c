// InfoText_Get @ ram:0004fd30  (36 bytes)

/* text of unit/type: length and "empty" flag */

void InfoText_Get(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  InfoTexts_Get(&g_info_texts,param_2,param_3,param_4,param_5);
  return;
}


/* ---- disassembly ----
ram:0004fd30  add -0x8,sp
ram:0004fd32  st.w lp,0x4[sp]
ram:0004fd36  ld.w 0x8[sp],r10
ram:0004fd3a  zxb r7
ram:0004fd3c  zxb r8
ram:0004fd3e  mov 0x10a8e68,r6
ram:0004fd44  st.w r10,0x0[sp]
ram:0004fd48  jarl 0x00051068,lp
ram:0004fd4c  ld.w 0x4[sp],lp
ram:0004fd50  add 0x8,sp
ram:0004fd52  jmp [lp]
*/
