// FUN_ram_000330f8 @ ram:000330f8  (34 bytes)

undefined4 FUN_ram_000330f8(int param_1)

{
  FUN_ram_0003a638(0xe3,*(undefined4 *)(param_1 + 8),8);
  return 0;
}


/* ---- disassembly ----
ram:000330f8  add -0x4,sp
ram:000330fa  st.w lp,0x0[sp]
ram:000330fe  mov r6,r10
ram:00033100  ld.w 0x8[r10],r7
ram:00033104  movea 0xe3,r0,r6
ram:00033108  mov 0x8,r8
ram:0003310a  jarl 0x0003a638,lp
ram:0003310e  mov 0x0,r11
ram:00033110  mov r11,r10
ram:00033112  ld.w 0x0[sp],lp
ram:00033116  add 0x4,sp
ram:00033118  jmp [lp]
*/
