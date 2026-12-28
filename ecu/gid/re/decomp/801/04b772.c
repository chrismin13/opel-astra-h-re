// FUN_ram_0004b772 @ ram:0004b772  (82 bytes)

short FUN_ram_0004b772(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  
  iVar1 = FUN_ram_0004b75e(param_3);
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
ram:0004b772  add -0xc,sp
ram:0004b774  st.w lp,0x8[sp]
ram:0004b778  st.w r28,0x4[sp]
ram:0004b77c  st.w r29,0x0[sp]
ram:0004b780  mov r7,r29
ram:0004b782  zxh r29
ram:0004b784  zxb r8
ram:0004b786  movea 0x62,r0,r28
ram:0004b78a  mov r8,r6
ram:0004b78c  jarl 0x0004b75e,lp
ram:0004b790  mov r10,r15
ram:0004b792  mov 0x0,r10
ram:0004b794  LAB_ram_0004b794: mov r10,r11
ram:0004b796  shl 0x3,r11
ram:0004b798  add r15,r11
ram:0004b79a  ld.hu 0x0[r11],r14
ram:0004b79e  cmp r29,r14
ram:0004b7a0  bne 0x0004b7a8
ram:0004b7a2  ld.hu 0x2[r11],r28
ram:0004b7a6  br 0x0004b7b0
ram:0004b7a8  LAB_ram_0004b7a8: add 0x1,r10
ram:0004b7aa  zxh r10
ram:0004b7ac  cmp 0x5,r10
ram:0004b7ae  bc 0x0004b794
ram:0004b7b0  LAB_ram_0004b7b0: ld.w 0x0[sp],r29
ram:0004b7b4  ld.w 0x8[sp],lp
ram:0004b7b8  mov r28,r10
ram:0004b7ba  ld.w 0x4[sp],r28
ram:0004b7be  zxh r10
ram:0004b7c0  add 0xc,sp
ram:0004b7c2  jmp [lp]
*/
