// CLensItem_Create @ ram:00060842  (58 bytes)

/* Jumps to the base version */

void CLensItem_Create(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,byte param_6,undefined4 param_7)

{
  CTextBaseWnd_Create(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6 & 0xfe | 1,param_7);
  return;
}


/* ---- disassembly ----
ram:00060842  add -0x10,sp
ram:00060844  st.w lp,0xc[sp]
ram:00060848  ld.hu 0x10[sp],r14
ram:0006084c  sxh r7
ram:0006084e  ld.bu 0x14[sp],r13
ram:00060852  sxh r8
ram:00060854  zxh r9
ram:00060856  st.w r14,0x0[sp]
ram:0006085a  ld.w 0x18[sp],r10
ram:0006085e  andi 0xfe,r13,r12
ram:00060862  ori 0x1,r12,r12
ram:00060866  st.w r12,0x4[sp]
ram:0006086a  st.w r10,0x8[sp]
ram:0006086e  jarl 0x00060774,lp
ram:00060872  ld.w 0xc[sp],lp
ram:00060876  addi 0x10,sp,sp
ram:0006087a  jmp [lp]
*/
