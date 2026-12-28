// CWodTitleItem_SetTextZ @ ram:0008af2a  (50 bytes)

/* Text up to the zero */

void CWodTitleItem_SetTextZ(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = ucs2_length(param_2);
  CWodTitleItem_SetText(param_1,param_2,uVar1);
  return;
}


/* ---- disassembly ----
ram:0008af2a  add -0xc,sp
ram:0008af2c  st.w lp,0x8[sp]
ram:0008af30  st.w r28,0x4[sp]
ram:0008af34  st.w r29,0x0[sp]
ram:0008af38  mov r6,r28
ram:0008af3a  mov r7,r29
ram:0008af3c  mov r29,r6
ram:0008af3e  jarl 0x00038486,lp
ram:0008af42  mov r28,r6
ram:0008af44  mov r29,r7
ram:0008af46  mov r10,r8
ram:0008af48  jarl 0x0008aea0,lp
ram:0008af4c  ld.w 0x8[sp],lp
ram:0008af50  ld.w 0x0[sp],r29
ram:0008af54  ld.w 0x4[sp],r28
ram:0008af58  add 0xc,sp
ram:0008af5a  jmp [lp]
*/
