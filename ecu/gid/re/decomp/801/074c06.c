// FUN_ram_00074c06 @ ram:00074c06  (28 bytes)

undefined4 FUN_ram_00074c06(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0009f62e();
  uVar1 = FUN_ram_0009f702(uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:00074c06  add -0x4,sp
ram:00074c08  st.w lp,0x0[sp]
ram:00074c0c  jarl 0x0009f62e,lp
ram:00074c10  mov r10,r6
ram:00074c12  jarl 0x0009f702,lp
ram:00074c16  mov r10,r11
ram:00074c18  mov r11,r10
ram:00074c1a  ld.w 0x0[sp],lp
ram:00074c1e  add 0x4,sp
ram:00074c20  jmp [lp]
*/
