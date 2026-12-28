// FUN_ram_0006f440 @ ram:0006f440  (42 bytes)

undefined1 FUN_ram_0006f440(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_0006ec76();
  uVar1 = FUN_ram_0006f402(param_1,uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:0006f440  add -0x8,sp
ram:0006f442  st.w lp,0x4[sp]
ram:0006f446  st.w r29,0x0[sp]
ram:0006f44a  mov r6,r29
ram:0006f44c  jarl 0x0006ec76,lp
ram:0006f450  mov r29,r6
ram:0006f452  mov r10,r7
ram:0006f454  jarl 0x0006f402,lp
ram:0006f458  mov r10,r11
ram:0006f45a  zxb r11
ram:0006f45c  mov r11,r10
ram:0006f45e  ld.w 0x4[sp],lp
ram:0006f462  ld.w 0x0[sp],r29
ram:0006f466  add 0x8,sp
ram:0006f468  jmp [lp]
*/
