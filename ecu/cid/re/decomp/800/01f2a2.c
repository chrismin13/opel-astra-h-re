// diag_ls_3B_write_did @ ram:0001f2a2  (388 bytes)

/* LS-CAN service 3B */

uint diag_ls_3B_write_did(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  if (*(ushort *)(DAT_ram_01083b1c + 8) < 2) {
    uVar4 = 0x212;
  }
  else {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01083b1c + 4) + 1);
    iVar2 = diag_ls_find_id(&DAT_ram_000c56ec,0x10,0,0x17,bVar1);
    if (iVar2 == 0xffff) {
      uVar4 = 0x231;
    }
    else {
      iVar3 = iVar2 * 0x10;
      if ((*(int *)(&DAT_ram_000c56f4 + iVar3) == 1) ||
         ((*(int *)(&DAT_ram_000c56f4 + iVar3) == 2 && (DAT_ram_01083b40 == '\0')))) {
        uVar4 = 0x231;
      }
      else {
        bStack_11 = (char)*(undefined2 *)(DAT_ram_01083b1c + 8) - 2;
        if ((bStack_11 < (byte)(&DAT_ram_000c56ed)[iVar3]) ||
           ((byte)(&DAT_ram_000c56ee)[iVar3] < bStack_11)) {
          uVar4 = 0x212;
        }
        else {
          uVar4 = (*(code *)(&PTR_diag2_did_01_crashlog_ram_000c56f8)[iVar2 * 4])
                            (param_1,*(int *)(DAT_ram_01083b1c + 4) + 2,&bStack_11,1);
          if (uVar4 == 0) {
            *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
            DAT_ram_01083b5c[1] = bVar1;
            DAT_ram_01083b60 = 2;
            DAT_ram_01083b67 = 1;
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
ram:0001f2a2  addi -0x18,sp,sp
ram:0001f2a6  st.w lp,0x14[sp]
ram:0001f2aa  st.w r27,0x10[sp]
ram:0001f2ae  st.w r28,0xc[sp]
ram:0001f2b2  st.w r29,0x8[sp]
ram:0001f2b6  mov r6,r28
ram:0001f2b8  zxb r28
ram:0001f2ba  movhi 0x108,r0,r17
ram:0001f2be  ld.w 0x3b1c[r17],r17
ram:0001f2c2  ld.hu 0x8[r17],r16
ram:0001f2c6  cmp 0x2,r16
ram:0001f2c8  bnc 0x0001f2d2
ram:0001f2ca  movea 0x212,r0,r11
ram:0001f2ce  jr 0x0001f40e
ram:0001f2d2  LAB_ram_0001f2d2: movhi 0x108,r0,r14
ram:0001f2d6  ld.w 0x3b1c[r14],r14
ram:0001f2da  ld.w 0x4[r14],r15
ram:0001f2de  add 0x1,r15
ram:0001f2e0  ld.bu 0x0[r15],r27
ram:0001f2e4  mov 0xc56ec,r6
ram:0001f2ea  mov r27,r13
ram:0001f2ec  st.w r13,0x0[sp]
ram:0001f2f0  movea 0x10,r0,r7
ram:0001f2f4  mov 0x0,r8
ram:0001f2f6  movea 0x17,r0,r9
ram:0001f2fa  jarl 0x00020496,lp
ram:0001f2fe  mov r10,r11
ram:0001f300  mov r11,r12
ram:0001f302  xori 0xffff,r12,r0
ram:0001f306  bne 0x0001f310
ram:0001f308  movea 0x231,r0,r11
ram:0001f30c  jr 0x0001f40e
ram:0001f310  LAB_ram_0001f310: mov r11,r10
ram:0001f312  shl 0x4,r10
ram:0001f314  mov r10,r11
ram:0001f316  mov 0xc56ec,r17
ram:0001f31c  mov r11,r29
ram:0001f31e  add r17,r29
ram:0001f320  ld.w 0x8[r29],r16
ram:0001f324  cmp 0x1,r16
ram:0001f326  be 0x0001f33c
ram:0001f328  ld.w 0x8[r29],r15
ram:0001f32c  cmp 0x2,r15
ram:0001f32e  bne 0x0001f342
ram:0001f330  movhi 0x108,r0,r14
ram:0001f334  ld.bu 0x3b40[r14],r14
ram:0001f338  cmp r0,r14
ram:0001f33a  bne 0x0001f342
ram:0001f33c  LAB_ram_0001f33c: movea 0x231,r0,r11
ram:0001f340  br 0x0001f40e
ram:0001f342  LAB_ram_0001f342: movhi 0x108,r0,r13
ram:0001f346  ld.w 0x3b1c[r13],r13
ram:0001f34a  ld.hu 0x8[r13],r12
ram:0001f34e  addi -0x2,r12,r11
ram:0001f352  mov r11,r10
ram:0001f354  zxb r10
ram:0001f356  st.b r10,0x7[sp]
ram:0001f35a  ld.bu 0x7[sp],r17
ram:0001f35e  ld.bu 0x1[r29],r16
ram:0001f362  cmp r16,r17
ram:0001f364  bc 0x0001f372
ram:0001f366  ld.bu 0x7[sp],r15
ram:0001f36a  ld.bu 0x2[r29],r14
ram:0001f36e  cmp r14,r15
ram:0001f370  bnh 0x0001f378
ram:0001f372  LAB_ram_0001f372: movea 0x212,r0,r11
ram:0001f376  br 0x0001f40e
ram:0001f378  LAB_ram_0001f378: mov r28,r13
ram:0001f37a  mov r13,r6
ram:0001f37c  movhi 0x108,r0,r11
ram:0001f380  ld.w 0x3b1c[r11],r11
ram:0001f384  ld.w 0x4[r11],r12
ram:0001f388  add 0x2,r12
ram:0001f38a  mov r12,r7
ram:0001f38c  movea 0x7,sp,r8
ram:0001f390  mov 0x1,r9
ram:0001f392  ld.w 0xc[r29],r10
ram:0001f396  mov 0x1f39e,lp
ram:0001f39c  jmp [r10]
ram:0001f39e  mov r10,r11
ram:0001f3a0  mov r11,r17
ram:0001f3a2  cmp r0,r17
ram:0001f3a4  bne 0x0001f3f2
ram:0001f3a6  movhi 0x108,r0,r16
ram:0001f3aa  ld.w 0x3b5c[r16],r16
ram:0001f3ae  movhi 0x108,r0,r15
ram:0001f3b2  ld.w 0x3b1c[r15],r15
ram:0001f3b6  ld.w 0x4[r15],r14
ram:0001f3ba  ld.bu 0x0[r14],r13
ram:0001f3be  ori 0x40,r13,r12
ram:0001f3c2  mov r12,r11
ram:0001f3c4  zxb r11
ram:0001f3c6  st.b r11,0x0[r16]
ram:0001f3ca  movhi 0x108,r0,r10
ram:0001f3ce  ld.w 0x3b5c[r10],r10
ram:0001f3d2  add 0x1,r10
ram:0001f3d4  st.b r27,0x0[r10]
ram:0001f3d8  mov 0x2,r17
ram:0001f3da  movhi 0x108,r0,r1
ram:0001f3de  st.h r17,0x3b60[r1]
ram:0001f3e2  mov 0x1,r16
ram:0001f3e4  movhi 0x108,r0,r1
ram:0001f3e8  st.b r16,0x3b67[r1]
ram:0001f3ec  movea 0x300,r0,r11
ram:0001f3f0  br 0x0001f40e
ram:0001f3f2  LAB_ram_0001f3f2: mov r11,r15
ram:0001f3f4  addi -0x78,r15,r0
ram:0001f3f8  bne 0x0001f400
ram:0001f3fa  movea 0x400,r0,r11
ram:0001f3fe  br 0x0001f40e
ram:0001f400  LAB_ram_0001f400: mov r11,r14
ram:0001f402  ori 0x200,r14,r13
ram:0001f406  mov r13,r12
ram:0001f408  zxh r12
ram:0001f40a  mov r12,r11
ram:0001f40c  zxh r11
ram:0001f40e  LAB_ram_0001f40e: mov r11,r10
ram:0001f410  ld.w 0x14[sp],lp
ram:0001f414  ld.w 0x8[sp],r29
ram:0001f418  ld.w 0xc[sp],r28
ram:0001f41c  ld.w 0x10[sp],r27
ram:0001f420  addi 0x18,sp,sp
ram:0001f424  jmp [lp]
*/
