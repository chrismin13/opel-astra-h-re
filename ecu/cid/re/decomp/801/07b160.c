// CTestIconItem_ctor @ ram:0007b160  (102 bytes)

/* Header icon item */

undefined4 * CTestIconItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTestTextItem_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007b160  add -0x4,sp
ram:0007b162  st.w lp,0x0[sp]
ram:0007b166  cmp r0,r6
ram:0007b168  bne 0x0007b17a
ram:0007b16a  movea 0x10,r0,r6
ram:0007b16e  jarl 0x000b0a9c,lp
ram:0007b172  mov r10,r11
ram:0007b174  mov r11,r6
ram:0007b176  cmp r0,r6
ram:0007b178  be 0x0007b1ba
ram:0007b17a  LAB_ram_0007b17a: mov 0xd1ca4,r17
ram:0007b180  st.w r17,0x0[r6]
ram:0007b184  mov 0xd5440,r16
ram:0007b18a  st.w r16,0x0[r6]
ram:0007b18e  st.b r0,0x4[r6]
ram:0007b192  st.b r0,0x5[r6]
ram:0007b196  st.h r0,0x6[r6]
ram:0007b19a  mov 0x1,r15
ram:0007b19c  st.b r15,0x8[r6]
ram:0007b1a0  mov 0xd5480,r14
ram:0007b1a6  st.w r14,0x0[r6]
ram:0007b1aa  st.b r0,0xc[r6]
ram:0007b1ae  movea 0xc,r6,r12
ram:0007b1b2  addi 0x1,r12,r13
ram:0007b1b6  st.b r0,0x0[r13]
ram:0007b1ba  LAB_ram_0007b1ba: mov r6,r11
ram:0007b1bc  mov r11,r10
ram:0007b1be  ld.w 0x0[sp],lp
ram:0007b1c2  add 0x4,sp
ram:0007b1c4  jmp [lp]
*/
