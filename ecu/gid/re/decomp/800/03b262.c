// FUN_ram_0003b262 @ ram:0003b262  (82 bytes)

void FUN_ram_0003b262(void)

{
  FUN_ram_000abd58(&DAT_ram_010570b0,0,0x31b0);
  FUN_ram_000abd58(&DAT_ram_01057098,0,8);
  FUN_ram_000abd58(&DAT_ram_010570a0,0,8);
  FUN_ram_000abd58(&DAT_ram_010570a8,0,8);
  FUN_ram_00039014(&DAT_ram_01057090);
  return;
}


/* ---- disassembly ----
ram:0003b262  add -0x4,sp
ram:0003b264  st.w lp,0x0[sp]
ram:0003b268  mov 0x10570b0,r6
ram:0003b26e  mov 0x0,r7
ram:0003b270  movea 0x31b0,r0,r8
ram:0003b274  jarl 0x000abd58,lp
ram:0003b278  mov 0x1057098,r6
ram:0003b27e  mov 0x0,r7
ram:0003b280  mov 0x8,r8
ram:0003b282  jarl 0x000abd58,lp
ram:0003b286  mov 0x10570a0,r6
ram:0003b28c  mov 0x0,r7
ram:0003b28e  mov 0x8,r8
ram:0003b290  jarl 0x000abd58,lp
ram:0003b294  mov 0x10570a8,r6
ram:0003b29a  mov 0x0,r7
ram:0003b29c  mov 0x8,r8
ram:0003b29e  jarl 0x000abd58,lp
ram:0003b2a2  mov 0x1057090,r6
ram:0003b2a8  jarl 0x00039014,lp
ram:0003b2ac  ld.w 0x0[sp],lp
ram:0003b2b0  add 0x4,sp
ram:0003b2b2  jmp [lp]
*/
