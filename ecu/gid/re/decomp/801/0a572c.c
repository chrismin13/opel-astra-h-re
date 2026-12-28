// FUN_ram_000a572c @ ram:000a572c  (76 bytes)

undefined * FUN_ram_000a572c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  if (param_2 < 10) {
    uVar1 = FUN_ram_0009f62e();
    iVar2 = FUN_ram_0009f702(uVar1);
    puVar3 = *(undefined **)(param_2 * 4 + *(int *)(&DAT_ram_01002538 + iVar2 * 4));
  }
  else {
    puVar3 = &DAT_ram_000f12b8;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000a572c  add -0x8,sp
ram:000a572e  st.w lp,0x4[sp]
ram:000a5732  st.w r29,0x0[sp]
ram:000a5736  mov r7,r29
ram:000a5738  cmp 0xa,r29
ram:000a573a  bge 0x000a5764
ram:000a573c  jarl 0x0009f62e,lp
ram:000a5740  mov r10,r6
ram:000a5742  jarl 0x0009f702,lp
ram:000a5746  mov r10,r11
ram:000a5748  shl 0x2,r11
ram:000a574a  mov 0x1002538,r12
ram:000a5750  add r12,r11
ram:000a5752  mov r29,r12
ram:000a5754  shl 0x2,r12
ram:000a5756  ld.w 0x0[r11],r13
ram:000a575a  mov r12,r11
ram:000a575c  add r13,r11
ram:000a575e  ld.w 0x0[r11],r11
ram:000a5762  br 0x000a576a
ram:000a5764  LAB_ram_000a5764: mov 0xf12b8,r11
ram:000a576a  LAB_ram_000a576a: mov r11,r10
ram:000a576c  ld.w 0x4[sp],lp
ram:000a5770  ld.w 0x0[sp],r29
ram:000a5774  add 0x8,sp
ram:000a5776  jmp [lp]
*/
