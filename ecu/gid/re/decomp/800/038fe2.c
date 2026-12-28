// FUN_ram_00038fe2 @ ram:00038fe2  (50 bytes)

void FUN_ram_00038fe2(int *param_1)

{
  if (*param_1 != 0x14) {
    FUN_ram_0003ac94(param_1[4],*param_1);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00038fe2  add -0x8,sp
ram:00038fe4  st.w lp,0x4[sp]
ram:00038fe8  st.w r29,0x0[sp]
ram:00038fec  mov r6,r29
ram:00038fee  ld.w 0x0[r29],r17
ram:00038ff2  addi -0x14,r17,r0
ram:00038ff6  be 0x00039008
ram:00038ff8  ld.w 0x10[r29],r6
ram:00038ffc  ld.w 0x0[r29],r7
ram:00039000  jarl 0x0003ac94,lp
ram:00039004  st.b r0,0xc[r29]
ram:00039008  LAB_ram_00039008: ld.w 0x4[sp],lp
ram:0003900c  ld.w 0x0[sp],r29
ram:00039010  add 0x8,sp
ram:00039012  jmp [lp]
*/
