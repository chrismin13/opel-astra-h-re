// CWodTextItem_SetTextZ @ ram:00089d30  (50 bytes)

/* Text up to the zero */

void CWodTextItem_SetTextZ(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = ucs2_length(param_2);
  CWodTextItem_SetText(param_1,param_2,uVar1);
  return;
}


/* ---- disassembly ----
ram:00089d30  add -0xc,sp
ram:00089d32  st.w lp,0x8[sp]
ram:00089d36  st.w r28,0x4[sp]
ram:00089d3a  st.w r29,0x0[sp]
ram:00089d3e  mov r6,r28
ram:00089d40  mov r7,r29
ram:00089d42  mov r29,r6
ram:00089d44  jarl 0x00038474,lp
ram:00089d48  mov r28,r6
ram:00089d4a  mov r29,r7
ram:00089d4c  mov r10,r8
ram:00089d4e  jarl 0x00089ca6,lp
ram:00089d52  ld.w 0x8[sp],lp
ram:00089d56  ld.w 0x0[sp],r29
ram:00089d5a  ld.w 0x4[sp],r28
ram:00089d5e  add 0xc,sp
ram:00089d60  jmp [lp]
*/
