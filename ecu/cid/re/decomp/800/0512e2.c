// CIcon_Create @ ram:000512e2  (58 bytes)

/* Jumps to the base version */

void CIcon_Create(undefined4 param_1,short param_2,short param_3,undefined2 param_4,
                 undefined2 param_5,byte param_6,undefined4 param_7)

{
  CIconBase_Create(param_1,(int)param_2,(int)param_3,param_4,param_5,param_6 & 0xfe | 1,param_7);
  return;
}


/* ---- disassembly ----
ram:000512e2  add -0x10,sp
ram:000512e4  st.w lp,0xc[sp]
ram:000512e8  ld.hu 0x10[sp],r14
ram:000512ec  sxh r7
ram:000512ee  ld.bu 0x14[sp],r13
ram:000512f2  sxh r8
ram:000512f4  zxh r9
ram:000512f6  st.w r14,0x0[sp]
ram:000512fa  ld.w 0x18[sp],r10
ram:000512fe  andi 0xfe,r13,r12
ram:00051302  ori 0x1,r12,r12
ram:00051306  st.w r12,0x4[sp]
ram:0005130a  st.w r10,0x8[sp]
ram:0005130e  jarl 0x00051214,lp
ram:00051312  ld.w 0xc[sp],lp
ram:00051316  addi 0x10,sp,sp
ram:0005131a  jmp [lp]
*/
