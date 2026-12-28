// FUN_ram_0007488e @ ram:0007488e  (28 bytes)

undefined4 FUN_ram_0007488e(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0009e864();
  uVar1 = FUN_ram_0009e938(uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:0007488e  add -0x4,sp
ram:00074890  st.w lp,0x0[sp]
ram:00074894  jarl 0x0009e864,lp
ram:00074898  mov r10,r6
ram:0007489a  jarl 0x0009e938,lp
ram:0007489e  mov r10,r11
ram:000748a0  mov r11,r10
ram:000748a2  ld.w 0x0[sp],lp
ram:000748a6  add 0x4,sp
ram:000748a8  jmp [lp]
*/
