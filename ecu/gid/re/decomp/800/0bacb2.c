// FUN_ram_000bacb2 @ ram:000bacb2  (30 bytes)

int FUN_ram_000bacb2(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  if (param_1 != 0) {
    sVar1 = FUN_ram_000babb6();
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000bacb2  add -0x4,sp
ram:000bacb4  st.w lp,0x0[sp]
ram:000bacb8  cmp r0,r6
ram:000bacba  be 0x000bacc2
ram:000bacbc  jarl 0x000babb6,lp
ram:000bacc0  mov r10,r6
ram:000bacc2  LAB_ram_000bacc2: ld.w 0x0[sp],lp
ram:000bacc6  mov r6,r10
ram:000bacc8  shl 0x10,r10
ram:000bacca  sar 0x10,r10
ram:000baccc  add 0x4,sp
ram:000bacce  jmp [lp]
*/
