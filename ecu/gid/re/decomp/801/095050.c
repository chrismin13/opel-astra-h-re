// FUN_ram_00095050 @ ram:00095050  (30 bytes)

undefined1 FUN_ram_00095050(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0008e7b4(param_1 + 0xafc);
  return uVar1;
}


/* ---- disassembly ----
ram:00095050  add -0x4,sp
ram:00095052  st.w lp,0x0[sp]
ram:00095056  mov r6,r10
ram:00095058  movea 0xafc,r10,r6
ram:0009505c  jarl 0x0008e7b4,lp
ram:00095060  mov r10,r11
ram:00095062  zxb r11
ram:00095064  mov r11,r10
ram:00095066  ld.w 0x0[sp],lp
ram:0009506a  add 0x4,sp
ram:0009506c  jmp [lp]
*/
