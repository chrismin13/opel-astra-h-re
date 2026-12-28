// FUN_ram_0005d752 @ ram:0005d752  (52 bytes)

undefined1 FUN_ram_0005d752(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_0005d74c(param_1 + 0xb0,0);
  FUN_ram_0005d74c(param_1 + 0x17c,0);
  uVar1 = FUN_ram_0004cc88(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0005d752  add -0x8,sp
ram:0005d754  st.w lp,0x4[sp]
ram:0005d758  st.w r29,0x0[sp]
ram:0005d75c  mov r6,r29
ram:0005d75e  movea 0xb0,r29,r6
ram:0005d762  mov 0x0,r7
ram:0005d764  jarl 0x0005d74c,lp
ram:0005d768  movea 0x17c,r29,r6
ram:0005d76c  mov 0x0,r7
ram:0005d76e  jarl 0x0005d74c,lp
ram:0005d772  mov r29,r6
ram:0005d774  jarl 0x0004cc88,lp
ram:0005d778  ld.w 0x4[sp],lp
ram:0005d77c  ld.w 0x0[sp],r29
ram:0005d780  zxb r10
ram:0005d782  add 0x8,sp
ram:0005d784  jmp [lp]
*/
