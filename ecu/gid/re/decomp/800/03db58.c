// FUN_ram_0003db58 @ ram:0003db58  (68 bytes)

void FUN_ram_0003db58(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("New M-CDO CM/CP timeout, remove M-CDO\n");
  FUN_ram_0003e9c0(&DAT_ram_010084f0,3,0);
  DAT_ram_01008821 = 0;
  FUN_ram_0003d814(&DAT_ram_010084f0);
  return;
}


/* ---- disassembly ----
ram:0003db58  add -0x4,sp
ram:0003db5a  st.w lp,0x0[sp]
ram:0003db5e  jarl 0x0003c7e0,lp
ram:0003db62  mov r10,r6
ram:0003db64  mov 0x8,r7
ram:0003db66  jarl 0x0002ed06,lp
ram:0003db6a  mov 0xca4bc,r6
ram:0003db70  jarl 0x0002ed62,lp
ram:0003db74  mov 0x10084f0,r6
ram:0003db7a  mov 0x3,r7
ram:0003db7c  mov 0x0,r8
ram:0003db7e  jarl 0x0003e9c0,lp
ram:0003db82  movhi 0x101,r0,r1
ram:0003db86  st.b r0,-0x77df[r1]
ram:0003db8a  mov 0x10084f0,r6
ram:0003db90  jarl 0x0003d814,lp
ram:0003db94  ld.w 0x0[sp],lp
ram:0003db98  add 0x4,sp
ram:0003db9a  jmp [lp]
*/
