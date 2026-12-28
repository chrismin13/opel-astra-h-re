// FUN_ram_000a360c @ ram:000a360c  (52 bytes)

void FUN_ram_000a360c(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) == 6) {
    FUN_ram_000a365e(param_1,param_2,0x94);
  }
  else {
    FUN_ram_000a365e(param_1,param_2,0x94);
  }
  return;
}


/* ---- disassembly ----
ram:000a360c  add -0x4,sp
ram:000a360e  st.w lp,0x0[sp]
ram:000a3612  mov r6,r10
ram:000a3614  mov r7,r11
ram:000a3616  ld.w 0x4[r10],r17
ram:000a361a  cmp 0x6,r17
ram:000a361c  bne 0x000a362c
ram:000a361e  mov r10,r6
ram:000a3620  mov r11,r7
ram:000a3622  movea 0x94,r0,r8
ram:000a3626  jarl 0x000a365e,lp
ram:000a362a  br 0x000a3638
ram:000a362c  LAB_ram_000a362c: mov r10,r6
ram:000a362e  mov r11,r7
ram:000a3630  movea 0x94,r0,r8
ram:000a3634  jarl 0x000a365e,lp
ram:000a3638  LAB_ram_000a3638: ld.w 0x0[sp],lp
ram:000a363c  add 0x4,sp
ram:000a363e  jmp [lp]
*/
