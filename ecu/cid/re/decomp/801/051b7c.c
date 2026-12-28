// ListCache_CountDown @ ram:00051b7c  (64 bytes)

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
ram:00051b7c  mov 0x0,r12
ram:00051b7e  LAB_ram_00051b7e: mov r12,r10
ram:00051b80  shl 0x3,r10
ram:00051b82  mov r10,r16
ram:00051b84  add r6,r16
ram:00051b86  ld.w 0x0[r16],r15
ram:00051b8a  cmp r7,r15
ram:00051b8c  bne 0x00051bb0
ram:00051b8e  mov r10,r11
ram:00051b90  add r6,r11
ram:00051b92  ld.hu 0x4[r11],r14
ram:00051b96  cmp 0x1,r14
ram:00051b98  bh 0x00051ba6
ram:00051b9a  st.h r0,0x4[r11]
ram:00051b9e  add r6,r10
ram:00051ba0  st.w r0,0x0[r10]
ram:00051ba4  br 0x00051bba
ram:00051ba6  LAB_ram_00051ba6: addi -0x1,r14,r12
ram:00051baa  st.h r12,0x4[r11]
ram:00051bae  br 0x00051bba
ram:00051bb0  LAB_ram_00051bb0: add 0x1,r12
ram:00051bb2  zxh r12
ram:00051bb4  addi -0x18,r12,r0
ram:00051bb8  bnc 0x00051b7e
ram:00051bba  LAB_ram_00051bba: jmp [lp]
*/
