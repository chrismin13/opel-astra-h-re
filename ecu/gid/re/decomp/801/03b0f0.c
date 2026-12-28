// FUN_ram_0003b0f0 @ ram:0003b0f0  (520 bytes)

void FUN_ram_0003b0f0(undefined4 param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  sVar1 = FUN_ram_000089ea();
  if ((*(int *)(&DAT_ram_010579d8 + sVar1 * 0x27c) != 0) ||
     (*(short *)(&DAT_ram_010579dc + sVar1 * 0x27c) != 0)) {
    FUN_ram_00038d72(&local_18);
    FUN_ram_00038dec(&local_20,*(undefined4 *)(&DAT_ram_010579d8 + sVar1 * 0x27c),
                     *(undefined4 *)(&DAT_ram_010579dc + sVar1 * 0x27c),local_18,uStack_14);
    FUN_ram_00038e70(&DAT_ram_010579c0,DAT_ram_010579c0,DAT_ram_010579c4,local_20,uStack_1c);
    FUN_ram_00038e70(&DAT_ram_010579c8,DAT_ram_010579c8,DAT_ram_010579cc,local_20,uStack_1c);
    FUN_ram_00038e70(&DAT_ram_010579e0 + sVar1 * 0x27c,
                     *(undefined4 *)(&DAT_ram_010579e0 + sVar1 * 0x27c),
                     *(undefined4 *)(&DAT_ram_010579e4 + sVar1 * 0x27c),local_20,uStack_1c);
    *(int *)(&DAT_ram_010579f4 + sVar1 * 0x27c) = *(int *)(&DAT_ram_010579f4 + sVar1 * 0x27c) + 1;
    uVar2 = FUN_ram_00038eec(local_20,uStack_1c);
    if (*(uint *)(&DAT_ram_010579f0 + sVar1 * 0x27c) < uVar2) {
      *(uint *)(&DAT_ram_010579f0 + sVar1 * 0x27c) = uVar2;
    }
    iVar3 = FUN_ram_0003b030(&DAT_ram_010579d8 + sVar1 * 0x27c,param_1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      FUN_ram_00038e70(iVar3 + 4,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),local_20,
                       uStack_1c);
      if (*(uint *)(iVar3 + 0x10) < uVar2) {
        *(uint *)(iVar3 + 0x10) = uVar2;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003b0f0  addi -0x24,sp,sp
ram:0003b0f4  st.w lp,0x20[sp]
ram:0003b0f8  st.w r27,0x1c[sp]
ram:0003b0fc  st.w r28,0x18[sp]
ram:0003b100  st.w r29,0x14[sp]
ram:0003b104  mov r6,r27
ram:0003b106  jarl 0x000089ea,lp
ram:0003b10a  mov r10,r29
ram:0003b10c  mov r29,r17
ram:0003b10e  sxh r17
ram:0003b110  mulhi 0x27c,r17,r16
ram:0003b114  mov 0x10579d8,r14
ram:0003b11a  mov r16,r15
ram:0003b11c  add r14,r15
ram:0003b11e  ld.w 0x0[r15],r13
ram:0003b122  cmp r0,r13
ram:0003b124  bne 0x0003b144
ram:0003b126  mov r29,r12
ram:0003b128  sxh r12
ram:0003b12a  mulhi 0x27c,r12,r11
ram:0003b12e  mov 0x10579d8,r17
ram:0003b134  mov r11,r10
ram:0003b136  add r17,r10
ram:0003b138  ld.hu 0x4[r10],r16
ram:0003b13c  cmp r0,r16
ram:0003b13e  bne 0x0003b144
ram:0003b140  jr 0x0003b2e2
ram:0003b144  LAB_ram_0003b144: movea 0xc,sp,r6
ram:0003b148  jarl 0x00038d72,lp
ram:0003b14c  mov r29,r15
ram:0003b14e  sxh r15
ram:0003b150  mulhi 0x27c,r15,r14
ram:0003b154  mov 0x10579d8,r12
ram:0003b15a  mov r14,r13
ram:0003b15c  add r12,r13
ram:0003b15e  mov r13,r10
ram:0003b160  ld.w 0x0[r10],r7
ram:0003b164  ld.w 0x4[r10],r8
ram:0003b168  movea 0xc,sp,r10
ram:0003b16c  ld.w 0x0[r10],r9
ram:0003b170  ld.w 0x10[sp],r11
ram:0003b174  st.w r11,0x0[sp]
ram:0003b178  movea 0x4,sp,r6
ram:0003b17c  jarl 0x00038dec,lp
ram:0003b180  mov 0x10579c0,r10
ram:0003b186  ld.w 0x0[r10],r7
ram:0003b18a  ld.w 0x4[r10],r8
ram:0003b18e  movea 0x4,sp,r10
ram:0003b192  ld.w 0x0[r10],r9
ram:0003b196  ld.w 0x8[sp],r10
ram:0003b19a  st.w r10,0x0[sp]
ram:0003b19e  mov 0x10579c0,r6
ram:0003b1a4  jarl 0x00038e70,lp
ram:0003b1a8  mov 0x10579c8,r10
ram:0003b1ae  ld.w 0x0[r10],r7
ram:0003b1b2  ld.w 0x4[r10],r8
ram:0003b1b6  movea 0x4,sp,r10
ram:0003b1ba  ld.w 0x0[r10],r9
ram:0003b1be  ld.w 0x8[sp],r17
ram:0003b1c2  st.w r17,0x0[sp]
ram:0003b1c6  mov 0x10579c8,r6
ram:0003b1cc  jarl 0x00038e70,lp
ram:0003b1d0  mov r29,r16
ram:0003b1d2  sxh r16
ram:0003b1d4  mulhi 0x27c,r16,r15
ram:0003b1d8  mov 0x10579d8,r13
ram:0003b1de  mov r15,r14
ram:0003b1e0  add r13,r14
ram:0003b1e2  movea 0x8,r14,r6
ram:0003b1e6  mov r29,r12
ram:0003b1e8  sxh r12
ram:0003b1ea  mulhi 0x27c,r12,r11
ram:0003b1ee  mov 0x10579d8,r17
ram:0003b1f4  mov r11,r10
ram:0003b1f6  add r17,r10
ram:0003b1f8  movea 0x8,r10,r10
ram:0003b1fc  ld.w 0x0[r10],r7
ram:0003b200  ld.w 0x4[r10],r8
ram:0003b204  movea 0x4,sp,r10
ram:0003b208  ld.w 0x0[r10],r9
ram:0003b20c  ld.w 0x8[sp],r16
ram:0003b210  st.w r16,0x0[sp]
ram:0003b214  jarl 0x00038e70,lp
ram:0003b218  mov r29,r15
ram:0003b21a  sxh r15
ram:0003b21c  mulhi 0x27c,r15,r14
ram:0003b220  mov 0x10579d8,r12
ram:0003b226  mov r14,r13
ram:0003b228  add r12,r13
ram:0003b22a  mov r29,r11
ram:0003b22c  sxh r11
ram:0003b22e  mulhi 0x27c,r11,r10
ram:0003b232  mov 0x10579d8,r16
ram:0003b238  mov r10,r17
ram:0003b23a  add r16,r17
ram:0003b23c  ld.w 0x1c[r17],r15
ram:0003b240  add 0x1,r15
ram:0003b242  st.w r15,0x1c[r17]
ram:0003b246  movea 0x4,sp,r10
ram:0003b24a  ld.w 0x0[r10],r6
ram:0003b24e  ld.w 0x4[r10],r7
ram:0003b252  jarl 0x00038eec,lp
ram:0003b256  mov r10,r28
ram:0003b258  mov r29,r14
ram:0003b25a  sxh r14
ram:0003b25c  mulhi 0x27c,r14,r13
ram:0003b260  mov 0x10579d8,r11
ram:0003b266  mov r13,r12
ram:0003b268  add r11,r12
ram:0003b26a  ld.w 0x18[r12],r10
ram:0003b26e  cmp r10,r28
ram:0003b270  bnh 0x0003b288
ram:0003b272  mov r29,r17
ram:0003b274  sxh r17
ram:0003b276  mulhi 0x27c,r17,r16
ram:0003b27a  mov 0x10579d8,r14
ram:0003b280  mov r16,r15
ram:0003b282  add r14,r15
ram:0003b284  st.w r28,0x18[r15]
ram:0003b288  LAB_ram_0003b288: mov r29,r13
ram:0003b28a  sxh r13
ram:0003b28c  mulhi 0x27c,r13,r12
ram:0003b290  mov 0x10579d8,r10
ram:0003b296  mov r12,r11
ram:0003b298  add r10,r11
ram:0003b29a  mov r11,r6
ram:0003b29c  mov r27,r7
ram:0003b29e  jarl 0x0003b030,lp
ram:0003b2a2  mov r10,r29
ram:0003b2a4  cmp r0,r29
ram:0003b2a6  be 0x0003b2e2
ram:0003b2a8  ld.w 0xc[r29],r17
ram:0003b2ac  add 0x1,r17
ram:0003b2ae  st.w r17,0xc[r29]
ram:0003b2b2  movea 0x4,r29,r6
ram:0003b2b6  movea 0x4,r29,r10
ram:0003b2ba  ld.w 0x0[r10],r7
ram:0003b2be  ld.w 0x4[r10],r8
ram:0003b2c2  movea 0x4,sp,r10
ram:0003b2c6  ld.w 0x0[r10],r9
ram:0003b2ca  ld.w 0x8[sp],r16
ram:0003b2ce  st.w r16,0x0[sp]
ram:0003b2d2  jarl 0x00038e70,lp
ram:0003b2d6  ld.w 0x10[r29],r15
ram:0003b2da  cmp r15,r28
ram:0003b2dc  bnh 0x0003b2e2
ram:0003b2de  st.w r28,0x10[r29]
ram:0003b2e2  LAB_ram_0003b2e2: ld.w 0x20[sp],lp
ram:0003b2e6  ld.w 0x14[sp],r29
ram:0003b2ea  ld.w 0x18[sp],r28
ram:0003b2ee  ld.w 0x1c[sp],r27
ram:0003b2f2  addi 0x24,sp,sp
ram:0003b2f6  jmp [lp]
*/
