// FUN_ram_0000a004 @ ram:0000a004  (66 bytes)

void FUN_ram_0000a004(undefined2 param_1)

{
  FUN_ram_0002f008(DAT_ram_01044e10,4,"Node disappeared. DisappearedList = %x",param_1);
  FUN_ram_0002447a(param_1);
  FUN_ram_00024868(param_1);
  return;
}


/* ---- disassembly ----
ram:0000a004  add -0x8,sp
ram:0000a006  st.w lp,0x4[sp]
ram:0000a00a  st.w r29,0x0[sp]
ram:0000a00e  mov r6,r29
ram:0000a010  zxh r29
ram:0000a012  movhi 0x104,r0,r6
ram:0000a016  ld.w 0x4e10[r6],r6
ram:0000a01a  mov r29,r17
ram:0000a01c  mov r17,r9
ram:0000a01e  mov 0x4,r7
ram:0000a020  mov 0xc093c,r8
ram:0000a026  jarl 0x0002f008,lp
ram:0000a02a  mov r29,r16
ram:0000a02c  mov r16,r6
ram:0000a02e  jarl 0x0002447a,lp
ram:0000a032  mov r29,r15
ram:0000a034  mov r15,r6
ram:0000a036  jarl 0x00024868,lp
ram:0000a03a  ld.w 0x4[sp],lp
ram:0000a03e  ld.w 0x0[sp],r29
ram:0000a042  add 0x8,sp
ram:0000a044  jmp [lp]
*/
