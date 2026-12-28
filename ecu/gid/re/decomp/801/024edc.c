// FUN_ram_00024edc @ ram:00024edc  (92 bytes)

void FUN_ram_00024edc(void)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    if (((&DAT_ram_01003560)[uVar1] != -1) && ((&DAT_ram_01003560)[uVar1] != 0)) {
      (&DAT_ram_01003560)[uVar1] = (&DAT_ram_01003560)[uVar1] + -1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024edc  mov 0x1,r9
ram:00024ede  LAB_ram_00024ede: mov r9,r16
ram:00024ee0  shl 0x1,r16
ram:00024ee2  mov r16,r17
ram:00024ee4  mov 0x1003560,r14
ram:00024eea  mov r17,r15
ram:00024eec  add r14,r15
ram:00024eee  ld.hu 0x0[r15],r13
ram:00024ef2  xori 0xffff,r13,r0
ram:00024ef6  be 0x00024f2a
ram:00024ef8  mov r9,r11
ram:00024efa  shl 0x1,r11
ram:00024efc  mov r11,r12
ram:00024efe  mov 0x1003560,r17
ram:00024f04  mov r12,r10
ram:00024f06  add r17,r10
ram:00024f08  ld.hu 0x0[r10],r16
ram:00024f0c  cmp r0,r16
ram:00024f0e  bnh 0x00024f2a
ram:00024f10  mov r9,r14
ram:00024f12  shl 0x1,r14
ram:00024f14  mov r14,r15
ram:00024f16  mov 0x1003560,r12
ram:00024f1c  mov r15,r13
ram:00024f1e  add r12,r13
ram:00024f20  ld.hu 0x0[r13],r11
ram:00024f24  add -0x1,r11
ram:00024f26  st.h r11,0x0[r13]
ram:00024f2a  LAB_ram_00024f2a: add 0x1,r9
ram:00024f2c  zxb r9
ram:00024f2e  mov r9,r10
ram:00024f30  addi -0x10,r10,r0
ram:00024f34  bnc 0x00024ede
ram:00024f36  jmp [lp]
*/
