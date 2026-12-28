// CCtrlPanel_ShowItems @ ram:0004bc16  (178 bytes)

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
ram:0004bc16  addi -0x14,sp,sp
ram:0004bc1a  st.w lp,0x10[sp]
ram:0004bc1e  st.w r27,0x8[sp]
ram:0004bc22  st.w r28,0x4[sp]
ram:0004bc26  st.w r29,0x0[sp]
ram:0004bc2a  st.w r26,0xc[sp]
ram:0004bc2e  mov r6,r26
ram:0004bc30  ld.bu 0x17d[r26],r17
ram:0004bc34  mov 0x1088ccc,r6
ram:0004bc3a  addi -0x1,r17,r27
ram:0004bc3e  zxh r27
ram:0004bc40  jarl 0x0003d264,lp
ram:0004bc44  cmp r0,r10
ram:0004bc46  be 0x0004bc4c
ram:0004bc48  movea 0x10,r0,r27
ram:0004bc4c  LAB_ram_0004bc4c: mov 0x0,r29
ram:0004bc4e  br 0x0004bca6
ram:0004bc50  LAB_ram_0004bc50: cmp r0,r29
ram:0004bc52  be 0x0004bca2
ram:0004bc54  cmp r27,r29
ram:0004bc56  bnc 0x0004bca2
ram:0004bc58  mov r29,r11
ram:0004bc5a  shl 0x2,r11
ram:0004bc5c  add r26,r11
ram:0004bc5e  ld.w 0xfc[r11],r28
ram:0004bc62  mov r28,r6
ram:0004bc64  jarl 0x00066f8a,lp
ram:0004bc68  ld.bu 0x69[r28],r15
ram:0004bc6c  cmp r0,r15
ram:0004bc6e  be 0x0004bc8a
ram:0004bc70  ld.w 0x2c[r28],r10
ram:0004bc74  ld.h 0x18[r10],r13
ram:0004bc78  ld.w 0x1c[r10],r12
ram:0004bc7c  mov 0x4bc88,lp
ram:0004bc82  mov r13,r6
ram:0004bc84  add r28,r6
ram:0004bc86  jmp [r12]
ram:0004bc88  br 0x0004bca2
ram:0004bc8a  LAB_ram_0004bc8a: ld.w 0x2c[r28],r11
ram:0004bc8e  ld.h 0x10[r11],r10
ram:0004bc92  ld.w 0x14[r11],r17
ram:0004bc96  mov 0x4bca2,lp
ram:0004bc9c  mov r10,r6
ram:0004bc9e  add r28,r6
ram:0004bca0  jmp [r17]
ram:0004bca2  LAB_ram_0004bca2: add 0x1,r29
ram:0004bca4  zxb r29
ram:0004bca6  LAB_ram_0004bca6: ld.bu 0x17d[r26],r15
ram:0004bcaa  cmp r15,r29
ram:0004bcac  bc 0x0004bc50
ram:0004bcae  ld.w 0xc[sp],r26
ram:0004bcb2  ld.w 0x8[sp],r27
ram:0004bcb6  ld.w 0x4[sp],r28
ram:0004bcba  ld.w 0x0[sp],r29
ram:0004bcbe  ld.w 0x10[sp],lp
ram:0004bcc2  addi 0x14,sp,sp
ram:0004bcc6  jmp [lp]
*/
