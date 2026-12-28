// FUN_ram_0009c604 @ ram:0009c604  (236 bytes)

void FUN_ram_0009c604(int param_1)

{
  FUN_ram_0008c0b6(param_1 + 0xd0,0xa0);
  FUN_ram_0008c01c(param_1 + 0xd0,0x1d);
  FUN_ram_0008c0b6(param_1 + 0x1e0,0xa0);
  FUN_ram_0008c01c(param_1 + 0x1e0,0x1e);
  FUN_ram_0008c0b6(param_1 + 0x2f0,0xa0);
  FUN_ram_0008c01c(param_1 + 0x2f0,0x1f);
  FUN_ram_0008c0b6(param_1 + 0x400,0xa0);
  FUN_ram_0008c01c(param_1 + 0x400,0x20);
  FUN_ram_0008bda4(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x100);
  FUN_ram_0008bda4(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x100);
  FUN_ram_0008bda4(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x100);
  FUN_ram_0008bda4(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff | 0x100);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009c604  add -0x8,sp
ram:0009c606  st.w lp,0x4[sp]
ram:0009c60a  st.w r29,0x0[sp]
ram:0009c60e  mov r6,r29
ram:0009c610  movea 0xd0,r29,r6
ram:0009c614  movea 0xa0,r0,r7
ram:0009c618  jarl 0x0008c0b6,lp
ram:0009c61c  movea 0xd0,r29,r6
ram:0009c620  movea 0x1d,r0,r7
ram:0009c624  jarl 0x0008c01c,lp
ram:0009c628  movea 0x1e0,r29,r6
ram:0009c62c  movea 0xa0,r0,r7
ram:0009c630  jarl 0x0008c0b6,lp
ram:0009c634  movea 0x1e0,r29,r6
ram:0009c638  movea 0x1e,r0,r7
ram:0009c63c  jarl 0x0008c01c,lp
ram:0009c640  movea 0x2f0,r29,r6
ram:0009c644  movea 0xa0,r0,r7
ram:0009c648  jarl 0x0008c0b6,lp
ram:0009c64c  movea 0x2f0,r29,r6
ram:0009c650  movea 0x1f,r0,r7
ram:0009c654  jarl 0x0008c01c,lp
ram:0009c658  movea 0x400,r29,r6
ram:0009c65c  movea 0xa0,r0,r7
ram:0009c660  jarl 0x0008c0b6,lp
ram:0009c664  movea 0x400,r29,r6
ram:0009c668  movea 0x20,r0,r7
ram:0009c66c  jarl 0x0008c01c,lp
ram:0009c670  movea 0xd0,r29,r6
ram:0009c674  ld.hu 0xd6[r29],r17
ram:0009c678  andi 0xff,r17,r16
ram:0009c67c  ori 0x100,r16,r15
ram:0009c680  mov r15,r14
ram:0009c682  zxh r14
ram:0009c684  mov r14,r13
ram:0009c686  mov r13,r7
ram:0009c688  jarl 0x0008bda4,lp
ram:0009c68c  movea 0x1e0,r29,r6
ram:0009c690  ld.hu 0x1e6[r29],r12
ram:0009c694  andi 0xff,r12,r11
ram:0009c698  ori 0x100,r11,r10
ram:0009c69c  mov r10,r17
ram:0009c69e  zxh r17
ram:0009c6a0  mov r17,r16
ram:0009c6a2  mov r16,r7
ram:0009c6a4  jarl 0x0008bda4,lp
ram:0009c6a8  movea 0x2f0,r29,r6
ram:0009c6ac  ld.hu 0x2f6[r29],r15
ram:0009c6b0  andi 0xff,r15,r14
ram:0009c6b4  ori 0x100,r14,r13
ram:0009c6b8  mov r13,r12
ram:0009c6ba  zxh r12
ram:0009c6bc  mov r12,r11
ram:0009c6be  mov r11,r7
ram:0009c6c0  jarl 0x0008bda4,lp
ram:0009c6c4  movea 0x400,r29,r6
ram:0009c6c8  ld.hu 0x406[r29],r10
ram:0009c6cc  andi 0xff,r10,r17
ram:0009c6d0  ori 0x100,r17,r16
ram:0009c6d4  mov r16,r15
ram:0009c6d6  zxh r15
ram:0009c6d8  mov r15,r14
ram:0009c6da  mov r14,r7
ram:0009c6dc  jarl 0x0008bda4,lp
ram:0009c6e0  st.b r0,0x8c[r29]
ram:0009c6e4  ld.w 0x4[sp],lp
ram:0009c6e8  ld.w 0x0[sp],r29
ram:0009c6ec  add 0x8,sp
ram:0009c6ee  jmp [lp]
*/
