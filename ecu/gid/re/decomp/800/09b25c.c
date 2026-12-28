// FUN_ram_0009b25c @ ram:0009b25c  (446 bytes)

void FUN_ram_0009b25c(int param_1)

{
  int iVar1;
  
  FUN_ram_0008b656(param_1 + 0x2f8,0x19);
  FUN_ram_0008b656(param_1 + 0x408,0x1a);
  FUN_ram_0008b656(param_1 + 0x518,0x1b);
  FUN_ram_0008b3de(param_1 + 0x2f8,*(ushort *)(param_1 + 0x2fe) & 0x3fff | 0x8000);
  FUN_ram_0008b3de(param_1 + 0x408,*(ushort *)(param_1 + 0x40e) & 0x3fff | 0x8000);
  iVar1 = FUN_ram_0003688e(&DAT_ram_01003f6c);
  if (iVar1 == 0) {
    FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
  }
  else {
    iVar1 = FUN_ram_00036882(&DAT_ram_01003f6c);
    if ((iVar1 == 0) && (iVar1 = FUN_ram_00036876(&DAT_ram_01003f6c), iVar1 == 0)) {
      FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
    }
    else {
      iVar1 = FUN_ram_00036882(&DAT_ram_01003f6c);
      if ((iVar1 == 0) &&
         ((iVar1 = FUN_ram_00036876(&DAT_ram_01003f6c), iVar1 != 0 &&
          (iVar1 = FUN_ram_0003688e(&DAT_ram_01003f6c), iVar1 != 0)))) {
        FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
      }
      else {
        FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0xbfff);
        iVar1 = FUN_ram_00036882(&DAT_ram_01003f6c);
        if (iVar1 == 0) {
          FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0x7fff);
        }
        else {
          FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x8000);
        }
        iVar1 = FUN_ram_00036876(&DAT_ram_01003f6c);
        if (iVar1 == 0) {
          FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0xfff7);
        }
        else {
          FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 8);
        }
      }
    }
  }
  FUN_ram_0008e8f4(param_1,5);
  *(undefined4 *)(param_1 + 0x8c) = 1;
  return;
}


