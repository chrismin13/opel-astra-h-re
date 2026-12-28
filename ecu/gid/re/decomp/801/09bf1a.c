// FUN_ram_0009bf1a @ ram:0009bf1a  (268 bytes)

void FUN_ram_0009bf1a(int param_1)

{
  FUN_ram_0008c01c(param_1 + 0x2f8,0x19);
  FUN_ram_0008c01c(param_1 + 0x408,0x1a);
  FUN_ram_0008c01c(param_1 + 0x518,0x1b);
  FUN_ram_0008bda4(param_1 + 0x2f8,*(ushort *)(param_1 + 0x2fe) & 0x3fff | 0x4000);
  FUN_ram_0008bda4(param_1 + 0x408,*(ushort *)(param_1 + 0x40e) & 0x3fff | 0x4000);
  FUN_ram_0008bda4(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0x3fff | 0x4000);
  FUN_ram_0008bda4(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
  FUN_ram_0008bda4(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff);
  FUN_ram_0008bda4(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff);
  FUN_ram_0008bda4(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff);
  FUN_ram_0008bda4(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009bf1a  add -0x8,sp
ram:0009bf1c  st.w lp,0x4[sp]
ram:0009bf20  st.w r29,0x0[sp]
ram:0009bf24  mov r6,r29
ram:0009bf26  movea 0x2f8,r29,r6
ram:0009bf2a  movea 0x19,r0,r7
ram:0009bf2e  jarl 0x0008c01c,lp
ram:0009bf32  movea 0x408,r29,r6
ram:0009bf36  movea 0x1a,r0,r7
ram:0009bf3a  jarl 0x0008c01c,lp
ram:0009bf3e  movea 0x518,r29,r6
ram:0009bf42  movea 0x1b,r0,r7
ram:0009bf46  jarl 0x0008c01c,lp
ram:0009bf4a  movea 0x2f8,r29,r6
ram:0009bf4e  ld.hu 0x2fe[r29],r17
ram:0009bf52  andi 0x3fff,r17,r16
ram:0009bf56  ori 0x4000,r16,r15
ram:0009bf5a  mov r15,r14
ram:0009bf5c  zxh r14
ram:0009bf5e  mov r14,r13
ram:0009bf60  mov r13,r7
ram:0009bf62  jarl 0x0008bda4,lp
ram:0009bf66  movea 0x408,r29,r6
ram:0009bf6a  ld.hu 0x40e[r29],r12
ram:0009bf6e  andi 0x3fff,r12,r11
ram:0009bf72  ori 0x4000,r11,r10
ram:0009bf76  mov r10,r17
ram:0009bf78  zxh r17
ram:0009bf7a  mov r17,r16
ram:0009bf7c  mov r16,r7
ram:0009bf7e  jarl 0x0008bda4,lp
ram:0009bf82  movea 0x518,r29,r6
ram:0009bf86  ld.hu 0x51e[r29],r15
ram:0009bf8a  andi 0x3fff,r15,r14
ram:0009bf8e  ori 0x4000,r14,r13
ram:0009bf92  mov r13,r12
ram:0009bf94  zxh r12
ram:0009bf96  mov r12,r11
ram:0009bf98  mov r11,r7
ram:0009bf9a  jarl 0x0008bda4,lp
ram:0009bf9e  movea 0x628,r29,r6
ram:0009bfa2  ld.hu 0x62e[r29],r10
ram:0009bfa6  andi 0x1fff,r10,r17
ram:0009bfaa  mov r17,r16
ram:0009bfac  zxh r16
ram:0009bfae  mov r16,r15
ram:0009bfb0  mov r15,r7
ram:0009bfb2  jarl 0x0008bda4,lp
ram:0009bfb6  movea 0x750,r29,r6
ram:0009bfba  ld.hu 0x756[r29],r14
ram:0009bfbe  andi 0x1fff,r14,r13
ram:0009bfc2  mov r13,r12
ram:0009bfc4  zxh r12
ram:0009bfc6  mov r12,r11
ram:0009bfc8  mov r11,r7
ram:0009bfca  jarl 0x0008bda4,lp
ram:0009bfce  movea 0x768,r29,r6
ram:0009bfd2  ld.hu 0x76e[r29],r10
ram:0009bfd6  andi 0x1fff,r10,r17
ram:0009bfda  mov r17,r16
ram:0009bfdc  zxh r16
ram:0009bfde  mov r16,r15
ram:0009bfe0  mov r15,r7
ram:0009bfe2  jarl 0x0008bda4,lp
ram:0009bfe6  movea 0x890,r29,r6
ram:0009bfea  ld.hu 0x896[r29],r14
ram:0009bfee  andi 0x1fff,r14,r13
ram:0009bff2  mov r13,r12
ram:0009bff4  zxh r12
ram:0009bff6  mov r12,r11
ram:0009bff8  mov r11,r7
ram:0009bffa  jarl 0x0008bda4,lp
ram:0009bffe  movea 0x9b8,r29,r6
ram:0009c002  ld.hu 0x9be[r29],r10
ram:0009c006  andi 0x1fff,r10,r17
ram:0009c00a  mov r17,r16
ram:0009c00c  zxh r16
ram:0009c00e  mov r16,r15
ram:0009c010  mov r15,r7
ram:0009c012  jarl 0x0008bda4,lp
ram:0009c016  st.w r0,0x8c[r29]
ram:0009c01a  ld.w 0x4[sp],lp
ram:0009c01e  ld.w 0x0[sp],r29
ram:0009c022  add 0x8,sp
ram:0009c024  jmp [lp]
*/
