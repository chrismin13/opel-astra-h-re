// FUN_ram_00070ef2 @ ram:00070ef2  (28 bytes)

undefined4 FUN_ram_00070ef2(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_0007488e(uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00070ef2  add -0x4,sp
ram:00070ef4  st.w lp,0x0[sp]
ram:00070ef8  jarl 0x000732d2,lp
ram:00070efc  mov r10,r6
ram:00070efe  jarl 0x0007488e,lp
ram:00070f02  mov r10,r11
ram:00070f04  mov r11,r10
ram:00070f06  ld.w 0x0[sp],lp
ram:00070f0a  add 0x4,sp
ram:00070f0c  jmp [lp]
*/
