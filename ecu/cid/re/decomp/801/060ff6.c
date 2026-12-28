// CListWindow_ReleaseTexts @ ram:00060ff6  (142 bytes)

/* 32 texts */

void CListWindow_ReleaseTexts(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xdc;
    if (*(char *)(iVar1 + param_1 + 0x2cd0) != '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x2cd0) = 0;
      *(undefined1 *)(param_1 + iVar1 + 0x2ce0) = 0;
      CListItem_Release(param_1 + iVar1 + 0x2ce4);
      iVar2 = *(int *)(iVar1 + param_1 + 0x2d10);
      (**(code **)(iVar2 + 0x5c))(param_1 + iVar1 + 0x2ce4 + (int)*(short *)(iVar2 + 0x58));
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x20);
  return;
}


/* ---- disassembly ----
ram:00060ff6  add -0x10,sp
ram:00060ff8  st.w lp,0xc[sp]
ram:00060ffc  st.w r27,0x8[sp]
ram:00061000  st.w r28,0x4[sp]
ram:00061004  st.w r29,0x0[sp]
ram:00061008  mov r6,r27
ram:0006100a  mov 0x0,r28
ram:0006100c  LAB_ram_0006100c: mov r28,r29
ram:0006100e  mul 0xdc,r29,r0
ram:00061012  mov r29,r16
ram:00061014  add r27,r16
ram:00061016  ld.bu 0x2cd0[r16],r14
ram:0006101a  cmp r0,r14
ram:0006101c  be 0x00061064
ram:0006101e  mov r29,r13
ram:00061020  add r27,r13
ram:00061022  st.b r0,0x2cd0[r13]
ram:00061026  movea 0x2cd0,r27,r11
ram:0006102a  add r29,r11
ram:0006102c  st.b r0,0x10[r11]
ram:00061030  movea 0x2cd0,r27,r17
ram:00061034  add r29,r17
ram:00061036  movea 0x14,r17,r6
ram:0006103a  jarl 0x00060168,lp
ram:0006103e  mov r29,r15
ram:00061040  add r27,r15
ram:00061042  ld.w 0x2d10[r15],r11
ram:00061046  movea 0x2cd0,r27,r14
ram:0006104a  mov r14,r13
ram:0006104c  add r29,r13
ram:0006104e  ld.h 0x58[r11],r10
ram:00061052  ld.w 0x5c[r11],r16
ram:00061056  movea 0x14,r13,r6
ram:0006105a  mov 0x61064,lp
ram:00061060  add r10,r6
ram:00061062  jmp [r16]
ram:00061064  LAB_ram_00061064: add 0x1,r28
ram:00061066  zxh r28
ram:00061068  addi -0x20,r28,r0
ram:0006106c  bnc 0x0006100c
ram:0006106e  ld.w 0x8[sp],r27
ram:00061072  ld.w 0x4[sp],r28
ram:00061076  ld.w 0x0[sp],r29
ram:0006107a  ld.w 0xc[sp],lp
ram:0006107e  addi 0x10,sp,sp
ram:00061082  jmp [lp]
*/
