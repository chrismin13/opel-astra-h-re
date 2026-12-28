// LongText_free @ ram:00038e96  (124 bytes)

/* Gives the blocks back */

void LongText_free(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x14); uVar1 = uVar1 + 1 & 0xffff) {
    puVar2 = *(undefined4 **)(uVar1 * 4 + param_1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = DAT_ram_010e6bc0;
      DAT_ram_010e6bc4 = DAT_ram_010e6bc4 + -1;
      DAT_ram_010e6bc0 = puVar2;
    }
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
  }
  for (; uVar1 < 5; uVar1 = uVar1 + 1 & 0xffff) {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


/* ---- disassembly ----
ram:00038e96  mov 0x0,r9
ram:00038e98  mov 0x0,r9
ram:00038e9a  br 0x00038ee4
ram:00038e9c  LAB_ram_00038e9c: mov r9,r16
ram:00038e9e  shl 0x2,r16
ram:00038ea0  mov r16,r17
ram:00038ea2  mov r17,r15
ram:00038ea4  add r6,r15
ram:00038ea6  ld.w 0x0[r15],r10
ram:00038eaa  cmp r0,r10
ram:00038eac  be 0x00038ed2
ram:00038eae  movhi 0x10e,r0,r14
ram:00038eb2  ld.w 0x6bc0[r14],r14
ram:00038eb6  st.w r14,0x0[r10]
ram:00038eba  movhi 0x10e,r0,r1
ram:00038ebe  st.w r10,0x6bc0[r1]
ram:00038ec2  mov 0x10e1a80,r10
ram:00038ec8  ld.hu 0x5144[r10],r13
ram:00038ecc  add -0x1,r13
ram:00038ece  st.h r13,0x5144[r10]
ram:00038ed2  LAB_ram_00038ed2: mov r9,r11
ram:00038ed4  shl 0x2,r11
ram:00038ed6  mov r11,r12
ram:00038ed8  mov r12,r10
ram:00038eda  add r6,r10
ram:00038edc  st.w r0,0x0[r10]
ram:00038ee0  add 0x1,r9
ram:00038ee2  zxh r9
ram:00038ee4  LAB_ram_00038ee4: mov r9,r17
ram:00038ee6  ld.hu 0x14[r6],r16
ram:00038eea  cmp r16,r17
ram:00038eec  bc 0x00038e9c
ram:00038eee  br 0x00038f02
ram:00038ef0  LAB_ram_00038ef0: mov r9,r14
ram:00038ef2  shl 0x2,r14
ram:00038ef4  mov r14,r15
ram:00038ef6  mov r15,r13
ram:00038ef8  add r6,r13
ram:00038efa  st.w r0,0x0[r13]
ram:00038efe  add 0x1,r9
ram:00038f00  zxh r9
ram:00038f02  LAB_ram_00038f02: mov r9,r12
ram:00038f04  cmp 0x5,r12
ram:00038f06  bc 0x00038ef0
ram:00038f08  st.h r0,0x14[r6]
ram:00038f0c  st.h r0,0x16[r6]
ram:00038f10  jmp [lp]
*/
