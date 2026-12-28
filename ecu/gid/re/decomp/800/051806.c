// FUN_ram_00051806 @ ram:00051806  (24 bytes)

void FUN_ram_00051806(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000596f2();
  FUN_ram_000684f4(uVar1);
  return;
}


/* ---- disassembly ----
ram:00051806  add -0x4,sp
ram:00051808  st.w lp,0x0[sp]
ram:0005180c  jarl 0x000596f2,lp
ram:00051810  mov r10,r6
ram:00051812  jarl 0x000684f4,lp
ram:00051816  ld.w 0x0[sp],lp
ram:0005181a  add 0x4,sp
ram:0005181c  jmp [lp]
*/
