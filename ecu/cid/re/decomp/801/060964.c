// CLensItem_Create @ ram:00060964  (58 bytes)

/* Jumps to the base version */

void CLensItem_Create(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                     undefined2 param_5,byte param_6,undefined4 param_7)

{
  CTextBaseWnd_Create(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6 & 0xfe | 1,param_7);
  return;
}


/* ---- disassembly ----
ram:00060964  add -0x10,sp
ram:00060966  st.w lp,0xc[sp]
ram:0006096a  ld.hu 0x10[sp],r14
ram:0006096e  sxh r7
ram:00060970  ld.bu 0x14[sp],r13
ram:00060974  sxh r8
ram:00060976  zxh r9
ram:00060978  st.w r14,0x0[sp]
ram:0006097c  ld.w 0x18[sp],r10
ram:00060980  andi 0xfe,r13,r12
ram:00060984  ori 0x1,r12,r12
ram:00060988  st.w r12,0x4[sp]
ram:0006098c  st.w r10,0x8[sp]
ram:00060990  jarl 0x00060896,lp
ram:00060994  ld.w 0xc[sp],lp
ram:00060998  addi 0x10,sp,sp
ram:0006099c  jmp [lp]
*/
