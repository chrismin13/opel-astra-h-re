// FUN_ram_0001f1fa @ ram:0001f1fa  (388 bytes)

uint FUN_ram_0001f1fa(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  if (*(ushort *)(DAT_ram_01003330 + 8) < 2) {
    uVar4 = 0x212;
  }
  else {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01003330 + 4) + 1);
    iVar2 = FUN_ram_000203ee(&diag_dids_2,0x10,0,0x17,bVar1);
    if (iVar2 == 0xffff) {
      uVar4 = 0x231;
    }
    else {
      iVar3 = iVar2 * 0x10;
      if ((*(int *)(&DAT_ram_000cb1b8 + iVar3) == 1) ||
         ((*(int *)(&DAT_ram_000cb1b8 + iVar3) == 2 && (DAT_ram_01003354 == '\0')))) {
        uVar4 = 0x231;
      }
      else {
        bStack_11 = (char)*(undefined2 *)(DAT_ram_01003330 + 8) - 2;
        if ((bStack_11 < (byte)(&DAT_ram_000cb1b1)[iVar3]) ||
           ((byte)(&DAT_ram_000cb1b2)[iVar3] < bStack_11)) {
          uVar4 = 0x212;
        }
        else {
          uVar4 = (*(code *)(&PTR_FUN_ram_00041a84_ram_000cb1bc)[iVar2 * 4])
                            (param_1,*(int *)(DAT_ram_01003330 + 4) + 2,&bStack_11,1);
          if (uVar4 == 0) {
            *DAT_ram_01003370 = **(byte **)(DAT_ram_01003330 + 4) | 0x40;
            DAT_ram_01003370[1] = bVar1;
            DAT_ram_01003374 = 2;
            DAT_ram_0100337b = 1;
            uVar4 = 0x300;
          }
          else if (uVar4 == 0x78) {
            uVar4 = 0x400;
          }
          else {
            uVar4 = uVar4 & 0xffff | 0x200;
          }
        }
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0001f1fa  addi -0x18,sp,sp
ram:0001f1fe  st.w lp,0x14[sp]
ram:0001f202  st.w r27,0x10[sp]
ram:0001f206  st.w r28,0xc[sp]
ram:0001f20a  st.w r29,0x8[sp]
ram:0001f20e  mov r6,r28
ram:0001f210  zxb r28
ram:0001f212  movhi 0x100,r0,r17
ram:0001f216  ld.w 0x3330[r17],r17
ram:0001f21a  ld.hu 0x8[r17],r16
ram:0001f21e  cmp 0x2,r16
ram:0001f220  bnc 0x0001f22a
ram:0001f222  movea 0x212,r0,r11
ram:0001f226  jr 0x0001f366
ram:0001f22a  LAB_ram_0001f22a: movhi 0x100,r0,r14
ram:0001f22e  ld.w 0x3330[r14],r14
ram:0001f232  ld.w 0x4[r14],r15
ram:0001f236  add 0x1,r15
ram:0001f238  ld.bu 0x0[r15],r27
ram:0001f23c  mov 0xcb1b0,r6
ram:0001f242  mov r27,r13
ram:0001f244  st.w r13,0x0[sp]
ram:0001f248  movea 0x10,r0,r7
ram:0001f24c  mov 0x0,r8
ram:0001f24e  movea 0x17,r0,r9
ram:0001f252  jarl 0x000203ee,lp
ram:0001f256  mov r10,r11
ram:0001f258  mov r11,r12
ram:0001f25a  xori 0xffff,r12,r0
ram:0001f25e  bne 0x0001f268
ram:0001f260  movea 0x231,r0,r11
ram:0001f264  jr 0x0001f366
ram:0001f268  LAB_ram_0001f268: mov r11,r10
ram:0001f26a  shl 0x4,r10
ram:0001f26c  mov r10,r11
ram:0001f26e  mov 0xcb1b0,r17
ram:0001f274  mov r11,r29
ram:0001f276  add r17,r29
ram:0001f278  ld.w 0x8[r29],r16
ram:0001f27c  cmp 0x1,r16
ram:0001f27e  be 0x0001f294
ram:0001f280  ld.w 0x8[r29],r15
ram:0001f284  cmp 0x2,r15
ram:0001f286  bne 0x0001f29a
ram:0001f288  movhi 0x100,r0,r14
ram:0001f28c  ld.bu 0x3354[r14],r14
ram:0001f290  cmp r0,r14
ram:0001f292  bne 0x0001f29a
ram:0001f294  LAB_ram_0001f294: movea 0x231,r0,r11
ram:0001f298  br 0x0001f366
ram:0001f29a  LAB_ram_0001f29a: movhi 0x100,r0,r13
ram:0001f29e  ld.w 0x3330[r13],r13
ram:0001f2a2  ld.hu 0x8[r13],r12
ram:0001f2a6  addi -0x2,r12,r11
ram:0001f2aa  mov r11,r10
ram:0001f2ac  zxb r10
ram:0001f2ae  st.b r10,0x7[sp]
ram:0001f2b2  ld.bu 0x7[sp],r17
ram:0001f2b6  ld.bu 0x1[r29],r16
ram:0001f2ba  cmp r16,r17
ram:0001f2bc  bc 0x0001f2ca
ram:0001f2be  ld.bu 0x7[sp],r15
ram:0001f2c2  ld.bu 0x2[r29],r14
ram:0001f2c6  cmp r14,r15
ram:0001f2c8  bnh 0x0001f2d0
ram:0001f2ca  LAB_ram_0001f2ca: movea 0x212,r0,r11
ram:0001f2ce  br 0x0001f366
ram:0001f2d0  LAB_ram_0001f2d0: mov r28,r13
ram:0001f2d2  mov r13,r6
ram:0001f2d4  movhi 0x100,r0,r11
ram:0001f2d8  ld.w 0x3330[r11],r11
ram:0001f2dc  ld.w 0x4[r11],r12
ram:0001f2e0  add 0x2,r12
ram:0001f2e2  mov r12,r7
ram:0001f2e4  movea 0x7,sp,r8
ram:0001f2e8  mov 0x1,r9
ram:0001f2ea  ld.w 0xc[r29],r10
ram:0001f2ee  mov 0x1f2f6,lp
ram:0001f2f4  jmp [r10]
ram:0001f2f6  mov r10,r11
ram:0001f2f8  mov r11,r17
ram:0001f2fa  cmp r0,r17
ram:0001f2fc  bne 0x0001f34a
ram:0001f2fe  movhi 0x100,r0,r16
ram:0001f302  ld.w 0x3370[r16],r16
ram:0001f306  movhi 0x100,r0,r15
ram:0001f30a  ld.w 0x3330[r15],r15
ram:0001f30e  ld.w 0x4[r15],r14
ram:0001f312  ld.bu 0x0[r14],r13
ram:0001f316  ori 0x40,r13,r12
ram:0001f31a  mov r12,r11
ram:0001f31c  zxb r11
ram:0001f31e  st.b r11,0x0[r16]
ram:0001f322  movhi 0x100,r0,r10
ram:0001f326  ld.w 0x3370[r10],r10
ram:0001f32a  add 0x1,r10
ram:0001f32c  st.b r27,0x0[r10]
ram:0001f330  mov 0x2,r17
ram:0001f332  movhi 0x100,r0,r1
ram:0001f336  st.h r17,0x3374[r1]
ram:0001f33a  mov 0x1,r16
ram:0001f33c  movhi 0x100,r0,r1
ram:0001f340  st.b r16,0x337b[r1]
ram:0001f344  movea 0x300,r0,r11
ram:0001f348  br 0x0001f366
ram:0001f34a  LAB_ram_0001f34a: mov r11,r15
ram:0001f34c  addi -0x78,r15,r0
ram:0001f350  bne 0x0001f358
ram:0001f352  movea 0x400,r0,r11
ram:0001f356  br 0x0001f366
ram:0001f358  LAB_ram_0001f358: mov r11,r14
ram:0001f35a  ori 0x200,r14,r13
ram:0001f35e  mov r13,r12
ram:0001f360  zxh r12
ram:0001f362  mov r12,r11
ram:0001f364  zxh r11
ram:0001f366  LAB_ram_0001f366: mov r11,r10
ram:0001f368  ld.w 0x14[sp],lp
ram:0001f36c  ld.w 0x8[sp],r29
ram:0001f370  ld.w 0xc[sp],r28
ram:0001f374  ld.w 0x10[sp],r27
ram:0001f378  addi 0x18,sp,sp
ram:0001f37c  jmp [lp]
*/
