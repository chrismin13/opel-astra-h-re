// FUN_ram_00083fea @ ram:00083fea  (30 bytes)

undefined1 FUN_ram_00083fea(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0007bde8(param_1 + 0x68);
  return uVar1;
}


/* ---- disassembly ----
ram:00083fea  add -0x4,sp
ram:00083fec  st.w lp,0x0[sp]
ram:00083ff0  mov r6,r10
ram:00083ff2  movea 0x68,r10,r6
ram:00083ff6  jarl 0x0007bde8,lp
ram:00083ffa  mov r10,r11
ram:00083ffc  zxb r11
ram:00083ffe  mov r11,r10
ram:00084000  ld.w 0x0[sp],lp
ram:00084004  add 0x4,sp
ram:00084006  jmp [lp]
*/
