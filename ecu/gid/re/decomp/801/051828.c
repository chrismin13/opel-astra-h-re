// FUN_ram_00051828 @ ram:00051828  (24 bytes)

void FUN_ram_00051828(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0005972c();
  FUN_ram_0006852e(uVar1);
  return;
}


/* ---- disassembly ----
ram:00051828  add -0x4,sp
ram:0005182a  st.w lp,0x0[sp]
ram:0005182e  jarl 0x0005972c,lp
ram:00051832  mov r10,r6
ram:00051834  jarl 0x0006852e,lp
ram:00051838  ld.w 0x0[sp],lp
ram:0005183c  add 0x4,sp
ram:0005183e  jmp [lp]
*/
