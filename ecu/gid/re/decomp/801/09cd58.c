// FUN_ram_0009cd58 @ ram:0009cd58  (66 bytes)

void FUN_ram_0009cd58(int param_1)

{
  *(undefined1 *)(param_1 + 0x8d) = 1;
  FUN_ram_0008f2ba(param_1,5);
  FUN_ram_0008d6d2(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  FUN_ram_0008bda4(param_1 + 0x2f8,&LAB_ram_00008100);
  return;
}


/* ---- disassembly ----
ram:0009cd58  add -0x8,sp
ram:0009cd5a  st.w lp,0x4[sp]
ram:0009cd5e  st.w r29,0x0[sp]
ram:0009cd62  mov r6,r29
ram:0009cd64  mov 0x1,r17
ram:0009cd66  st.b r17,0x8d[r29]
ram:0009cd6a  mov r29,r6
ram:0009cd6c  mov 0x5,r7
ram:0009cd6e  jarl 0x0008f2ba,lp
ram:0009cd72  movea 0x2f8,r29,r6
ram:0009cd76  ld.bu 0x8e[r29],r16
ram:0009cd7a  mov r16,r15
ram:0009cd7c  mov r15,r7
ram:0009cd7e  jarl 0x0008d6d2,lp
ram:0009cd82  movea 0x2f8,r29,r6
ram:0009cd86  ori 0x8100,r0,r7
ram:0009cd8a  jarl 0x0008bda4,lp
ram:0009cd8e  ld.w 0x4[sp],lp
ram:0009cd92  ld.w 0x0[sp],r29
ram:0009cd96  add 0x8,sp
ram:0009cd98  jmp [lp]
*/
