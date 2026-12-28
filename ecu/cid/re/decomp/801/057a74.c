// CPageCtrlPanel_ShowAll @ ram:00057a74  (98 bytes)

void CPageCtrlPanel_ShowAll(int param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 1; (int)uVar2 < (int)(*(byte *)(param_1 + 0x17d) - 1); uVar2 = uVar2 + 1) {
    iVar1 = CCtrlPanel_Item(param_1,uVar2 & 0xff);
    *(undefined1 *)(iVar1 + 0x74) = 0;
    if (*(char *)(iVar1 + 0x69) == '\0') {
      (**(code **)(*(int *)(iVar1 + 0x2c) + 0x14))
                (*(short *)(*(int *)(iVar1 + 0x2c) + 0x10) + iVar1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00057a74  add -0xc,sp
ram:00057a76  st.w lp,0x8[sp]
ram:00057a7a  st.w r28,0x4[sp]
ram:00057a7e  st.w r29,0x0[sp]
ram:00057a82  mov r6,r28
ram:00057a84  mov 0x1,r29
ram:00057a86  br 0x00057aba
ram:00057a88  LAB_ram_00057a88: mov r28,r6
ram:00057a8a  mov r29,r7
ram:00057a8c  zxb r7
ram:00057a8e  jarl 0x0004c11a,lp
ram:00057a92  mov r10,r11
ram:00057a94  ld.bu 0x69[r11],r15
ram:00057a98  st.b r0,0x74[r11]
ram:00057a9c  cmp r0,r15
ram:00057a9e  bne 0x00057ab8
ram:00057aa0  ld.w 0x2c[r11],r10
ram:00057aa4  ld.h 0x10[r10],r13
ram:00057aa8  ld.w 0x14[r10],r12
ram:00057aac  mov 0x57ab8,lp
ram:00057ab2  mov r13,r6
ram:00057ab4  add r11,r6
ram:00057ab6  jmp [r12]
ram:00057ab8  LAB_ram_00057ab8: add 0x1,r29
ram:00057aba  LAB_ram_00057aba: ld.bu 0x17d[r28],r11
ram:00057abe  addi -0x1,r11,r10
ram:00057ac2  cmp r10,r29
ram:00057ac4  blt 0x00057a88
ram:00057ac6  ld.w 0x4[sp],r28
ram:00057aca  ld.w 0x0[sp],r29
ram:00057ace  ld.w 0x8[sp],lp
ram:00057ad2  add 0xc,sp
ram:00057ad4  jmp [lp]
*/
