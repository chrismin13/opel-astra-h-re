// FUN_ram_0009cf50 @ ram:0009cf50  (54 bytes)

void FUN_ram_0009cf50(int param_1)

{
  if (*(short *)(param_1 + 0x90) != DAT_ram_010421d4) {
    FUN_ram_0009c9cc(param_1,0);
  }
  FUN_ram_0009cd9a(param_1);
  return;
}


/* ---- disassembly ----
ram:0009cf50  add -0x8,sp
ram:0009cf52  st.w lp,0x4[sp]
ram:0009cf56  st.w r29,0x0[sp]
ram:0009cf5a  mov r6,r29
ram:0009cf5c  ld.hu 0x90[r29],r17
ram:0009cf60  movhi 0x104,r0,r16
ram:0009cf64  ld.hu 0x21d4[r16],r16
ram:0009cf68  cmp r16,r17
ram:0009cf6a  be 0x0009cf74
ram:0009cf6c  mov r29,r6
ram:0009cf6e  mov 0x0,r7
ram:0009cf70  jarl 0x0009c9cc,lp
ram:0009cf74  LAB_ram_0009cf74: mov r29,r6
ram:0009cf76  jarl 0x0009cd9a,lp
ram:0009cf7a  ld.w 0x4[sp],lp
ram:0009cf7e  ld.w 0x0[sp],r29
ram:0009cf82  add 0x8,sp
ram:0009cf84  jmp [lp]
*/
