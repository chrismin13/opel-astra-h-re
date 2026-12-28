// FUN_ram_0004ccd0 @ ram:0004ccd0  (64 bytes)

undefined4 FUN_ram_0004ccd0(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  FUN_ram_000684f4(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004ccd0  add -0x8,sp
ram:0004ccd2  st.w lp,0x4[sp]
ram:0004ccd6  st.w r29,0x0[sp]
ram:0004ccda  mov r6,r29
ram:0004ccdc  ld.bu 0xc[r29],r17
ram:0004cce0  cmp r0,r17
ram:0004cce2  bne 0x0004ccfc
ram:0004cce4  ld.w 0x2c[r29],r10
ram:0004cce8  ld.h 0x10[r10],r15
ram:0004ccec  ld.w 0x14[r10],r14
ram:0004ccf0  mov 0x4ccfc,lp
ram:0004ccf6  mov r15,r6
ram:0004ccf8  add r29,r6
ram:0004ccfa  jmp [r14]
ram:0004ccfc  LAB_ram_0004ccfc: mov r29,r6
ram:0004ccfe  jarl 0x000684f4,lp
ram:0004cd02  ld.w 0x4[sp],lp
ram:0004cd06  ld.w 0x0[sp],r29
ram:0004cd0a  mov 0x1,r10
ram:0004cd0c  add 0x8,sp
ram:0004cd0e  jmp [lp]
*/
