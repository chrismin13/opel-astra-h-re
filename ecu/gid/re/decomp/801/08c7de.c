// FUN_ram_0008c7de @ ram:0008c7de  (86 bytes)

void FUN_ram_0008c7de(int param_1,short *param_2)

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
ram:0008c7de  mov 0x0,r9
ram:0008c7e0  br 0x0008c80c
ram:0008c7e2  LAB_ram_0008c7e2: ld.bu 0x5[r6],r17
ram:0008c7e6  mov r9,r16
ram:0008c7e8  mov r16,r15
ram:0008c7ea  add r17,r15
ram:0008c7ec  mov r15,r13
ram:0008c7ee  shl 0x1,r13
ram:0008c7f0  mov r13,r14
ram:0008c7f2  movea 0x10,r6,r11
ram:0008c7f6  mov r14,r12
ram:0008c7f8  add r11,r12
ram:0008c7fa  add 0x2,r7
ram:0008c7fc  addi -0x2,r7,r10
ram:0008c800  ld.hu 0x0[r10],r17
ram:0008c804  st.h r17,0x0[r12]
ram:0008c808  add 0x1,r9
ram:0008c80a  zxb r9
ram:0008c80c  LAB_ram_0008c80c: ld.hu 0x0[r7],r16
ram:0008c810  cmp r0,r16
ram:0008c812  bne 0x0008c816
ram:0008c814  br 0x0008c81e
ram:0008c816  LAB_ram_0008c816: mov r9,r15
ram:0008c818  addi -0xff,r15,r0
ram:0008c81c  bnc 0x0008c7e2
ram:0008c81e  LAB_ram_0008c81e: mov r9,r14
ram:0008c820  mov r14,r13
ram:0008c822  ld.bu 0x5[r6],r12
ram:0008c826  add r13,r12
ram:0008c828  st.b r12,0x5[r6]
ram:0008c82c  mov 0x1,r11
ram:0008c82e  st.b r11,0x8[r6]
ram:0008c832  jmp [lp]
*/
