// ListCache_CountDown @ ram:00051a5a  (64 bytes)

void ListCache_CountDown(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 8;
    if (*(int *)(iVar1 + param_1) == param_2) {
      iVar2 = iVar1 + param_1;
      if (*(ushort *)(iVar2 + 4) < 2) {
        *(undefined2 *)(iVar2 + 4) = 0;
        *(undefined4 *)(iVar1 + param_1) = 0;
        return;
      }
      *(ushort *)(iVar2 + 4) = *(ushort *)(iVar2 + 4) - 1;
      return;
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x18);
  return;
}


/* ---- disassembly ----
ram:00051a5a  mov 0x0,r12
ram:00051a5c  LAB_ram_00051a5c: mov r12,r10
ram:00051a5e  shl 0x3,r10
ram:00051a60  mov r10,r16
ram:00051a62  add r6,r16
ram:00051a64  ld.w 0x0[r16],r15
ram:00051a68  cmp r7,r15
ram:00051a6a  bne 0x00051a8e
ram:00051a6c  mov r10,r11
ram:00051a6e  add r6,r11
ram:00051a70  ld.hu 0x4[r11],r14
ram:00051a74  cmp 0x1,r14
ram:00051a76  bh 0x00051a84
ram:00051a78  st.h r0,0x4[r11]
ram:00051a7c  add r6,r10
ram:00051a7e  st.w r0,0x0[r10]
ram:00051a82  br 0x00051a98
ram:00051a84  LAB_ram_00051a84: addi -0x1,r14,r12
ram:00051a88  st.h r12,0x4[r11]
ram:00051a8c  br 0x00051a98
ram:00051a8e  LAB_ram_00051a8e: add 0x1,r12
ram:00051a90  zxh r12
ram:00051a92  addi -0x18,r12,r0
ram:00051a96  bnc 0x00051a5c
ram:00051a98  LAB_ram_00051a98: jmp [lp]
*/
