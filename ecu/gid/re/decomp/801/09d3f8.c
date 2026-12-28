// FUN_ram_0009d3f8 @ ram:0009d3f8  (206 bytes)

void FUN_ram_0009d3f8(int param_1)

{
  FUN_ram_0008c0b6(param_1 + 0xd0,0x80);
  FUN_ram_0008c01c(param_1 + 0xd0,0x25);
  FUN_ram_0008c0b6(param_1 + 0x1e0,0x80);
  FUN_ram_0008c01c(param_1 + 0x1e0,0x26);
  FUN_ram_0008c0b6(param_1 + 0x2f0,0x80);
  FUN_ram_0008c01c(param_1 + 0x2f0,0x27);
  FUN_ram_0008bda4(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x8100);
  FUN_ram_0008bda4(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x8100);
  FUN_ram_0008bda4(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x8100);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  FUN_ram_0008f2ba(param_1,6);
  return;
}


/* ---- disassembly ----
ram:0009d3f8  add -0x8,sp
ram:0009d3fa  st.w lp,0x4[sp]
ram:0009d3fe  st.w r29,0x0[sp]
ram:0009d402  mov r6,r29
ram:0009d404  movea 0xd0,r29,r6
ram:0009d408  movea 0x80,r0,r7
ram:0009d40c  jarl 0x0008c0b6,lp
ram:0009d410  movea 0xd0,r29,r6
ram:0009d414  movea 0x25,r0,r7
ram:0009d418  jarl 0x0008c01c,lp
ram:0009d41c  movea 0x1e0,r29,r6
ram:0009d420  movea 0x80,r0,r7
ram:0009d424  jarl 0x0008c0b6,lp
ram:0009d428  movea 0x1e0,r29,r6
ram:0009d42c  movea 0x26,r0,r7
ram:0009d430  jarl 0x0008c01c,lp
ram:0009d434  movea 0x2f0,r29,r6
ram:0009d438  movea 0x80,r0,r7
ram:0009d43c  jarl 0x0008c0b6,lp
ram:0009d440  movea 0x2f0,r29,r6
ram:0009d444  movea 0x27,r0,r7
ram:0009d448  jarl 0x0008c01c,lp
ram:0009d44c  movea 0xd0,r29,r6
ram:0009d450  ld.hu 0xd6[r29],r17
ram:0009d454  andi 0xff,r17,r16
ram:0009d458  ori 0x8000,r16,r15
ram:0009d45c  ori 0x100,r15,r14
ram:0009d460  mov r14,r13
ram:0009d462  zxh r13
ram:0009d464  mov r13,r12
ram:0009d466  mov r12,r7
ram:0009d468  jarl 0x0008bda4,lp
ram:0009d46c  movea 0x1e0,r29,r6
ram:0009d470  ld.hu 0x1e6[r29],r11
ram:0009d474  andi 0xff,r11,r10
ram:0009d478  ori 0x8000,r10,r17
ram:0009d47c  ori 0x100,r17,r16
ram:0009d480  mov r16,r15
ram:0009d482  zxh r15
ram:0009d484  mov r15,r14
ram:0009d486  mov r14,r7
ram:0009d488  jarl 0x0008bda4,lp
ram:0009d48c  movea 0x2f0,r29,r6
ram:0009d490  ld.hu 0x2f6[r29],r13
ram:0009d494  andi 0xff,r13,r12
ram:0009d498  ori 0x8000,r12,r11
ram:0009d49c  ori 0x100,r11,r10
ram:0009d4a0  mov r10,r17
ram:0009d4a2  zxh r17
ram:0009d4a4  mov r17,r16
ram:0009d4a6  mov r16,r7
ram:0009d4a8  jarl 0x0008bda4,lp
ram:0009d4ac  mov 0x1,r15
ram:0009d4ae  st.b r15,0x8c[r29]
ram:0009d4b2  mov r29,r6
ram:0009d4b4  mov 0x6,r7
ram:0009d4b6  jarl 0x0008f2ba,lp
ram:0009d4ba  ld.w 0x4[sp],lp
ram:0009d4be  ld.w 0x0[sp],r29
ram:0009d4c2  add 0x8,sp
ram:0009d4c4  jmp [lp]
*/
