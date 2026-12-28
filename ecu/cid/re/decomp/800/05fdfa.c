// CItem_SetTextZ @ ram:0005fdfa  (62 bytes)

/* zero-terminated text */

void CItem_SetTextZ(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  LongText_free(param_1 + 0x9c);
  uVar1 = ucs2_length(param_2);
  LongText_from_ucs2(param_1 + 0x9c,param_2,uVar1,1);
  return;
}


/* ---- disassembly ----
ram:0005fdfa  add -0xc,sp
ram:0005fdfc  st.w lp,0x8[sp]
ram:0005fe00  st.w r28,0x4[sp]
ram:0005fe04  mov r7,r28
ram:0005fe06  st.w r29,0x0[sp]
ram:0005fe0a  mov r6,r29
ram:0005fe0c  movea 0x9c,r29,r6
ram:0005fe10  jarl 0x00038e84,lp
ram:0005fe14  mov r28,r6
ram:0005fe16  jarl 0x00038474,lp
ram:0005fe1a  mov r10,r8
ram:0005fe1c  movea 0x9c,r29,r6
ram:0005fe20  mov r28,r7
ram:0005fe22  mov 0x1,r9
ram:0005fe24  jarl 0x00038c42,lp
ram:0005fe28  ld.w 0x4[sp],r28
ram:0005fe2c  ld.w 0x0[sp],r29
ram:0005fe30  ld.w 0x8[sp],lp
ram:0005fe34  add 0xc,sp
ram:0005fe36  jmp [lp]
*/
