// FUN_ram_0008be18 @ ram:0008be18  (86 bytes)

void FUN_ram_0008be18(int param_1,short *param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; (*param_2 != 0 && (uVar1 < 0xff)); uVar1 = uVar1 + 1 & 0xff) {
    *(short *)((uVar1 + *(byte *)(param_1 + 5)) * 2 + param_1 + 0x10) = *param_2;
    param_2 = param_2 + 1;
  }
  *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + (char)uVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008be18  mov 0x0,r9
ram:0008be1a  br 0x0008be46
ram:0008be1c  LAB_ram_0008be1c: ld.bu 0x5[r6],r17
ram:0008be20  mov r9,r16
ram:0008be22  mov r16,r15
ram:0008be24  add r17,r15
ram:0008be26  mov r15,r13
ram:0008be28  shl 0x1,r13
ram:0008be2a  mov r13,r14
ram:0008be2c  movea 0x10,r6,r11
ram:0008be30  mov r14,r12
ram:0008be32  add r11,r12
ram:0008be34  add 0x2,r7
ram:0008be36  addi -0x2,r7,r10
ram:0008be3a  ld.hu 0x0[r10],r17
ram:0008be3e  st.h r17,0x0[r12]
ram:0008be42  add 0x1,r9
ram:0008be44  zxb r9
ram:0008be46  LAB_ram_0008be46: ld.hu 0x0[r7],r16
ram:0008be4a  cmp r0,r16
ram:0008be4c  bne 0x0008be50
ram:0008be4e  br 0x0008be58
ram:0008be50  LAB_ram_0008be50: mov r9,r15
ram:0008be52  addi -0xff,r15,r0
ram:0008be56  bnc 0x0008be1c
ram:0008be58  LAB_ram_0008be58: mov r9,r14
ram:0008be5a  mov r14,r13
ram:0008be5c  ld.bu 0x5[r6],r12
ram:0008be60  add r13,r12
ram:0008be62  st.b r12,0x5[r6]
ram:0008be66  mov 0x1,r11
ram:0008be68  st.b r11,0x8[r6]
ram:0008be6c  jmp [lp]
*/
