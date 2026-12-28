// FUN_ram_0009d12c @ ram:0009d12c  (194 bytes)

void FUN_ram_0009d12c(int param_1,int param_2)

{
  FUN_ram_0008bda4(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff24);
  FUN_ram_0008bda4(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff24);
  FUN_ram_0008bda4(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff24);
  if (param_2 == 0) {
    FUN_ram_0008bda4(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) | 8);
  }
  else if (param_2 == 1) {
    FUN_ram_0008bda4(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) | 8);
  }
  else if (param_2 == 2) {
    FUN_ram_0008bda4(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) | 8);
  }
  return;
}


/* ---- disassembly ----
ram:0009d12c  add -0xc,sp
ram:0009d12e  st.w lp,0x8[sp]
ram:0009d132  st.w r28,0x4[sp]
ram:0009d136  st.w r29,0x0[sp]
ram:0009d13a  mov r6,r29
ram:0009d13c  mov r7,r28
ram:0009d13e  movea 0xd0,r29,r6
ram:0009d142  ld.hu 0xd6[r29],r17
ram:0009d146  andi 0xff24,r17,r16
ram:0009d14a  mov r16,r15
ram:0009d14c  zxh r15
ram:0009d14e  mov r15,r14
ram:0009d150  mov r14,r7
ram:0009d152  jarl 0x0008bda4,lp
ram:0009d156  movea 0x1e0,r29,r6
ram:0009d15a  ld.hu 0x1e6[r29],r13
ram:0009d15e  andi 0xff24,r13,r12
ram:0009d162  mov r12,r11
ram:0009d164  zxh r11
ram:0009d166  mov r11,r10
ram:0009d168  mov r10,r7
ram:0009d16a  jarl 0x0008bda4,lp
ram:0009d16e  movea 0x2f0,r29,r6
ram:0009d172  ld.hu 0x2f6[r29],r17
ram:0009d176  andi 0xff24,r17,r16
ram:0009d17a  mov r16,r15
ram:0009d17c  zxh r15
ram:0009d17e  mov r15,r14
ram:0009d180  mov r14,r7
ram:0009d182  jarl 0x0008bda4,lp
ram:0009d186  mov r28,r10
ram:0009d188  cmp 0x1,r10
ram:0009d18a  bc 0x0009d1ac
ram:0009d18c  be 0x0009d1c6
ram:0009d18e  cmp 0x2,r10
ram:0009d190  bne 0x0009d1de
ram:0009d192  movea 0xd0,r29,r6
ram:0009d196  ld.hu 0xd6[r29],r13
ram:0009d19a  ori 0x8,r13,r12
ram:0009d19e  mov r12,r11
ram:0009d1a0  zxh r11
ram:0009d1a2  mov r11,r10
ram:0009d1a4  mov r10,r7
ram:0009d1a6  jarl 0x0008bda4,lp
ram:0009d1aa  br 0x0009d1de
ram:0009d1ac  LAB_ram_0009d1ac: movea 0x1e0,r29,r6
ram:0009d1b0  ld.hu 0x1e6[r29],r17
ram:0009d1b4  ori 0x8,r17,r16
ram:0009d1b8  mov r16,r15
ram:0009d1ba  zxh r15
ram:0009d1bc  mov r15,r14
ram:0009d1be  mov r14,r7
ram:0009d1c0  jarl 0x0008bda4,lp
ram:0009d1c4  br 0x0009d1de
ram:0009d1c6  LAB_ram_0009d1c6: movea 0x2f0,r29,r6
ram:0009d1ca  ld.hu 0x2f6[r29],r13
ram:0009d1ce  ori 0x8,r13,r12
ram:0009d1d2  mov r12,r11
ram:0009d1d4  zxh r11
ram:0009d1d6  mov r11,r10
ram:0009d1d8  mov r10,r7
ram:0009d1da  jarl 0x0008bda4,lp
ram:0009d1de  LAB_ram_0009d1de: ld.w 0x8[sp],lp
ram:0009d1e2  ld.w 0x0[sp],r29
ram:0009d1e6  ld.w 0x4[sp],r28
ram:0009d1ea  add 0xc,sp
ram:0009d1ec  jmp [lp]
*/
