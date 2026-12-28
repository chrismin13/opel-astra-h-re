// FUN_ram_0009c362 @ ram:0009c362  (194 bytes)

void FUN_ram_0009c362(int param_1,int param_2)

{
  FUN_ram_0008b3de(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff24);
  FUN_ram_0008b3de(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff24);
  FUN_ram_0008b3de(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff24);
  if (param_2 == 0) {
    FUN_ram_0008b3de(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) | 8);
  }
  else if (param_2 == 1) {
    FUN_ram_0008b3de(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) | 8);
  }
  else if (param_2 == 2) {
    FUN_ram_0008b3de(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) | 8);
  }
  return;
}


/* ---- disassembly ----
ram:0009c362  add -0xc,sp
ram:0009c364  st.w lp,0x8[sp]
ram:0009c368  st.w r28,0x4[sp]
ram:0009c36c  st.w r29,0x0[sp]
ram:0009c370  mov r6,r29
ram:0009c372  mov r7,r28
ram:0009c374  movea 0xd0,r29,r6
ram:0009c378  ld.hu 0xd6[r29],r17
ram:0009c37c  andi 0xff24,r17,r16
ram:0009c380  mov r16,r15
ram:0009c382  zxh r15
ram:0009c384  mov r15,r14
ram:0009c386  mov r14,r7
ram:0009c388  jarl 0x0008b3de,lp
ram:0009c38c  movea 0x1e0,r29,r6
ram:0009c390  ld.hu 0x1e6[r29],r13
ram:0009c394  andi 0xff24,r13,r12
ram:0009c398  mov r12,r11
ram:0009c39a  zxh r11
ram:0009c39c  mov r11,r10
ram:0009c39e  mov r10,r7
ram:0009c3a0  jarl 0x0008b3de,lp
ram:0009c3a4  movea 0x2f0,r29,r6
ram:0009c3a8  ld.hu 0x2f6[r29],r17
ram:0009c3ac  andi 0xff24,r17,r16
ram:0009c3b0  mov r16,r15
ram:0009c3b2  zxh r15
ram:0009c3b4  mov r15,r14
ram:0009c3b6  mov r14,r7
ram:0009c3b8  jarl 0x0008b3de,lp
ram:0009c3bc  mov r28,r10
ram:0009c3be  cmp 0x1,r10
ram:0009c3c0  bc 0x0009c3e2
ram:0009c3c2  be 0x0009c3fc
ram:0009c3c4  cmp 0x2,r10
ram:0009c3c6  bne 0x0009c414
ram:0009c3c8  movea 0xd0,r29,r6
ram:0009c3cc  ld.hu 0xd6[r29],r13
ram:0009c3d0  ori 0x8,r13,r12
ram:0009c3d4  mov r12,r11
ram:0009c3d6  zxh r11
ram:0009c3d8  mov r11,r10
ram:0009c3da  mov r10,r7
ram:0009c3dc  jarl 0x0008b3de,lp
ram:0009c3e0  br 0x0009c414
ram:0009c3e2  LAB_ram_0009c3e2: movea 0x1e0,r29,r6
ram:0009c3e6  ld.hu 0x1e6[r29],r17
ram:0009c3ea  ori 0x8,r17,r16
ram:0009c3ee  mov r16,r15
ram:0009c3f0  zxh r15
ram:0009c3f2  mov r15,r14
ram:0009c3f4  mov r14,r7
ram:0009c3f6  jarl 0x0008b3de,lp
ram:0009c3fa  br 0x0009c414
ram:0009c3fc  LAB_ram_0009c3fc: movea 0x2f0,r29,r6
ram:0009c400  ld.hu 0x2f6[r29],r13
ram:0009c404  ori 0x8,r13,r12
ram:0009c408  mov r12,r11
ram:0009c40a  zxh r11
ram:0009c40c  mov r11,r10
ram:0009c40e  mov r10,r7
ram:0009c410  jarl 0x0008b3de,lp
ram:0009c414  LAB_ram_0009c414: ld.w 0x8[sp],lp
ram:0009c418  ld.w 0x0[sp],r29
ram:0009c41c  ld.w 0x4[sp],r28
ram:0009c420  add 0xc,sp
ram:0009c422  jmp [lp]
*/
