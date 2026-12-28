// CIcon_Create @ ram:00051404  (58 bytes)

/* Jumps to the base version */

void CIcon_Create(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                 undefined2 param_5,byte param_6,undefined4 param_7)

{
  CIconBase_Create(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6 & 0xfe | 1,param_7);
  return;
}


/* ---- disassembly ----
ram:00051404  add -0x10,sp
ram:00051406  st.w lp,0xc[sp]
ram:0005140a  ld.hu 0x10[sp],r14
ram:0005140e  sxh r7
ram:00051410  ld.bu 0x14[sp],r13
ram:00051414  sxh r8
ram:00051416  zxh r9
ram:00051418  st.w r14,0x0[sp]
ram:0005141c  ld.w 0x18[sp],r10
ram:00051420  andi 0xfe,r13,r12
ram:00051424  ori 0x1,r12,r12
ram:00051428  st.w r12,0x4[sp]
ram:0005142c  st.w r10,0x8[sp]
ram:00051430  jarl 0x00051336,lp
ram:00051434  ld.w 0xc[sp],lp
ram:00051438  addi 0x10,sp,sp
ram:0005143c  jmp [lp]
*/
