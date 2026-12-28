// CCtrlPanel_ShowItems @ ram:0004bb0c  (178 bytes)

/* shows or hides every control between Return and Main after an update */

void CCtrlPanel_ShowItems(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(byte *)(param_1 + 0x17d) - 1 & 0xffff;
  iVar1 = CPriorityHandling_MainWantsKnob(&DAT_ram_01088ccc);
  if (iVar1 != 0) {
    uVar2 = 0x10;
  }
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x17d); uVar3 = uVar3 + 1 & 0xff) {
    if ((uVar3 != 0) && (uVar3 < uVar2)) {
      iVar1 = *(int *)(uVar3 * 4 + param_1 + 0xfc);
      CWnd_Invalidate(iVar1);
      if (*(char *)(iVar1 + 0x69) == '\0') {
        (**(code **)(*(int *)(iVar1 + 0x2c) + 0x14))
                  (*(short *)(*(int *)(iVar1 + 0x2c) + 0x10) + iVar1);
      }
      else {
        (**(code **)(*(int *)(iVar1 + 0x2c) + 0x1c))
                  (*(short *)(*(int *)(iVar1 + 0x2c) + 0x18) + iVar1);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004bb0c  addi -0x14,sp,sp
ram:0004bb10  st.w lp,0x10[sp]
ram:0004bb14  st.w r27,0x8[sp]
ram:0004bb18  st.w r28,0x4[sp]
ram:0004bb1c  st.w r29,0x0[sp]
ram:0004bb20  st.w r26,0xc[sp]
ram:0004bb24  mov r6,r26
ram:0004bb26  ld.bu 0x17d[r26],r17
ram:0004bb2a  mov 0x1088ccc,r6
ram:0004bb30  addi -0x1,r17,r27
ram:0004bb34  zxh r27
ram:0004bb36  jarl 0x0003d246,lp
ram:0004bb3a  cmp r0,r10
ram:0004bb3c  be 0x0004bb42
ram:0004bb3e  movea 0x10,r0,r27
ram:0004bb42  LAB_ram_0004bb42: mov 0x0,r29
ram:0004bb44  br 0x0004bb9c
ram:0004bb46  LAB_ram_0004bb46: cmp r0,r29
ram:0004bb48  be 0x0004bb98
ram:0004bb4a  cmp r27,r29
ram:0004bb4c  bnc 0x0004bb98
ram:0004bb4e  mov r29,r11
ram:0004bb50  shl 0x2,r11
ram:0004bb52  add r26,r11
ram:0004bb54  ld.w 0xfc[r11],r28
ram:0004bb58  mov r28,r6
ram:0004bb5a  jarl 0x00066e68,lp
ram:0004bb5e  ld.bu 0x69[r28],r15
ram:0004bb62  cmp r0,r15
ram:0004bb64  be 0x0004bb80
ram:0004bb66  ld.w 0x2c[r28],r10
ram:0004bb6a  ld.h 0x18[r10],r13
ram:0004bb6e  ld.w 0x1c[r10],r12
ram:0004bb72  mov 0x4bb7e,lp
ram:0004bb78  mov r13,r6
ram:0004bb7a  add r28,r6
ram:0004bb7c  jmp [r12]
ram:0004bb7e  br 0x0004bb98
ram:0004bb80  LAB_ram_0004bb80: ld.w 0x2c[r28],r11
ram:0004bb84  ld.h 0x10[r11],r10
ram:0004bb88  ld.w 0x14[r11],r17
ram:0004bb8c  mov 0x4bb98,lp
ram:0004bb92  mov r10,r6
ram:0004bb94  add r28,r6
ram:0004bb96  jmp [r17]
ram:0004bb98  LAB_ram_0004bb98: add 0x1,r29
ram:0004bb9a  zxb r29
ram:0004bb9c  LAB_ram_0004bb9c: ld.bu 0x17d[r26],r15
ram:0004bba0  cmp r15,r29
ram:0004bba2  bc 0x0004bb46
ram:0004bba4  ld.w 0xc[sp],r26
ram:0004bba8  ld.w 0x8[sp],r27
ram:0004bbac  ld.w 0x4[sp],r28
ram:0004bbb0  ld.w 0x0[sp],r29
ram:0004bbb4  ld.w 0x10[sp],lp
ram:0004bbb8  addi 0x14,sp,sp
ram:0004bbbc  jmp [lp]
*/
