// FUN_ram_0000b4d4 @ ram:0000b4d4  (582 bytes)

void FUN_ram_0000b4d4(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  *(undefined1 *)((param_1 & 0xff) * 2 + DAT_ram_000c18d0 + 2) = 1;
  __enable_irq();
  uVar3 = (uint)(byte)(&DAT_ram_000c2208)[(short)param_1 * 0x98];
  bVar1 = (&DAT_ram_000c220b)[(short)param_1 * 0x98];
  uVar5 = uVar3;
  do {
    if ((int)(uint)bVar1 <= (int)uVar5) {
      if ((*(byte *)((param_1 & 0xff) * 2 + DAT_ram_000c18d0 + 2) & 1) != 0) {
        *(&PTR_DAT_ram_fffff150_ram_000c18dc)[param_1 * 3] =
             *(&PTR_DAT_ram_fffff150_ram_000c18dc)[param_1 * 3] | 0x80;
      }
      __disable_irq();
      return;
    }
    if (((*(byte *)(uVar5 * 0x20 + DAT_ram_000c18c4 + 0x15) & 2) == 0) &&
       ((&DAT_ram_0100306a)[(uVar5 - uVar3) + param_1 * 2] != '\0')) {
      (&DAT_ram_0100306a)[(uVar5 - uVar3) + param_1 * 2] = 0;
      uVar4 = (&DAT_ram_01003058)[(uVar5 - uVar3) + param_1 * 2];
      if (uVar4 == 0xffff) {
        return;
      }
      if (uVar4 != 0xfffe) {
        uVar2 = FUN_ram_0000a264();
        __disable_irq();
        (&DAT_ram_010457b0)[(byte)(&DAT_ram_000c1b98)[uVar4]] =
             (&DAT_ram_010457b0)[(byte)(&DAT_ram_000c1b98)[uVar4]] | (&DAT_ram_000c1bc0)[uVar4];
        if ((uVar2 & 0x20) == 0) {
          __enable_irq();
        }
        if ((&PTR_FUN_ram_000aa242_ram_000c1a70)[uVar4] != (undefined *)0x0) {
          (*(code *)(&PTR_FUN_ram_000aa242_ram_000c1a70)[uVar4])(uVar4 & 0xffff);
        }
      }
      if (*(int *)(&DAT_ram_010457a8 + param_1 * 4) == 0) {
        (&DAT_ram_01003058)[(uVar5 - uVar3) + param_1 * 2] = 0xffff;
      }
      else {
        FUN_ram_0000b71a(param_1,uVar5);
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:0000b4d4  addi -0x18,sp,sp
ram:0000b4d8  st.w lp,0x14[sp]
ram:0000b4dc  st.w r25,0x10[sp]
ram:0000b4e0  st.w r26,0xc[sp]
ram:0000b4e4  st.w r27,0x8[sp]
ram:0000b4e8  st.w r28,0x4[sp]
ram:0000b4ec  st.w r29,0x0[sp]
ram:0000b4f0  mov r6,r29
ram:0000b4f2  movhi 0xc,r0,r17
ram:0000b4f6  ld.w 0x18d0[r17],r17
ram:0000b4fa  mov r29,r16
ram:0000b4fc  zxb r16
ram:0000b4fe  mov r16,r14
ram:0000b500  shl 0x1,r14
ram:0000b502  mov r14,r15
ram:0000b504  movea 0x2,r17,r12
ram:0000b508  mov r15,r13
ram:0000b50a  add r12,r13
ram:0000b50c  mov 0x1,r11
ram:0000b50e  st.b r11,0x0[r13]
ram:0000b512  ei
ram:0000b516  mov r29,r10
ram:0000b518  sxh r10
ram:0000b51a  mulhi 0x98,r10,r17
ram:0000b51e  mov 0xc2208,r15
ram:0000b524  mov r17,r16
ram:0000b526  add r15,r16
ram:0000b528  ld.bu 0x0[r16],r26
ram:0000b52c  mov r29,r14
ram:0000b52e  sxh r14
ram:0000b530  mulhi 0x98,r14,r13
ram:0000b534  mov 0xc2208,r11
ram:0000b53a  mov r13,r12
ram:0000b53c  add r11,r12
ram:0000b53e  ld.bu 0x3[r12],r25
ram:0000b542  mov r26,r28
ram:0000b544  jr 0x0000b6ae
ram:0000b548  LAB_ram_0000b548: mov r28,r17
ram:0000b54a  shl 0x5,r17
ram:0000b54c  mov r17,r10
ram:0000b54e  movhi 0xc,r0,r15
ram:0000b552  ld.w 0x18c4[r15],r15
ram:0000b556  mov r10,r16
ram:0000b558  add r15,r16
ram:0000b55a  ld.bu 0x15[r16],r13
ram:0000b55e  andi 0x2,r13,r14
ram:0000b562  cmp r0,r14
ram:0000b564  be 0x0000b56a
ram:0000b566  jr 0x0000b6ac
ram:0000b56a  LAB_ram_0000b56a: mov r29,r11
ram:0000b56c  shl 0x1,r11
ram:0000b56e  mov r11,r12
ram:0000b570  mov r26,r10
ram:0000b572  mov r28,r17
ram:0000b574  sub r10,r17
ram:0000b576  mov r17,r16
ram:0000b578  add r12,r16
ram:0000b57a  mov 0x100306a,r14
ram:0000b580  mov r16,r15
ram:0000b582  add r14,r15
ram:0000b584  ld.bu 0x0[r15],r13
ram:0000b588  cmp r0,r13
ram:0000b58a  bne 0x0000b590
ram:0000b58c  jr 0x0000b6ac
ram:0000b590  LAB_ram_0000b590: mov r29,r11
ram:0000b592  shl 0x1,r11
ram:0000b594  mov r11,r12
ram:0000b596  mov r26,r10
ram:0000b598  mov r28,r17
ram:0000b59a  sub r10,r17
ram:0000b59c  mov r17,r16
ram:0000b59e  add r12,r16
ram:0000b5a0  mov 0x100306a,r14
ram:0000b5a6  mov r16,r15
ram:0000b5a8  add r14,r15
ram:0000b5aa  st.b r0,0x0[r15]
ram:0000b5ae  mov r29,r12
ram:0000b5b0  shl 0x1,r12
ram:0000b5b2  mov r12,r13
ram:0000b5b4  mov r26,r11
ram:0000b5b6  mov r28,r10
ram:0000b5b8  sub r11,r10
ram:0000b5ba  mov r10,r17
ram:0000b5bc  add r13,r17
ram:0000b5be  mov r17,r15
ram:0000b5c0  shl 0x2,r15
ram:0000b5c2  mov r15,r16
ram:0000b5c4  mov 0x1003058,r13
ram:0000b5ca  mov r16,r14
ram:0000b5cc  add r13,r14
ram:0000b5ce  ld.w 0x0[r14],r27
ram:0000b5d2  xori 0xffff,r27,r0
ram:0000b5d6  bne 0x0000b5dc
ram:0000b5d8  jr 0x0000b6fc
ram:0000b5dc  LAB_ram_0000b5dc: xori 0xfffe,r27,r0
ram:0000b5e0  be 0x0000b662
ram:0000b5e2  jarl 0x0000a264,lp
ram:0000b5e6  mov r10,r9
ram:0000b5e8  di
ram:0000b5ec  mov 0xc1bc0,r11
ram:0000b5f2  mov r27,r12
ram:0000b5f4  add r11,r12
ram:0000b5f6  ld.bu 0x0[r12],r10
ram:0000b5fa  mov r10,r17
ram:0000b5fc  mov 0xc1b98,r15
ram:0000b602  mov r27,r16
ram:0000b604  add r15,r16
ram:0000b606  ld.bu 0x0[r16],r13
ram:0000b60a  mov 0x10457b0,r12
ram:0000b610  mov r13,r14
ram:0000b612  add r12,r14
ram:0000b614  ld.bu 0x0[r14],r11
ram:0000b618  or r17,r11
ram:0000b61a  st.b r11,0x0[r14]
ram:0000b61e  andi 0x20,r9,r10
ram:0000b622  cmp r0,r10
ram:0000b624  bne 0x0000b62a
ram:0000b626  ei
ram:0000b62a  LAB_ram_0000b62a: mov r27,r16
ram:0000b62c  shl 0x2,r16
ram:0000b62e  mov r16,r17
ram:0000b630  mov 0xc1a70,r14
ram:0000b636  mov r17,r15
ram:0000b638  add r14,r15
ram:0000b63a  ld.w 0x0[r15],r13
ram:0000b63e  cmp r0,r13
ram:0000b640  be 0x0000b662
ram:0000b642  mov r27,r10
ram:0000b644  shl 0x2,r10
ram:0000b646  mov 0xc1a70,r11
ram:0000b64c  add r11,r10
ram:0000b64e  mov r27,r12
ram:0000b650  zxh r12
ram:0000b652  mov r12,r11
ram:0000b654  mov r11,r6
ram:0000b656  ld.w 0x0[r10],r10
ram:0000b65a  mov 0xb662,lp
ram:0000b660  jmp [r10]
ram:0000b662  LAB_ram_0000b662: mov r29,r16
ram:0000b664  shl 0x2,r16
ram:0000b666  mov r16,r17
ram:0000b668  mov 0x10457a8,r14
ram:0000b66e  mov r17,r15
ram:0000b670  add r14,r15
ram:0000b672  ld.w 0x0[r15],r13
ram:0000b676  cmp r0,r13
ram:0000b678  be 0x0000b684
ram:0000b67a  mov r29,r6
ram:0000b67c  mov r28,r7
ram:0000b67e  jarl 0x0000b71a,lp
ram:0000b682  br 0x0000b6ac
ram:0000b684  LAB_ram_0000b684: mov r29,r11
ram:0000b686  shl 0x1,r11
ram:0000b688  mov r11,r12
ram:0000b68a  mov r26,r10
ram:0000b68c  mov r28,r17
ram:0000b68e  sub r10,r17
ram:0000b690  mov r17,r16
ram:0000b692  add r12,r16
ram:0000b694  mov r16,r14
ram:0000b696  shl 0x2,r14
ram:0000b698  mov r14,r15
ram:0000b69a  mov 0x1003058,r12
ram:0000b6a0  mov r15,r13
ram:0000b6a2  add r12,r13
ram:0000b6a4  ori 0xffff,r0,r11
ram:0000b6a8  st.w r11,0x0[r13]
ram:0000b6ac  LAB_ram_0000b6ac: add 0x1,r28
ram:0000b6ae  LAB_ram_0000b6ae: mov r25,r10
ram:0000b6b0  cmp r10,r28
ram:0000b6b2  bge 0x0000b6b8
ram:0000b6b4  jr 0x0000b548
ram:0000b6b8  LAB_ram_0000b6b8: movhi 0xc,r0,r17
ram:0000b6bc  ld.w 0x18d0[r17],r17
ram:0000b6c0  mov r29,r16
ram:0000b6c2  zxb r16
ram:0000b6c4  mov r16,r14
ram:0000b6c6  shl 0x1,r14
ram:0000b6c8  mov r14,r15
ram:0000b6ca  movea 0x2,r17,r12
ram:0000b6ce  mov r15,r13
ram:0000b6d0  add r12,r13
ram:0000b6d2  ld.bu 0x0[r13],r10
ram:0000b6d6  andi 0x1,r10,r11
ram:0000b6da  cmp r0,r11
ram:0000b6dc  be 0x0000b6f8
ram:0000b6de  mov r29,r16
ram:0000b6e0  mul 0xc,r16,r0
ram:0000b6e4  mov r16,r17
ram:0000b6e6  mov 0xc18d8,r14
ram:0000b6ec  mov r17,r15
ram:0000b6ee  add r14,r15
ram:0000b6f0  ld.w 0x4[r15],r13
ram:0000b6f4  set1 0x7,0x0[r13]
ram:0000b6f8  LAB_ram_0000b6f8: di
ram:0000b6fc  LAB_ram_0000b6fc: ld.w 0x14[sp],lp
ram:0000b700  ld.w 0x0[sp],r29
ram:0000b704  ld.w 0x4[sp],r28
ram:0000b708  ld.w 0x8[sp],r27
ram:0000b70c  ld.w 0xc[sp],r26
ram:0000b710  ld.w 0x10[sp],r25
ram:0000b714  addi 0x18,sp,sp
ram:0000b718  jmp [lp]
*/
