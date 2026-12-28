// FUN_ram_00032e56 @ ram:00032e56  (34 bytes)

undefined4 FUN_ram_00032e56(int param_1)

{
  FUN_ram_0003a3a2(0xe3,*(undefined4 *)(param_1 + 8),8);
  return 0;
}


/* ---- disassembly ----
ram:00032e56  add -0x4,sp
ram:00032e58  st.w lp,0x0[sp]
ram:00032e5c  mov r6,r10
ram:00032e5e  ld.w 0x8[r10],r7
ram:00032e62  movea 0xe3,r0,r6
ram:00032e66  mov 0x8,r8
ram:00032e68  jarl 0x0003a3a2,lp
ram:00032e6c  mov 0x0,r11
ram:00032e6e  mov r11,r10
ram:00032e70  ld.w 0x0[sp],lp
ram:00032e74  add 0x4,sp
ram:00032e76  jmp [lp]
*/
