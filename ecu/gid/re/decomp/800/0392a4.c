// FUN_ram_000392a4 @ ram:000392a4  (58 bytes)

int FUN_ram_000392a4(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x20), param_1 != 0)) {
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000392a4  add -0x4,sp
ram:000392a6  st.w lp,0x0[sp]
ram:000392aa  cmp r0,r6
ram:000392ac  bne 0x000392be
ram:000392ae  movea 0x20,r0,r6
ram:000392b2  jarl 0x000b52a6,lp
ram:000392b6  mov r10,r11
ram:000392b8  mov r11,r6
ram:000392ba  cmp r0,r6
ram:000392bc  be 0x000392d2
ram:000392be  LAB_ram_000392be: st.h r0,0x18[r6]
ram:000392c2  st.h r0,0x1a[r6]
ram:000392c6  st.h r0,0x1c[r6]
ram:000392ca  st.h r0,0x14[r6]
ram:000392ce  st.h r0,0x16[r6]
ram:000392d2  LAB_ram_000392d2: mov r6,r11
ram:000392d4  mov r11,r10
ram:000392d6  ld.w 0x0[sp],lp
ram:000392da  add 0x4,sp
ram:000392dc  jmp [lp]
*/
