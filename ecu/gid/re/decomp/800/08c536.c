// FUN_ram_0008c536 @ ram:0008c536  (112 bytes)

void FUN_ram_0008c536(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0008c500(param_1);
  if (iVar1 != (short)param_2) {
    *(char *)(param_1 + 0x10) = (char)((uint)param_2 >> 8);
    *(char *)(param_1 + 0x11) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c536  add -0xc,sp
ram:0008c538  st.w lp,0x8[sp]
ram:0008c53c  st.w r28,0x4[sp]
ram:0008c540  st.w r29,0x0[sp]
ram:0008c544  mov r6,r29
ram:0008c546  mov r7,r28
ram:0008c548  sxh r28
ram:0008c54a  mov r29,r6
ram:0008c54c  jarl 0x0008c500,lp
ram:0008c550  mov r28,r11
ram:0008c552  cmp r11,r10
ram:0008c554  be 0x0008c596
ram:0008c556  movea 0xc,r29,r16
ram:0008c55a  addi 0x4,r16,r17
ram:0008c55e  mov r28,r15
ram:0008c560  zxh r15
ram:0008c562  mov r15,r14
ram:0008c564  mov r14,r13
ram:0008c566  sar 0x8,r13
ram:0008c568  andi 0xff,r13,r12
ram:0008c56c  mov r12,r11
ram:0008c56e  zxb r11
ram:0008c570  st.b r11,0x0[r17]
ram:0008c574  movea 0xc,r29,r17
ram:0008c578  addi 0x5,r17,r10
ram:0008c57c  mov r28,r16
ram:0008c57e  andi 0xff,r16,r15
ram:0008c582  mov r15,r14
ram:0008c584  zxb r14
ram:0008c586  st.b r14,0x0[r10]
ram:0008c58a  mov 0x4,r13
ram:0008c58c  st.b r13,0x5[r29]
ram:0008c590  mov 0x1,r12
ram:0008c592  st.b r12,0x8[r29]
ram:0008c596  LAB_ram_0008c596: ld.w 0x8[sp],lp
ram:0008c59a  ld.w 0x0[sp],r29
ram:0008c59e  ld.w 0x4[sp],r28
ram:0008c5a2  add 0xc,sp
ram:0008c5a4  jmp [lp]
*/
