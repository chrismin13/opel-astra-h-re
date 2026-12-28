// FUN_ram_000570d2 @ ram:000570d2  (52 bytes)

undefined4 FUN_ram_000570d2(int param_1)

{
  if (*(char *)(param_1 + 0xd9) != '\0') {
    FUN_ram_000b7548((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                     (int)(short)(*(short *)(param_1 + 0x14) + *(short *)(param_1 + 0x10)));
    FUN_ram_00054cc0();
  }
  return 1;
}


/* ---- disassembly ----
ram:000570d2  add -0x4,sp
ram:000570d4  st.w lp,0x0[sp]
ram:000570d8  mov r6,r10
ram:000570da  ld.bu 0xd9[r10],r17
ram:000570de  cmp r0,r17
ram:000570e0  be 0x000570fc
ram:000570e2  ld.hu 0x14[r10],r8
ram:000570e6  ld.h 0x10[r10],r6
ram:000570ea  ld.h 0x12[r10],r9
ram:000570ee  add r6,r8
ram:000570f0  sxh r8
ram:000570f2  mov r9,r7
ram:000570f4  jarl 0x000b7548,lp
ram:000570f8  jarl 0x00054cc0,lp
ram:000570fc  LAB_ram_000570fc: ld.w 0x0[sp],lp
ram:00057100  mov 0x1,r10
ram:00057102  add 0x4,sp
ram:00057104  jmp [lp]
*/
