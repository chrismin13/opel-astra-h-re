// FUN_ram_0004e028 @ ram:0004e028  (54 bytes)

void FUN_ram_0004e028(void)

{
  FUN_ram_0004c72a(&DAT_ram_01008f58);
  FUN_ram_000b4918(&DAT_ram_010003c0);
  FUN_ram_0004c72a(&DAT_ram_01009038);
  FUN_ram_000b4918(&DAT_ram_010003cc);
  return;
}


/* ---- disassembly ----
ram:0004e028  add -0x4,sp
ram:0004e02a  st.w lp,0x0[sp]
ram:0004e02e  mov 0x1008f58,r6
ram:0004e034  jarl 0x0004c72a,lp
ram:0004e038  mov 0x10003c0,r6
ram:0004e03e  jarl 0x000b4918,lp
ram:0004e042  mov 0x1009038,r6
ram:0004e048  jarl 0x0004c72a,lp
ram:0004e04c  mov 0x10003cc,r6
ram:0004e052  jarl 0x000b4918,lp
ram:0004e056  ld.w 0x0[sp],lp
ram:0004e05a  add 0x4,sp
ram:0004e05c  jmp [lp]
*/
