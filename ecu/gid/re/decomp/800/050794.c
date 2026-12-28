// FUN_ram_00050794 @ ram:00050794  (40 bytes)

void FUN_ram_00050794(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0005073e();
  FUN_ram_0004fed0(uVar1);
  FUN_ram_00038f84(&DAT_ram_01025280,0x1e,0);
  return;
}


/* ---- disassembly ----
ram:00050794  add -0x4,sp
ram:00050796  st.w lp,0x0[sp]
ram:0005079a  jarl 0x0005073e,lp
ram:0005079e  mov r10,r6
ram:000507a0  jarl 0x0004fed0,lp
ram:000507a4  mov 0x1025280,r6
ram:000507aa  movea 0x1e,r0,r7
ram:000507ae  mov 0x0,r8
ram:000507b0  jarl 0x00038f84,lp
ram:000507b4  ld.w 0x0[sp],lp
ram:000507b8  add 0x4,sp
ram:000507ba  jmp [lp]
*/
