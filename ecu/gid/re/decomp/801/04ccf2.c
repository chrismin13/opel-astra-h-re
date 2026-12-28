// FUN_ram_0004ccf2 @ ram:0004ccf2  (64 bytes)

undefined4 FUN_ram_0004ccf2(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  FUN_ram_0006852e(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004ccf2  add -0x8,sp
ram:0004ccf4  st.w lp,0x4[sp]
ram:0004ccf8  st.w r29,0x0[sp]
ram:0004ccfc  mov r6,r29
ram:0004ccfe  ld.bu 0xc[r29],r17
ram:0004cd02  cmp r0,r17
ram:0004cd04  bne 0x0004cd1e
ram:0004cd06  ld.w 0x2c[r29],r10
ram:0004cd0a  ld.h 0x10[r10],r15
ram:0004cd0e  ld.w 0x14[r10],r14
ram:0004cd12  mov 0x4cd1e,lp
ram:0004cd18  mov r15,r6
ram:0004cd1a  add r29,r6
ram:0004cd1c  jmp [r14]
ram:0004cd1e  LAB_ram_0004cd1e: mov r29,r6
ram:0004cd20  jarl 0x0006852e,lp
ram:0004cd24  ld.w 0x4[sp],lp
ram:0004cd28  ld.w 0x0[sp],r29
ram:0004cd2c  mov 0x1,r10
ram:0004cd2e  add 0x8,sp
ram:0004cd30  jmp [lp]
*/
