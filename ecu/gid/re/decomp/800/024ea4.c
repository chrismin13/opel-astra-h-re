// FUN_ram_00024ea4 @ ram:00024ea4  (92 bytes)

void FUN_ram_00024ea4(void)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    if (((&DAT_ram_0100355c)[uVar1] != -1) && ((&DAT_ram_0100355c)[uVar1] != 0)) {
      (&DAT_ram_0100355c)[uVar1] = (&DAT_ram_0100355c)[uVar1] + -1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024ea4  mov 0x1,r9
ram:00024ea6  LAB_ram_00024ea6: mov r9,r16
ram:00024ea8  shl 0x1,r16
ram:00024eaa  mov r16,r17
ram:00024eac  mov 0x100355c,r14
ram:00024eb2  mov r17,r15
ram:00024eb4  add r14,r15
ram:00024eb6  ld.hu 0x0[r15],r13
ram:00024eba  xori 0xffff,r13,r0
ram:00024ebe  be 0x00024ef2
ram:00024ec0  mov r9,r11
ram:00024ec2  shl 0x1,r11
ram:00024ec4  mov r11,r12
ram:00024ec6  mov 0x100355c,r17
ram:00024ecc  mov r12,r10
ram:00024ece  add r17,r10
ram:00024ed0  ld.hu 0x0[r10],r16
ram:00024ed4  cmp r0,r16
ram:00024ed6  bnh 0x00024ef2
ram:00024ed8  mov r9,r14
ram:00024eda  shl 0x1,r14
ram:00024edc  mov r14,r15
ram:00024ede  mov 0x100355c,r12
ram:00024ee4  mov r15,r13
ram:00024ee6  add r12,r13
ram:00024ee8  ld.hu 0x0[r13],r11
ram:00024eec  add -0x1,r11
ram:00024eee  st.h r11,0x0[r13]
ram:00024ef2  LAB_ram_00024ef2: add 0x1,r9
ram:00024ef4  zxb r9
ram:00024ef6  mov r9,r10
ram:00024ef8  addi -0x10,r10,r0
ram:00024efc  bnc 0x00024ea6
ram:00024efe  jmp [lp]
*/
