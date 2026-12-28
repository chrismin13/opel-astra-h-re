// CWodTextItem_SetTextZ @ ram:0008a7de  (50 bytes)

/* Text up to the zero */

void CWodTextItem_SetTextZ(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = ucs2_length(param_2);
  CWodTextItem_SetText(param_1,param_2,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008a7de  add -0xc,sp
ram:0008a7e0  st.w lp,0x8[sp]
ram:0008a7e4  st.w r28,0x4[sp]
ram:0008a7e8  st.w r29,0x0[sp]
ram:0008a7ec  mov r6,r28
ram:0008a7ee  mov r7,r29
ram:0008a7f0  mov r29,r6
ram:0008a7f2  jarl 0x00038486,lp
ram:0008a7f6  mov r28,r6
ram:0008a7f8  mov r29,r7
ram:0008a7fa  mov r10,r8
ram:0008a7fc  jarl 0x0008a754,lp
ram:0008a800  ld.w 0x8[sp],lp
ram:0008a804  ld.w 0x0[sp],r29
ram:0008a808  ld.w 0x4[sp],r28
ram:0008a80c  add 0xc,sp
ram:0008a80e  jmp [lp]
*/
