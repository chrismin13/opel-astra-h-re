// CListItem_HandleTemplate @ ram:0005ff84  (108 bytes)

/* style byte 10: 1 outline, 2 filled */

undefined4 CListItem_HandleTemplate(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = CTextBase_HandleTemplate();
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != 0) {
      memcpy(param_1 + 0xc0,*(int *)(param_2 + 4),8);
    }
    iVar1 = *(int *)(param_2 + 4);
    *(undefined1 *)(param_1 + 0x6a) = 0;
    iVar1 = (int)*(char *)(iVar1 + 10);
    *(undefined4 *)(param_1 + 0x98) = 0;
    uVar2 = 1;
    if ((iVar1 == 2) || (iVar1 == 1)) {
      *(int *)(param_1 + 0x98) = iVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005ff84  add -0x10,sp
ram:0005ff86  st.w lp,0xc[sp]
ram:0005ff8a  st.w r27,0x8[sp]
ram:0005ff8e  st.w r28,0x4[sp]
ram:0005ff92  st.w r29,0x0[sp]
ram:0005ff96  mov 0x0,r27
ram:0005ff98  mov r6,r29
ram:0005ff9a  mov r7,r28
ram:0005ff9c  jarl 0x000606c6,lp
ram:0005ffa0  cmp r0,r10
ram:0005ffa2  be 0x0005ffd6
ram:0005ffa4  ld.w 0x4[r28],r7
ram:0005ffa8  cmp r0,r7
ram:0005ffaa  be 0x0005ffb6
ram:0005ffac  movea 0xc0,r29,r6
ram:0005ffb0  mov 0x8,r8
ram:0005ffb2  jarl 0x000a9e48,lp
ram:0005ffb6  LAB_ram_0005ffb6: ld.w 0x4[r28],r11
ram:0005ffba  st.b r0,0x6a[r29]
ram:0005ffbe  ld.b 0xa[r11],r11
ram:0005ffc2  st.w r0,0x98[r29]
ram:0005ffc6  mov 0x1,r27
ram:0005ffc8  mov r11,r10
ram:0005ffca  cmp 0x2,r10
ram:0005ffcc  be 0x0005ffd2
ram:0005ffce  cmp 0x1,r10
ram:0005ffd0  bne 0x0005ffd6
ram:0005ffd2  LAB_ram_0005ffd2: st.w r10,0x98[r29]
ram:0005ffd6  LAB_ram_0005ffd6: ld.w 0x4[sp],r28
ram:0005ffda  ld.w 0x0[sp],r29
ram:0005ffde  ld.w 0xc[sp],lp
ram:0005ffe2  mov r27,r10
ram:0005ffe4  ld.w 0x8[sp],r27
ram:0005ffe8  zxb r10
ram:0005ffea  addi 0x10,sp,sp
ram:0005ffee  jmp [lp]
*/
