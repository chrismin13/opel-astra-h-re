// FUN_ram_0008a792 @ ram:0008a792  (86 bytes)

void FUN_ram_0008a792(int param_1)

{
  if (*(int *)(param_1 + 0x1064) != *(int *)(param_1 + 0x106c)) {
    if (*(int *)(param_1 + 0x1064) == 0) {
      *(undefined1 *)(param_1 + 0x1069) = 1;
      *(int *)(param_1 + 0xa10) = DAT_ram_01044de0 + 60000;
      FUN_ram_00084e16();
    }
    else {
      *(undefined1 *)(param_1 + 0x1069) = 0;
    }
    *(undefined4 *)(param_1 + 0x106c) = *(undefined4 *)(param_1 + 0x1064);
  }
  return;
}


/* ---- disassembly ----
ram:0008a792  add -0x8,sp
ram:0008a794  st.w lp,0x4[sp]
ram:0008a798  st.w r29,0x0[sp]
ram:0008a79c  mov r6,r29
ram:0008a79e  ld.w 0x106c[r29],r17
ram:0008a7a2  ld.w 0x1064[r29],r16
ram:0008a7a6  cmp r17,r16
ram:0008a7a8  be 0x0008a7dc
ram:0008a7aa  ld.w 0x1064[r29],r15
ram:0008a7ae  cmp r0,r15
ram:0008a7b0  bne 0x0008a7d0
ram:0008a7b2  mov 0x1,r14
ram:0008a7b4  st.b r14,0x1069[r29]
ram:0008a7b8  movhi 0x104,r0,r13
ram:0008a7bc  ld.w 0x4de0[r13],r13
ram:0008a7c0  ori 0xea60,r0,r12
ram:0008a7c4  add r12,r13
ram:0008a7c6  st.w r13,0xa10[r29]
ram:0008a7ca  jarl 0x00084e16,lp
ram:0008a7ce  br 0x0008a7d4
ram:0008a7d0  LAB_ram_0008a7d0: st.b r0,0x1069[r29]
ram:0008a7d4  LAB_ram_0008a7d4: ld.w 0x1064[r29],r11
ram:0008a7d8  st.w r11,0x106c[r29]
ram:0008a7dc  LAB_ram_0008a7dc: ld.w 0x4[sp],lp
ram:0008a7e0  ld.w 0x0[sp],r29
ram:0008a7e4  add 0x8,sp
ram:0008a7e6  jmp [lp]
*/
