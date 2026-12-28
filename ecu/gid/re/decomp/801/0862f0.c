// FUN_ram_000862f0 @ ram:000862f0  (68 bytes)

undefined4 * FUN_ram_000862f0(void)

{
  if (DAT_ram_010350dc == 0) {
    DAT_ram_010350dc = 1;
    DAT_ram_010350d8 = &DAT_ram_000d8090;
    FUN_ram_000b57d8(&DAT_ram_010023cc);
  }
  return &DAT_ram_010350d8;
}


/* ---- disassembly ----
ram:000862f0  add -0x4,sp
ram:000862f2  st.w lp,0x0[sp]
ram:000862f6  movhi 0x103,r0,r19
ram:000862fa  ld.w 0x50dc[r19],r19
ram:000862fe  cmp r0,r19
ram:00086300  bne 0x00086324
ram:00086302  mov 0x1,r19
ram:00086304  movhi 0x103,r0,r1
ram:00086308  st.w r19,0x50dc[r1]
ram:0008630c  mov 0xd8090,r17
ram:00086312  movhi 0x103,r0,r1
ram:00086316  st.w r17,0x50d8[r1]
ram:0008631a  mov 0x10023cc,r6
ram:00086320  jarl 0x000b57d8,lp
ram:00086324  LAB_ram_00086324: mov 0x10350d8,r11
ram:0008632a  mov r11,r10
ram:0008632c  ld.w 0x0[sp],lp
ram:00086330  add 0x4,sp
ram:00086332  jmp [lp]
*/
