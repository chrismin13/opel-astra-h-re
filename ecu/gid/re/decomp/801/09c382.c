// FUN_ram_0009c382 @ ram:0009c382  (270 bytes)

void FUN_ram_0009c382(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_2 & 4) != 0) {
    uVar1 = FUN_ram_0009f62e();
    uVar2 = FUN_ram_0009f702(uVar1);
    FUN_ram_0008bda4(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff24);
    FUN_ram_0008bda4(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff24);
    FUN_ram_0008bda4(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff24);
    FUN_ram_0008bda4(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff24);
    if (uVar2 == 0) {
      FUN_ram_0008bda4(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) | 8);
    }
    else if (uVar2 == 1) {
      FUN_ram_0008bda4(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) | 8);
    }
    else if (uVar2 < 3) {
      FUN_ram_0008bda4(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) | 8);
    }
    else if (uVar2 == 3) {
      FUN_ram_0008bda4(param_1 + 0x400,*(ushort *)(param_1 + 0x406) | 8);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009c382  add -0xc,sp
ram:0009c384  st.w lp,0x8[sp]
ram:0009c388  st.w r28,0x4[sp]
ram:0009c38c  st.w r29,0x0[sp]
ram:0009c390  mov r6,r29
ram:0009c392  zxh r7
ram:0009c394  mov r7,r17
ram:0009c396  andi 0x4,r17,r16
ram:0009c39a  cmp r0,r16
ram:0009c39c  be 0x0009c480
ram:0009c39e  jarl 0x0009f62e,lp
ram:0009c3a2  mov r10,r6
ram:0009c3a4  jarl 0x0009f702,lp
ram:0009c3a8  mov r10,r28
ram:0009c3aa  movea 0xd0,r29,r6
ram:0009c3ae  ld.hu 0xd6[r29],r15
ram:0009c3b2  andi 0xff24,r15,r14
ram:0009c3b6  mov r14,r13
ram:0009c3b8  zxh r13
ram:0009c3ba  mov r13,r12
ram:0009c3bc  mov r12,r7
ram:0009c3be  jarl 0x0008bda4,lp
ram:0009c3c2  movea 0x1e0,r29,r6
ram:0009c3c6  ld.hu 0x1e6[r29],r11
ram:0009c3ca  andi 0xff24,r11,r10
ram:0009c3ce  mov r10,r17
ram:0009c3d0  zxh r17
ram:0009c3d2  mov r17,r16
ram:0009c3d4  mov r16,r7
ram:0009c3d6  jarl 0x0008bda4,lp
ram:0009c3da  movea 0x2f0,r29,r6
ram:0009c3de  ld.hu 0x2f6[r29],r15
ram:0009c3e2  andi 0xff24,r15,r14
ram:0009c3e6  mov r14,r13
ram:0009c3e8  zxh r13
ram:0009c3ea  mov r13,r12
ram:0009c3ec  mov r12,r7
ram:0009c3ee  jarl 0x0008bda4,lp
ram:0009c3f2  movea 0x400,r29,r6
ram:0009c3f6  ld.hu 0x406[r29],r11
ram:0009c3fa  andi 0xff24,r11,r10
ram:0009c3fe  mov r10,r17
ram:0009c400  zxh r17
ram:0009c402  mov r17,r16
ram:0009c404  mov r16,r7
ram:0009c406  jarl 0x0008bda4,lp
ram:0009c40a  mov r28,r10
ram:0009c40c  cmp 0x1,r10
ram:0009c40e  bc 0x0009c41a
ram:0009c410  be 0x0009c434
ram:0009c412  cmp 0x3,r10
ram:0009c414  bc 0x0009c44e
ram:0009c416  be 0x0009c468
ram:0009c418  br 0x0009c480
ram:0009c41a  LAB_ram_0009c41a: movea 0xd0,r29,r6
ram:0009c41e  ld.hu 0xd6[r29],r15
ram:0009c422  ori 0x8,r15,r14
ram:0009c426  mov r14,r13
ram:0009c428  zxh r13
ram:0009c42a  mov r13,r12
ram:0009c42c  mov r12,r7
ram:0009c42e  jarl 0x0008bda4,lp
ram:0009c432  br 0x0009c480
ram:0009c434  LAB_ram_0009c434: movea 0x1e0,r29,r6
ram:0009c438  ld.hu 0x1e6[r29],r11
ram:0009c43c  ori 0x8,r11,r10
ram:0009c440  mov r10,r17
ram:0009c442  zxh r17
ram:0009c444  mov r17,r16
ram:0009c446  mov r16,r7
ram:0009c448  jarl 0x0008bda4,lp
ram:0009c44c  br 0x0009c480
ram:0009c44e  LAB_ram_0009c44e: movea 0x2f0,r29,r6
ram:0009c452  ld.hu 0x2f6[r29],r15
ram:0009c456  ori 0x8,r15,r14
ram:0009c45a  mov r14,r13
ram:0009c45c  zxh r13
ram:0009c45e  mov r13,r12
ram:0009c460  mov r12,r7
ram:0009c462  jarl 0x0008bda4,lp
ram:0009c466  br 0x0009c480
ram:0009c468  LAB_ram_0009c468: movea 0x400,r29,r6
ram:0009c46c  ld.hu 0x406[r29],r11
ram:0009c470  ori 0x8,r11,r10
ram:0009c474  mov r10,r17
ram:0009c476  zxh r17
ram:0009c478  mov r17,r16
ram:0009c47a  mov r16,r7
ram:0009c47c  jarl 0x0008bda4,lp
ram:0009c480  LAB_ram_0009c480: ld.w 0x8[sp],lp
ram:0009c484  ld.w 0x0[sp],r29
ram:0009c488  ld.w 0x4[sp],r28
ram:0009c48c  add 0xc,sp
ram:0009c48e  jmp [lp]
*/
