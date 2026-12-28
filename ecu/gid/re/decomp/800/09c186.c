// FUN_ram_0009c186 @ ram:0009c186  (54 bytes)

void FUN_ram_0009c186(int param_1)

{
  if (*(short *)(param_1 + 0x90) != DAT_ram_010418ac) {
    FUN_ram_0009bc02(param_1,0);
  }
  FUN_ram_0009bfd0(param_1);
  return;
}


/* ---- disassembly ----
ram:0009c186  add -0x8,sp
ram:0009c188  st.w lp,0x4[sp]
ram:0009c18c  st.w r29,0x0[sp]
ram:0009c190  mov r6,r29
ram:0009c192  ld.hu 0x90[r29],r17
ram:0009c196  movhi 0x104,r0,r16
ram:0009c19a  ld.hu 0x18ac[r16],r16
ram:0009c19e  cmp r16,r17
ram:0009c1a0  be 0x0009c1aa
ram:0009c1a2  mov r29,r6
ram:0009c1a4  mov 0x0,r7
ram:0009c1a6  jarl 0x0009bc02,lp
ram:0009c1aa  LAB_ram_0009c1aa: mov r29,r6
ram:0009c1ac  jarl 0x0009bfd0,lp
ram:0009c1b0  ld.w 0x4[sp],lp
ram:0009c1b4  ld.w 0x0[sp],r29
ram:0009c1b8  add 0x8,sp
ram:0009c1ba  jmp [lp]
*/