/* ---- disassembly ----
ram:0009b25c  add -0x8,sp
ram:0009b25e  st.w lp,0x4[sp]
ram:0009b262  st.w r29,0x0[sp]
ram:0009b266  mov r6,r29
ram:0009b268  movea 0x2f8,r29,r6
ram:0009b26c  movea 0x19,r0,r7
ram:0009b270  jarl 0x0008b656,lp
ram:0009b274  movea 0x408,r29,r6
ram:0009b278  movea 0x1a,r0,r7
ram:0009b27c  jarl 0x0008b656,lp
ram:0009b280  movea 0x518,r29,r6
ram:0009b284  movea 0x1b,r0,r7
ram:0009b288  jarl 0x0008b656,lp
ram:0009b28c  movea 0x2f8,r29,r6
ram:0009b290  ld.hu 0x2fe[r29],r17
ram:0009b294  andi 0x3fff,r17,r16
ram:0009b298  ori 0x8000,r16,r15
ram:0009b29c  mov r15,r14
ram:0009b29e  zxh r14
ram:0009b2a0  mov r14,r13
ram:0009b2a2  mov r13,r7
ram:0009b2a4  jarl 0x0008b3de,lp
ram:0009b2a8  movea 0x408,r29,r6
ram:0009b2ac  ld.hu 0x40e[r29],r12
ram:0009b2b0  andi 0x3fff,r12,r11
ram:0009b2b4  ori 0x8000,r11,r10
ram:0009b2b8  mov r10,r17
ram:0009b2ba  zxh r17
ram:0009b2bc  mov r17,r16
ram:0009b2be  mov r16,r7
ram:0009b2c0  jarl 0x0008b3de,lp
ram:0009b2c4  mov 0x1003f6c,r6
ram:0009b2ca  jarl 0x0003688e,lp
ram:0009b2ce  cmp r0,r10
ram:0009b2d0  bne 0x0009b2ee
ram:0009b2d2  movea 0x518,r29,r6
ram:0009b2d6  ld.hu 0x51e[r29],r15
ram:0009b2da  ori 0x4000,r15,r14
ram:0009b2de  mov r14,r13
ram:0009b2e0  zxh r13
ram:0009b2e2  mov r13,r12
ram:0009b2e4  mov r12,r7
ram:0009b2e6  jarl 0x0008b3de,lp
ram:0009b2ea  jr 0x0009b400
ram:0009b2ee  LAB_ram_0009b2ee: mov 0x1003f6c,r6
ram:0009b2f4  jarl 0x00036882,lp
ram:0009b2f8  cmp r0,r10
ram:0009b2fa  bne 0x0009b324
ram:0009b2fc  mov 0x1003f6c,r6
ram:0009b302  jarl 0x00036876,lp
ram:0009b306  cmp r0,r10
ram:0009b308  bne 0x0009b324
ram:0009b30a  movea 0x518,r29,r6
ram:0009b30e  ld.hu 0x51e[r29],r11
ram:0009b312  ori 0x4000,r11,r10
ram:0009b316  mov r10,r17
ram:0009b318  zxh r17
ram:0009b31a  mov r17,r16
ram:0009b31c  mov r16,r7
ram:0009b31e  jarl 0x0008b3de,lp
ram:0009b322  br 0x0009b400
ram:0009b324  LAB_ram_0009b324: mov 0x1003f6c,r6
ram:0009b32a  jarl 0x00036882,lp
ram:0009b32e  cmp r0,r10
ram:0009b330  bne 0x0009b368
ram:0009b332  mov 0x1003f6c,r6
ram:0009b338  jarl 0x00036876,lp
ram:0009b33c  cmp r0,r10
ram:0009b33e  be 0x0009b368
ram:0009b340  mov 0x1003f6c,r6
ram:0009b346  jarl 0x0003688e,lp
ram:0009b34a  cmp r0,r10
ram:0009b34c  be 0x0009b368
ram:0009b34e  movea 0x518,r29,r6
ram:0009b352  ld.hu 0x51e[r29],r15
ram:0009b356  ori 0x4000,r15,r14
ram:0009b35a  mov r14,r13
ram:0009b35c  zxh r13
ram:0009b35e  mov r13,r12
ram:0009b360  mov r12,r7
ram:0009b362  jarl 0x0008b3de,lp
ram:0009b366  br 0x0009b400
ram:0009b368  LAB_ram_0009b368: movea 0x518,r29,r6
ram:0009b36c  ld.hu 0x51e[r29],r11
ram:0009b370  andi 0xbfff,r11,r10
ram:0009b374  mov r10,r17
ram:0009b376  zxh r17
ram:0009b378  mov r17,r16
ram:0009b37a  mov r16,r7
ram:0009b37c  jarl 0x0008b3de,lp
ram:0009b380  mov 0x1003f6c,r6
ram:0009b386  jarl 0x00036882,lp
ram:0009b38a  cmp r0,r10
ram:0009b38c  be 0x0009b3a8
ram:0009b38e  movea 0x518,r29,r6
ram:0009b392  ld.hu 0x51e[r29],r15
ram:0009b396  ori 0x8000,r15,r14
ram:0009b39a  mov r14,r13
ram:0009b39c  zxh r13
ram:0009b39e  mov r13,r12
ram:0009b3a0  mov r12,r7
ram:0009b3a2  jarl 0x0008b3de,lp
ram:0009b3a6  br 0x0009b3c0
ram:0009b3a8  LAB_ram_0009b3a8: movea 0x518,r29,r6
ram:0009b3ac  ld.hu 0x51e[r29],r11
ram:0009b3b0  andi 0x7fff,r11,r10
ram:0009b3b4  mov r10,r17
ram:0009b3b6  zxh r17
ram:0009b3b8  mov r17,r16
ram:0009b3ba  mov r16,r7
ram:0009b3bc  jarl 0x0008b3de,lp
ram:0009b3c0  LAB_ram_0009b3c0: mov 0x1003f6c,r6
ram:0009b3c6  jarl 0x00036876,lp
ram:0009b3ca  cmp r0,r10
ram:0009b3cc  be 0x0009b3e8
ram:0009b3ce  movea 0x518,r29,r6
ram:0009b3d2  ld.hu 0x51e[r29],r15
ram:0009b3d6  ori 0x8,r15,r14
ram:0009b3da  mov r14,r13
ram:0009b3dc  zxh r13
ram:0009b3de  mov r13,r12
ram:0009b3e0  mov r12,r7
ram:0009b3e2  jarl 0x0008b3de,lp
ram:0009b3e6  br 0x0009b400
ram:0009b3e8  LAB_ram_0009b3e8: movea 0x518,r29,r6
ram:0009b3ec  ld.hu 0x51e[r29],r11
ram:0009b3f0  andi 0xfff7,r11,r10
ram:0009b3f4  mov r10,r17
ram:0009b3f6  zxh r17
ram:0009b3f8  mov r17,r16
ram:0009b3fa  mov r16,r7
ram:0009b3fc  jarl 0x0008b3de,lp
ram:0009b400  LAB_ram_0009b400: mov r29,r6
ram:0009b402  mov 0x5,r7
ram:0009b404  jarl 0x0008e8f4,lp
ram:0009b408  mov 0x1,r15
ram:0009b40a  st.w r15,0x8c[r29]
ram:0009b40e  ld.w 0x4[sp],lp
ram:0009b412  ld.w 0x0[sp],r29
ram:0009b416  add 0x8,sp
ram:0009b418  jmp [lp]
*/
