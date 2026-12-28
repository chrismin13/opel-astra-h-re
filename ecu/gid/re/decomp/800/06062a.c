// FUN_ram_0006062a @ ram:0006062a  (50 bytes)

void FUN_ram_0006062a(int param_1)

{
  int iVar1;
  
  FUN_ram_000398da(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 200) = 0;
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004db4e(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0006062a  add -0x8,sp
ram:0006062c  st.w lp,0x4[sp]
ram:00060630  st.w r29,0x0[sp]
ram:00060634  mov r6,r29
ram:00060636  movea 0x9c,r29,r6
ram:0006063a  jarl 0x000398da,lp
ram:0006063e  st.w r0,0xc8[r29]
ram:00060642  jarl 0x0005073e,lp
ram:00060646  movea 0x4,r10,r6
ram:0006064a  mov r29,r7
ram:0006064c  jarl 0x0004db4e,lp
ram:00060650  ld.w 0x0[sp],r29
ram:00060654  ld.w 0x4[sp],lp
ram:00060658  add 0x8,sp
ram:0006065a  jmp [lp]
*/
