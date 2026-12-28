// FUN_ram_0004b750 @ ram:0004b750  (82 bytes)

short FUN_ram_0004b750(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  
  iVar1 = FUN_ram_0004b73c(param_3);
  uVar2 = 0;
  do {
    psVar3 = (short *)(uVar2 * 8 + iVar1);
    if (*psVar3 == param_2) {
      return psVar3[1];
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0x62;
}


/* ---- disassembly ----
ram:0004b750  add -0xc,sp
ram:0004b752  st.w lp,0x8[sp]
ram:0004b756  st.w r28,0x4[sp]
ram:0004b75a  st.w r29,0x0[sp]
ram:0004b75e  mov r7,r29
ram:0004b760  zxh r29
ram:0004b762  zxb r8
ram:0004b764  movea 0x62,r0,r28
ram:0004b768  mov r8,r6
ram:0004b76a  jarl 0x0004b73c,lp
ram:0004b76e  mov r10,r15
ram:0004b770  mov 0x0,r10
ram:0004b772  LAB_ram_0004b772: mov r10,r11
ram:0004b774  shl 0x3,r11
ram:0004b776  add r15,r11
ram:0004b778  ld.hu 0x0[r11],r14
ram:0004b77c  cmp r29,r14
ram:0004b77e  bne 0x0004b786
ram:0004b780  ld.hu 0x2[r11],r28
ram:0004b784  br 0x0004b78e
ram:0004b786  LAB_ram_0004b786: add 0x1,r10
ram:0004b788  zxh r10
ram:0004b78a  cmp 0x5,r10
ram:0004b78c  bc 0x0004b772
ram:0004b78e  LAB_ram_0004b78e: ld.w 0x0[sp],r29
ram:0004b792  ld.w 0x8[sp],lp
ram:0004b796  mov r28,r10
ram:0004b798  ld.w 0x4[sp],r28
ram:0004b79c  zxh r10
ram:0004b79e  add 0xc,sp
ram:0004b7a0  jmp [lp]
*/
