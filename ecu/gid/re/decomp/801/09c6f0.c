// FUN_ram_0009c6f0 @ ram:0009c6f0  (262 bytes)

void FUN_ram_0009c6f0(int param_1)

{
  FUN_ram_0008c0b6(param_1 + 0xd0,0xa0);
  FUN_ram_0008c01c(param_1 + 0xd0,0x1d);
  FUN_ram_0008c0b6(param_1 + 0x1e0,0xa0);
  FUN_ram_0008c01c(param_1 + 0x1e0,0x1e);
  FUN_ram_0008c0b6(param_1 + 0x2f0,0xa0);
  FUN_ram_0008c01c(param_1 + 0x2f0,0x1f);
  FUN_ram_0008c0b6(param_1 + 0x400,0xa0);
  FUN_ram_0008c01c(param_1 + 0x400,0x20);
  FUN_ram_0008bda4(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x8100);
  FUN_ram_0008bda4(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x8100);
  FUN_ram_0008bda4(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x8100);
  FUN_ram_0008bda4(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff | 0x8100);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  FUN_ram_0008f2ba(param_1,6);
  return;
}


/* ---- disassembly ----
ram:0009c6f0  add -0x8,sp
ram:0009c6f2  st.w lp,0x4[sp]
ram:0009c6f6  st.w r29,0x0[sp]
ram:0009c6fa  mov r6,r29
ram:0009c6fc  movea 0xd0,r29,r6
ram:0009c700  movea 0xa0,r0,r7
ram:0009c704  jarl 0x0008c0b6,lp
ram:0009c708  movea 0xd0,r29,r6
ram:0009c70c  movea 0x1d,r0,r7
ram:0009c710  jarl 0x0008c01c,lp
ram:0009c714  movea 0x1e0,r29,r6
ram:0009c718  movea 0xa0,r0,r7
ram:0009c71c  jarl 0x0008c0b6,lp
ram:0009c720  movea 0x1e0,r29,r6
ram:0009c724  movea 0x1e,r0,r7
ram:0009c728  jarl 0x0008c01c,lp
ram:0009c72c  movea 0x2f0,r29,r6
ram:0009c730  movea 0xa0,r0,r7
ram:0009c734  jarl 0x0008c0b6,lp
ram:0009c738  movea 0x2f0,r29,r6
ram:0009c73c  movea 0x1f,r0,r7
ram:0009c740  jarl 0x0008c01c,lp
ram:0009c744  movea 0x400,r29,r6
ram:0009c748  movea 0xa0,r0,r7
ram:0009c74c  jarl 0x0008c0b6,lp
ram:0009c750  movea 0x400,r29,r6
ram:0009c754  movea 0x20,r0,r7
ram:0009c758  jarl 0x0008c01c,lp
ram:0009c75c  movea 0xd0,r29,r6
ram:0009c760  ld.hu 0xd6[r29],r17
ram:0009c764  andi 0xff,r17,r16
ram:0009c768  ori 0x8000,r16,r15
ram:0009c76c  ori 0x100,r15,r14
ram:0009c770  mov r14,r13
ram:0009c772  zxh r13
ram:0009c774  mov r13,r12
ram:0009c776  mov r12,r7
ram:0009c778  jarl 0x0008bda4,lp
ram:0009c77c  movea 0x1e0,r29,r6
ram:0009c780  ld.hu 0x1e6[r29],r11
ram:0009c784  andi 0xff,r11,r10
ram:0009c788  ori 0x8000,r10,r17
ram:0009c78c  ori 0x100,r17,r16
ram:0009c790  mov r16,r15
ram:0009c792  zxh r15
ram:0009c794  mov r15,r14
ram:0009c796  mov r14,r7
ram:0009c798  jarl 0x0008bda4,lp
ram:0009c79c  movea 0x2f0,r29,r6
ram:0009c7a0  ld.hu 0x2f6[r29],r13
ram:0009c7a4  andi 0xff,r13,r12
ram:0009c7a8  ori 0x8000,r12,r11
ram:0009c7ac  ori 0x100,r11,r10
ram:0009c7b0  mov r10,r17
ram:0009c7b2  zxh r17
ram:0009c7b4  mov r17,r16
ram:0009c7b6  mov r16,r7
ram:0009c7b8  jarl 0x0008bda4,lp
ram:0009c7bc  movea 0x400,r29,r6
ram:0009c7c0  ld.hu 0x406[r29],r15
ram:0009c7c4  andi 0xff,r15,r14
ram:0009c7c8  ori 0x8000,r14,r13
ram:0009c7cc  ori 0x100,r13,r12
ram:0009c7d0  mov r12,r11
ram:0009c7d2  zxh r11
ram:0009c7d4  mov r11,r10
ram:0009c7d6  mov r10,r7
ram:0009c7d8  jarl 0x0008bda4,lp
ram:0009c7dc  mov 0x1,r17
ram:0009c7de  st.b r17,0x8c[r29]
ram:0009c7e2  mov r29,r6
ram:0009c7e4  mov 0x6,r7
ram:0009c7e6  jarl 0x0008f2ba,lp
ram:0009c7ea  ld.w 0x4[sp],lp
ram:0009c7ee  ld.w 0x0[sp],r29
ram:0009c7f2  add 0x8,sp
ram:0009c7f4  jmp [lp]
*/
