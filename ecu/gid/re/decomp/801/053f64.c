// FUN_ram_00053f64 @ ram:00053f64  (64 bytes)

void FUN_ram_00053f64(int param_1,int param_2)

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
ram:00053f64  mov 0x0,r12
ram:00053f66  LAB_ram_00053f66: mov r12,r10
ram:00053f68  shl 0x3,r10
ram:00053f6a  mov r10,r16
ram:00053f6c  add r6,r16
ram:00053f6e  ld.w 0x0[r16],r15
ram:00053f72  cmp r7,r15
ram:00053f74  bne 0x00053f98
ram:00053f76  mov r10,r11
ram:00053f78  add r6,r11
ram:00053f7a  ld.hu 0x4[r11],r14
ram:00053f7e  cmp 0x1,r14
ram:00053f80  bh 0x00053f8e
ram:00053f82  st.h r0,0x4[r11]
ram:00053f86  add r6,r10
ram:00053f88  st.w r0,0x0[r10]
ram:00053f8c  br 0x00053fa2
ram:00053f8e  LAB_ram_00053f8e: addi -0x1,r14,r12
ram:00053f92  st.h r12,0x4[r11]
ram:00053f96  br 0x00053fa2
ram:00053f98  LAB_ram_00053f98: add 0x1,r12
ram:00053f9a  zxh r12
ram:00053f9c  addi -0x18,r12,r0
ram:00053fa0  bnc 0x00053f66
ram:00053fa2  LAB_ram_00053fa2: jmp [lp]
*/
