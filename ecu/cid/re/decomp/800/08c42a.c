// CWodMenu_ctor @ ram:0008c42a  (114 bytes)

/* Constructor */

undefined4 * CWodMenu_ctor(undefined4 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x24), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CWodMenuBase_vt;
    *param_1 = &CWodMenu_vt;
    *(undefined1 *)(param_1 + 1) = 1;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    *(undefined1 *)((int)param_1 + 7) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 10) = 0;
    uVar1 = 0;
    do {
      param_1[uVar1 + 3] = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008c42a  add -0x4,sp
ram:0008c42c  st.w lp,0x0[sp]
ram:0008c430  cmp r0,r6
ram:0008c432  bne 0x0008c444
ram:0008c434  movea 0x24,r0,r6
ram:0008c438  jarl 0x000afbec,lp
ram:0008c43c  mov r10,r11
ram:0008c43e  mov r11,r6
ram:0008c440  cmp r0,r6
ram:0008c442  be 0x0008c490
ram:0008c444  LAB_ram_0008c444: mov 0xd4488,r17
ram:0008c44a  st.w r17,0x0[r6]
ram:0008c44e  mov 0xd44a0,r16
ram:0008c454  st.w r16,0x0[r6]
ram:0008c458  mov 0x1,r15
ram:0008c45a  st.b r15,0x4[r6]
ram:0008c45e  st.b r0,0x5[r6]
ram:0008c462  st.b r0,0x6[r6]
ram:0008c466  st.b r0,0x7[r6]
ram:0008c46a  st.h r0,0x8[r6]
ram:0008c46e  st.b r0,0xa[r6]
ram:0008c472  mov 0x0,r15
ram:0008c474  LAB_ram_0008c474: mov r15,r13
ram:0008c476  shl 0x2,r13
ram:0008c478  mov r13,r14
ram:0008c47a  movea 0xc,r6,r11
ram:0008c47e  mov r14,r12
ram:0008c480  add r11,r12
ram:0008c482  st.w r0,0x0[r12]
ram:0008c486  add 0x1,r15
ram:0008c488  zxb r15
ram:0008c48a  mov r15,r10
ram:0008c48c  cmp 0x6,r10
ram:0008c48e  bc 0x0008c474
ram:0008c490  LAB_ram_0008c490: mov r6,r11
ram:0008c492  mov r11,r10
ram:0008c494  ld.w 0x0[sp],lp
ram:0008c498  add 0x4,sp
ram:0008c49a  jmp [lp]
*/
