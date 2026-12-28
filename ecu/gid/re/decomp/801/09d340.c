// FUN_ram_0009d340 @ ram:0009d340  (184 bytes)

void FUN_ram_0009d340(int param_1)

{
  FUN_ram_0008c0b6(param_1 + 0xd0,0xa0);
  FUN_ram_0008c01c(param_1 + 0xd0,0x21);
  FUN_ram_0008c0b6(param_1 + 0x1e0,0xa0);
  FUN_ram_0008c01c(param_1 + 0x1e0,0x22);
  FUN_ram_0008c0b6(param_1 + 0x2f0,0xa0);
  FUN_ram_0008c01c(param_1 + 0x2f0,0x23);
  FUN_ram_0008bda4(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x100);
  FUN_ram_0008bda4(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x100);
  FUN_ram_0008bda4(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x100);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009d340  add -0x8,sp
ram:0009d342  st.w lp,0x4[sp]
ram:0009d346  st.w r29,0x0[sp]
ram:0009d34a  mov r6,r29
ram:0009d34c  movea 0xd0,r29,r6
ram:0009d350  movea 0xa0,r0,r7
ram:0009d354  jarl 0x0008c0b6,lp
ram:0009d358  movea 0xd0,r29,r6
ram:0009d35c  movea 0x21,r0,r7
ram:0009d360  jarl 0x0008c01c,lp
ram:0009d364  movea 0x1e0,r29,r6
ram:0009d368  movea 0xa0,r0,r7
ram:0009d36c  jarl 0x0008c0b6,lp
ram:0009d370  movea 0x1e0,r29,r6
ram:0009d374  movea 0x22,r0,r7
ram:0009d378  jarl 0x0008c01c,lp
ram:0009d37c  movea 0x2f0,r29,r6
ram:0009d380  movea 0xa0,r0,r7
ram:0009d384  jarl 0x0008c0b6,lp
ram:0009d388  movea 0x2f0,r29,r6
ram:0009d38c  movea 0x23,r0,r7
ram:0009d390  jarl 0x0008c01c,lp
ram:0009d394  movea 0xd0,r29,r6
ram:0009d398  ld.hu 0xd6[r29],r17
ram:0009d39c  andi 0xff,r17,r16
ram:0009d3a0  ori 0x100,r16,r15
ram:0009d3a4  mov r15,r14
ram:0009d3a6  zxh r14
ram:0009d3a8  mov r14,r13
ram:0009d3aa  mov r13,r7
ram:0009d3ac  jarl 0x0008bda4,lp
ram:0009d3b0  movea 0x1e0,r29,r6
ram:0009d3b4  ld.hu 0x1e6[r29],r12
ram:0009d3b8  andi 0xff,r12,r11
ram:0009d3bc  ori 0x100,r11,r10
ram:0009d3c0  mov r10,r17
ram:0009d3c2  zxh r17
ram:0009d3c4  mov r17,r16
ram:0009d3c6  mov r16,r7
ram:0009d3c8  jarl 0x0008bda4,lp
ram:0009d3cc  movea 0x2f0,r29,r6
ram:0009d3d0  ld.hu 0x2f6[r29],r15
ram:0009d3d4  andi 0xff,r15,r14
ram:0009d3d8  ori 0x100,r14,r13
ram:0009d3dc  mov r13,r12
ram:0009d3de  zxh r12
ram:0009d3e0  mov r12,r11
ram:0009d3e2  mov r11,r7
ram:0009d3e4  jarl 0x0008bda4,lp
ram:0009d3e8  st.b r0,0x8c[r29]
ram:0009d3ec  ld.w 0x4[sp],lp
ram:0009d3f0  ld.w 0x0[sp],r29
ram:0009d3f4  add 0x8,sp
ram:0009d3f6  jmp [lp]
*/
