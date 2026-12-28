// LongText_free @ ram:00038e84  (124 bytes)

/* Gives the blocks back */

void LongText_free(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x14); uVar1 = uVar1 + 1 & 0xffff) {
    puVar2 = *(undefined4 **)(uVar1 * 4 + param_1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = DAT_ram_010e6298;
      DAT_ram_010e629c = DAT_ram_010e629c + -1;
      DAT_ram_010e6298 = puVar2;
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
ram:00038e84  mov 0x0,r9
ram:00038e86  mov 0x0,r9
ram:00038e88  br 0x00038ed2
ram:00038e8a  LAB_ram_00038e8a: mov r9,r16
ram:00038e8c  shl 0x2,r16
ram:00038e8e  mov r16,r17
ram:00038e90  mov r17,r15
ram:00038e92  add r6,r15
ram:00038e94  ld.w 0x0[r15],r10
ram:00038e98  cmp r0,r10
ram:00038e9a  be 0x00038ec0
ram:00038e9c  movhi 0x10e,r0,r14
ram:00038ea0  ld.w 0x6298[r14],r14
ram:00038ea4  st.w r14,0x0[r10]
ram:00038ea8  movhi 0x10e,r0,r1
ram:00038eac  st.w r10,0x6298[r1]
ram:00038eb0  mov 0x10e1158,r10
ram:00038eb6  ld.hu 0x5144[r10],r13
ram:00038eba  add -0x1,r13
ram:00038ebc  st.h r13,0x5144[r10]
ram:00038ec0  LAB_ram_00038ec0: mov r9,r11
ram:00038ec2  shl 0x2,r11
ram:00038ec4  mov r11,r12
ram:00038ec6  mov r12,r10
ram:00038ec8  add r6,r10
ram:00038eca  st.w r0,0x0[r10]
ram:00038ece  add 0x1,r9
ram:00038ed0  zxh r9
ram:00038ed2  LAB_ram_00038ed2: mov r9,r17
ram:00038ed4  ld.hu 0x14[r6],r16
ram:00038ed8  cmp r16,r17
ram:00038eda  bc 0x00038e8a
ram:00038edc  br 0x00038ef0
ram:00038ede  LAB_ram_00038ede: mov r9,r14
ram:00038ee0  shl 0x2,r14
ram:00038ee2  mov r14,r15
ram:00038ee4  mov r15,r13
ram:00038ee6  add r6,r13
ram:00038ee8  st.w r0,0x0[r13]
ram:00038eec  add 0x1,r9
ram:00038eee  zxh r9
ram:00038ef0  LAB_ram_00038ef0: mov r9,r12
ram:00038ef2  cmp 0x5,r12
ram:00038ef4  bc 0x00038ede
ram:00038ef6  st.h r0,0x14[r6]
ram:00038efa  st.h r0,0x16[r6]
ram:00038efe  jmp [lp]
*/
