// FUN_ram_0007090a @ ram:0007090a  (30 bytes)

undefined1 FUN_ram_0007090a(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0007bf64(param_1 + 0x7c);
  return uVar1;
}


/* ---- disassembly ----
ram:0007090a  add -0x4,sp
ram:0007090c  st.w lp,0x0[sp]
ram:00070910  mov r6,r10
ram:00070912  movea 0x7c,r10,r6
ram:00070916  jarl 0x0007bf64,lp
ram:0007091a  mov r10,r11
ram:0007091c  zxb r11
ram:0007091e  mov r11,r10
ram:00070920  ld.w 0x0[sp],lp
ram:00070924  add 0x4,sp
ram:00070926  jmp [lp]
*/
