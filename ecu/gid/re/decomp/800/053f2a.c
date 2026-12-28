// FUN_ram_00053f2a @ ram:00053f2a  (64 bytes)

void FUN_ram_00053f2a(int param_1,int param_2)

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
ram:00053f2a  mov 0x0,r12
ram:00053f2c  LAB_ram_00053f2c: mov r12,r10
ram:00053f2e  shl 0x3,r10
ram:00053f30  mov r10,r16
ram:00053f32  add r6,r16
ram:00053f34  ld.w 0x0[r16],r15
ram:00053f38  cmp r7,r15
ram:00053f3a  bne 0x00053f5e
ram:00053f3c  mov r10,r11
ram:00053f3e  add r6,r11
ram:00053f40  ld.hu 0x4[r11],r14
ram:00053f44  cmp 0x1,r14
ram:00053f46  bh 0x00053f54
ram:00053f48  st.h r0,0x4[r11]
ram:00053f4c  add r6,r10
ram:00053f4e  st.w r0,0x0[r10]
ram:00053f52  br 0x00053f68
ram:00053f54  LAB_ram_00053f54: addi -0x1,r14,r12
ram:00053f58  st.h r12,0x4[r11]
ram:00053f5c  br 0x00053f68
ram:00053f5e  LAB_ram_00053f5e: add 0x1,r12
ram:00053f60  zxh r12
ram:00053f62  addi -0x18,r12,r0
ram:00053f66  bnc 0x00053f2c
ram:00053f68  LAB_ram_00053f68: jmp [lp]
*/
