// CWodTextItem_AppendSpacing @ ram:0008a1ac  (428 bytes)

/* Appends an ESC sequence: move by n x 3 pixels; inferred: read in the code, not tried in the
   emulator */

void CWodTextItem_AppendSpacing(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_16;
  undefined1 uStack_15;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc;
  if (8 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d4284,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d427c,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    uVar4 = (param_3 & 0xff) * 3;
    uVar2 = uVar4 / 100;
    uVar3 = (uVar4 % 100) / 10;
    local_16 = DAT_ram_000d42a8;
    uStack_15 = DAT_ram_000d42a9;
    if (uVar2 != 0) {
      sprintf(&local_16,&DAT_ram_000d42aa,uVar2);
      CWodTextItem_AppendAscii(param_1,&local_16);
    }
    if ((uVar3 != 0) || (uVar2 != 0)) {
      sprintf(&local_16,&DAT_ram_000d42aa,uVar3);
      CWodTextItem_AppendAscii(param_1,&local_16);
    }
    if (((uVar4 % 10 != 0) || (uVar2 != 0)) || (uVar3 != 0)) {
      sprintf(&local_16,&DAT_ram_000d42aa,uVar4 % 10);
      CWodTextItem_AppendAscii(param_1,&local_16);
    }
    memcpy((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,&DAT_ram_000d42a4,2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x01';
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008a1ac  addi -0x18,sp,sp
ram:0008a1b0  st.w lp,0x14[sp]
ram:0008a1b4  st.w r26,0x10[sp]
ram:0008a1b8  st.w r27,0xc[sp]
ram:0008a1bc  st.w r28,0x8[sp]
ram:0008a1c0  st.w r29,0x4[sp]
ram:0008a1c4  mov r6,r29
ram:0008a1c6  mov r8,r28
ram:0008a1c8  zxb r28
ram:0008a1ca  ld.bu 0x5[r29],r15
ram:0008a1ce  mov r15,r16
ram:0008a1d0  shl 0x1,r16
ram:0008a1d2  mov r16,r17
ram:0008a1d4  movea 0xc,r29,r14
ram:0008a1d8  mov r17,r10
ram:0008a1da  add r14,r10
ram:0008a1dc  ld.bu 0x5[r29],r13
ram:0008a1e0  movea 0x80,r0,r11
ram:0008a1e4  mov r11,r12
ram:0008a1e6  sub r13,r12
ram:0008a1e8  cmp 0x8,r12
ram:0008a1ea  bgt 0x0008a1f0
ram:0008a1ec  jr 0x0008a33e
ram:0008a1f0  LAB_ram_0008a1f0: mov r7,r11
ram:0008a1f2  cmp 0x1,r11
ram:0008a1f4  bc 0x0008a1fa
ram:0008a1f6  be 0x0008a214
ram:0008a1f8  br 0x0008a22c
ram:0008a1fa  LAB_ram_0008a1fa: mov r10,r6
ram:0008a1fc  mov 0xd4284,r7
ram:0008a202  mov 0x8,r8
ram:0008a204  jarl 0x000a9e48,lp
ram:0008a208  ld.bu 0x5[r29],r10
ram:0008a20c  add 0x4,r10
ram:0008a20e  st.b r10,0x5[r29]
ram:0008a212  br 0x0008a22c
ram:0008a214  LAB_ram_0008a214: mov r10,r6
ram:0008a216  mov 0xd427c,r7
ram:0008a21c  mov 0x8,r8
ram:0008a21e  jarl 0x000a9e48,lp
ram:0008a222  ld.bu 0x5[r29],r17
ram:0008a226  add 0x4,r17
ram:0008a228  st.b r17,0x5[r29]
ram:0008a22c  LAB_ram_0008a22c: ld.bu 0x5[r29],r14
ram:0008a230  mov r14,r15
ram:0008a232  shl 0x1,r15
ram:0008a234  mov r15,r16
ram:0008a236  movea 0xc,r29,r13
ram:0008a23a  mov r16,r10
ram:0008a23c  add r13,r10
ram:0008a23e  mulhi 0x3,r28,r12
ram:0008a242  mov r12,r11
ram:0008a244  zxh r11
ram:0008a246  mov r11,r9
ram:0008a248  movea 0x64,r0,r17
ram:0008a24c  mov r9,r10
ram:0008a24e  divh r17,r10
ram:0008a250  mov r10,r16
ram:0008a252  zxb r16
ram:0008a254  mov r16,r28
ram:0008a256  movea 0x64,r0,r14
ram:0008a25a  mov r9,r13
ram:0008a25c  divh r14,r13,r15
ram:0008a260  mov 0xa,r11
ram:0008a262  mov r15,r10
ram:0008a264  divh r11,r10
ram:0008a266  mov r10,r12
ram:0008a268  mov r12,r17
ram:0008a26a  zxb r17
ram:0008a26c  mov r17,r27
ram:0008a26e  mov 0xa,r15
ram:0008a270  mov r9,r14
ram:0008a272  divh r15,r14,r16
ram:0008a276  mov r16,r13
ram:0008a278  zxb r13
ram:0008a27a  mov r13,r26
ram:0008a27c  mov 0xd42a8,r12
ram:0008a282  movea 0x2,sp,r11
ram:0008a286  ld.b 0x0[r12],r10
ram:0008a28a  st.b r10,0x0[r11]
ram:0008a28e  ld.b 0x1[r12],r17
ram:0008a292  st.b r17,0x1[r11]
ram:0008a296  mov r28,r16
ram:0008a298  cmp r0,r16
ram:0008a29a  be 0x0008a2b8
ram:0008a29c  mov r28,r15
ram:0008a29e  mov r15,r8
ram:0008a2a0  movea 0x2,sp,r6
ram:0008a2a4  mov 0xd42aa,r7
ram:0008a2aa  jarl 0x000b7532,lp
ram:0008a2ae  mov r29,r6
ram:0008a2b0  movea 0x2,sp,r7
ram:0008a2b4  jarl 0x0008a058,lp
ram:0008a2b8  LAB_ram_0008a2b8: mov r27,r14
ram:0008a2ba  cmp r0,r14
ram:0008a2bc  bne 0x0008a2c4
ram:0008a2be  mov r28,r13
ram:0008a2c0  cmp r0,r13
ram:0008a2c2  be 0x0008a2e0
ram:0008a2c4  LAB_ram_0008a2c4: mov r27,r12
ram:0008a2c6  mov r12,r8
ram:0008a2c8  movea 0x2,sp,r6
ram:0008a2cc  mov 0xd42aa,r7
ram:0008a2d2  jarl 0x000b7532,lp
ram:0008a2d6  mov r29,r6
ram:0008a2d8  movea 0x2,sp,r7
ram:0008a2dc  jarl 0x0008a058,lp
ram:0008a2e0  LAB_ram_0008a2e0: mov r26,r11
ram:0008a2e2  cmp r0,r11
ram:0008a2e4  bne 0x0008a2f2
ram:0008a2e6  mov r28,r10
ram:0008a2e8  cmp r0,r10
ram:0008a2ea  bne 0x0008a2f2
ram:0008a2ec  mov r27,r17
ram:0008a2ee  cmp r0,r17
ram:0008a2f0  be 0x0008a30e
ram:0008a2f2  LAB_ram_0008a2f2: mov r26,r16
ram:0008a2f4  mov r16,r8
ram:0008a2f6  movea 0x2,sp,r6
ram:0008a2fa  mov 0xd42aa,r7
ram:0008a300  jarl 0x000b7532,lp
ram:0008a304  mov r29,r6
ram:0008a306  movea 0x2,sp,r7
ram:0008a30a  jarl 0x0008a058,lp
ram:0008a30e  LAB_ram_0008a30e: ld.bu 0x5[r29],r13
ram:0008a312  mov r13,r14
ram:0008a314  shl 0x1,r14
ram:0008a316  mov r14,r15
ram:0008a318  movea 0xc,r29,r12
ram:0008a31c  mov r15,r10
ram:0008a31e  add r12,r10
ram:0008a320  mov r10,r6
ram:0008a322  mov 0xd42a4,r7
ram:0008a328  mov 0x2,r8
ram:0008a32a  jarl 0x000a9e48,lp
ram:0008a32e  ld.bu 0x5[r29],r11
ram:0008a332  add 0x1,r11
ram:0008a334  st.b r11,0x5[r29]
ram:0008a338  mov 0x1,r10
ram:0008a33a  st.b r10,0x8[r29]
ram:0008a33e  LAB_ram_0008a33e: ld.w 0x14[sp],lp
ram:0008a342  ld.w 0x4[sp],r29
ram:0008a346  ld.w 0x8[sp],r28
ram:0008a34a  ld.w 0xc[sp],r27
ram:0008a34e  ld.w 0x10[sp],r26
ram:0008a352  addi 0x18,sp,sp
ram:0008a356  jmp [lp]
*/
