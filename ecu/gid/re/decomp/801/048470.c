// FUN_ram_00048470 @ ram:00048470  (64 bytes)

undefined * FUN_ram_00048470(void)

{
  if (DAT_ram_01045afc == 0) {
    DAT_ram_01045afc = 1;
    FUN_ram_000484b0(&DAT_ram_01045b00);
    FUN_ram_000b57d8(&DAT_ram_01000328);
  }
  return &DAT_ram_01045b00;
}


/* ---- disassembly ----
ram:00048470  add -0x4,sp
ram:00048472  st.w lp,0x0[sp]
ram:00048476  movhi 0x104,r0,r17
ram:0004847a  ld.w 0x5afc[r17],r17
ram:0004847e  cmp r0,r17
ram:00048480  bne 0x000484a0
ram:00048482  mov 0x1,r16
ram:00048484  movhi 0x104,r0,r1
ram:00048488  st.w r16,0x5afc[r1]
ram:0004848c  mov 0x1045b00,r6
ram:00048492  jarl 0x000484b0,lp
ram:00048496  mov 0x1000328,r6
ram:0004849c  jarl 0x000b57d8,lp
ram:000484a0  LAB_ram_000484a0: mov 0x1045b00,r11
ram:000484a6  mov r11,r10
ram:000484a8  ld.w 0x0[sp],lp
ram:000484ac  add 0x4,sp
ram:000484ae  jmp [lp]
*/
