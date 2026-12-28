// FUN_ram_0009c576 @ ram:0009c576  (184 bytes)

void FUN_ram_0009c576(int param_1)

{
  FUN_ram_0008b6f0(param_1 + 0xd0,0xa0);
  FUN_ram_0008b656(param_1 + 0xd0,0x21);
  FUN_ram_0008b6f0(param_1 + 0x1e0,0xa0);
  FUN_ram_0008b656(param_1 + 0x1e0,0x22);
  FUN_ram_0008b6f0(param_1 + 0x2f0,0xa0);
  FUN_ram_0008b656(param_1 + 0x2f0,0x23);
  FUN_ram_0008b3de(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x100);
  FUN_ram_0008b3de(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x100);
  FUN_ram_0008b3de(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x100);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009c576  add -0x8,sp
ram:0009c578  st.w lp,0x4[sp]
ram:0009c57c  st.w r29,0x0[sp]
ram:0009c580  mov r6,r29
ram:0009c582  movea 0xd0,r29,r6
ram:0009c586  movea 0xa0,r0,r7
ram:0009c58a  jarl 0x0008b6f0,lp
ram:0009c58e  movea 0xd0,r29,r6
ram:0009c592  movea 0x21,r0,r7
ram:0009c596  jarl 0x0008b656,lp
ram:0009c59a  movea 0x1e0,r29,r6
ram:0009c59e  movea 0xa0,r0,r7
ram:0009c5a2  jarl 0x0008b6f0,lp
ram:0009c5a6  movea 0x1e0,r29,r6
ram:0009c5aa  movea 0x22,r0,r7
ram:0009c5ae  jarl 0x0008b656,lp
ram:0009c5b2  movea 0x2f0,r29,r6
ram:0009c5b6  movea 0xa0,r0,r7
ram:0009c5ba  jarl 0x0008b6f0,lp
ram:0009c5be  movea 0x2f0,r29,r6
ram:0009c5c2  movea 0x23,r0,r7
ram:0009c5c6  jarl 0x0008b656,lp
ram:0009c5ca  movea 0xd0,r29,r6
ram:0009c5ce  ld.hu 0xd6[r29],r17
ram:0009c5d2  andi 0xff,r17,r16
ram:0009c5d6  ori 0x100,r16,r15
ram:0009c5da  mov r15,r14
ram:0009c5dc  zxh r14
ram:0009c5de  mov r14,r13
ram:0009c5e0  mov r13,r7
ram:0009c5e2  jarl 0x0008b3de,lp
ram:0009c5e6  movea 0x1e0,r29,r6
ram:0009c5ea  ld.hu 0x1e6[r29],r12
ram:0009c5ee  andi 0xff,r12,r11
ram:0009c5f2  ori 0x100,r11,r10
ram:0009c5f6  mov r10,r17
ram:0009c5f8  zxh r17
ram:0009c5fa  mov r17,r16
ram:0009c5fc  mov r16,r7
ram:0009c5fe  jarl 0x0008b3de,lp
ram:0009c602  movea 0x2f0,r29,r6
ram:0009c606  ld.hu 0x2f6[r29],r15
ram:0009c60a  andi 0xff,r15,r14
ram:0009c60e  ori 0x100,r14,r13
ram:0009c612  mov r13,r12
ram:0009c614  zxh r12
ram:0009c616  mov r12,r11
ram:0009c618  mov r11,r7
ram:0009c61a  jarl 0x0008b3de,lp
ram:0009c61e  st.b r0,0x8c[r29]
ram:0009c622  ld.w 0x4[sp],lp
ram:0009c626  ld.w 0x0[sp],r29
ram:0009c62a  add 0x8,sp
ram:0009c62c  jmp [lp]
*/
