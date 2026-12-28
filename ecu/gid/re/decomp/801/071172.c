// FUN_ram_00071172 @ ram:00071172  (30 bytes)

undefined1 FUN_ram_00071172(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074c22(uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:00071172  add -0x4,sp
ram:00071174  st.w lp,0x0[sp]
ram:00071178  jarl 0x00073590,lp
ram:0007117c  mov r10,r6
ram:0007117e  jarl 0x00074c22,lp
ram:00071182  mov r10,r11
ram:00071184  zxb r11
ram:00071186  mov r11,r10
ram:00071188  ld.w 0x0[sp],lp
ram:0007118c  add 0x4,sp
ram:0007118e  jmp [lp]
*/
