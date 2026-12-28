// FUN_ram_0009b150 @ ram:0009b150  (268 bytes)

void FUN_ram_0009b150(int param_1)

{
  FUN_ram_0008b656(param_1 + 0x2f8,0x19);
  FUN_ram_0008b656(param_1 + 0x408,0x1a);
  FUN_ram_0008b656(param_1 + 0x518,0x1b);
  FUN_ram_0008b3de(param_1 + 0x2f8,*(ushort *)(param_1 + 0x2fe) & 0x3fff | 0x4000);
  FUN_ram_0008b3de(param_1 + 0x408,*(ushort *)(param_1 + 0x40e) & 0x3fff | 0x4000);
  FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0x3fff | 0x4000);
  FUN_ram_0008b3de(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
  FUN_ram_0008b3de(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff);
  FUN_ram_0008b3de(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff);
  FUN_ram_0008b3de(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff);
  FUN_ram_0008b3de(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009b150  add -0x8,sp
ram:0009b152  st.w lp,0x4[sp]
ram:0009b156  st.w r29,0x0[sp]
ram:0009b15a  mov r6,r29
ram:0009b15c  movea 0x2f8,r29,r6
ram:0009b160  movea 0x19,r0,r7
ram:0009b164  jarl 0x0008b656,lp
ram:0009b168  movea 0x408,r29,r6
ram:0009b16c  movea 0x1a,r0,r7
ram:0009b170  jarl 0x0008b656,lp
ram:0009b174  movea 0x518,r29,r6
ram:0009b178  movea 0x1b,r0,r7
ram:0009b17c  jarl 0x0008b656,lp
ram:0009b180  movea 0x2f8,r29,r6
ram:0009b184  ld.hu 0x2fe[r29],r17
ram:0009b188  andi 0x3fff,r17,r16
ram:0009b18c  ori 0x4000,r16,r15
ram:0009b190  mov r15,r14
ram:0009b192  zxh r14
ram:0009b194  mov r14,r13
ram:0009b196  mov r13,r7
ram:0009b198  jarl 0x0008b3de,lp
ram:0009b19c  movea 0x408,r29,r6
ram:0009b1a0  ld.hu 0x40e[r29],r12
ram:0009b1a4  andi 0x3fff,r12,r11
ram:0009b1a8  ori 0x4000,r11,r10
ram:0009b1ac  mov r10,r17
ram:0009b1ae  zxh r17
ram:0009b1b0  mov r17,r16
ram:0009b1b2  mov r16,r7
ram:0009b1b4  jarl 0x0008b3de,lp
ram:0009b1b8  movea 0x518,r29,r6
ram:0009b1bc  ld.hu 0x51e[r29],r15
ram:0009b1c0  andi 0x3fff,r15,r14
ram:0009b1c4  ori 0x4000,r14,r13
ram:0009b1c8  mov r13,r12
ram:0009b1ca  zxh r12
ram:0009b1cc  mov r12,r11
ram:0009b1ce  mov r11,r7
ram:0009b1d0  jarl 0x0008b3de,lp
ram:0009b1d4  movea 0x628,r29,r6
ram:0009b1d8  ld.hu 0x62e[r29],r10
ram:0009b1dc  andi 0x1fff,r10,r17
ram:0009b1e0  mov r17,r16
ram:0009b1e2  zxh r16
ram:0009b1e4  mov r16,r15
ram:0009b1e6  mov r15,r7
ram:0009b1e8  jarl 0x0008b3de,lp
ram:0009b1ec  movea 0x750,r29,r6
ram:0009b1f0  ld.hu 0x756[r29],r14
ram:0009b1f4  andi 0x1fff,r14,r13
ram:0009b1f8  mov r13,r12
ram:0009b1fa  zxh r12
ram:0009b1fc  mov r12,r11
ram:0009b1fe  mov r11,r7
ram:0009b200  jarl 0x0008b3de,lp
ram:0009b204  movea 0x768,r29,r6
ram:0009b208  ld.hu 0x76e[r29],r10
ram:0009b20c  andi 0x1fff,r10,r17
ram:0009b210  mov r17,r16
ram:0009b212  zxh r16
ram:0009b214  mov r16,r15
ram:0009b216  mov r15,r7
ram:0009b218  jarl 0x0008b3de,lp
ram:0009b21c  movea 0x890,r29,r6
ram:0009b220  ld.hu 0x896[r29],r14
ram:0009b224  andi 0x1fff,r14,r13
ram:0009b228  mov r13,r12
ram:0009b22a  zxh r12
ram:0009b22c  mov r12,r11
ram:0009b22e  mov r11,r7
ram:0009b230  jarl 0x0008b3de,lp
ram:0009b234  movea 0x9b8,r29,r6
ram:0009b238  ld.hu 0x9be[r29],r10
ram:0009b23c  andi 0x1fff,r10,r17
ram:0009b240  mov r17,r16
ram:0009b242  zxh r16
ram:0009b244  mov r16,r15
ram:0009b246  mov r15,r7
ram:0009b248  jarl 0x0008b3de,lp
ram:0009b24c  st.w r0,0x8c[r29]
ram:0009b250  ld.w 0x4[sp],lp
ram:0009b254  ld.w 0x0[sp],r29
ram:0009b258  add 0x8,sp
ram:0009b25a  jmp [lp]
*/
