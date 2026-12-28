// FUN_ram_00070470 @ ram:00070470  (48 bytes)

void FUN_ram_00070470(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000704a0(param_1);
  FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d4178,uVar1);
  return;
}


/* ---- disassembly ----
ram:00070470  add -0x8,sp
ram:00070472  st.w lp,0x4[sp]
ram:00070476  st.w r29,0x0[sp]
ram:0007047a  mov r6,r29
ram:0007047c  mov r29,r6
ram:0007047e  jarl 0x000704a0,lp
ram:00070482  movea 0xc,r29,r6
ram:00070486  mov r10,r17
ram:00070488  mov r17,r8
ram:0007048a  mov 0xd4178,r7
ram:00070490  jarl 0x000bd96e,lp
ram:00070494  ld.w 0x4[sp],lp
ram:00070498  ld.w 0x0[sp],r29
ram:0007049c  add 0x8,sp
ram:0007049e  jmp [lp]
*/
