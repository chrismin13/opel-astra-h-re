// CNaviPictogram_Create @ ram:00056bf2  (58 bytes)

/* Jumps to the base version */

void CNaviPictogram_Create
               (undefined4 param_1,short param_2,short param_3,undefined2 param_4,undefined2 param_5
               ,byte param_6,undefined4 param_7)

{
  CNaviPictogram_CreateBase
            (param_1,(int)param_2,(int)param_3,param_4,param_5,param_6 & 0xfe | 1,param_7);
  return;
}


/* ---- disassembly ----
ram:00056bf2  add -0x10,sp
ram:00056bf4  st.w lp,0xc[sp]
ram:00056bf8  ld.hu 0x10[sp],r14
ram:00056bfc  sxh r7
ram:00056bfe  ld.bu 0x14[sp],r13
ram:00056c02  sxh r8
ram:00056c04  zxh r9
ram:00056c06  st.w r14,0x0[sp]
ram:00056c0a  ld.w 0x18[sp],r10
ram:00056c0e  andi 0xfe,r13,r12
ram:00056c12  ori 0x1,r12,r12
ram:00056c16  st.w r12,0x4[sp]
ram:00056c1a  st.w r10,0x8[sp]
ram:00056c1e  jarl 0x00056b24,lp
ram:00056c22  ld.w 0xc[sp],lp
ram:00056c26  addi 0x10,sp,sp
ram:00056c2a  jmp [lp]
*/
