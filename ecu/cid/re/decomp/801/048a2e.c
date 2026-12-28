// Txt_NextRun @ ram:00048a2e  (322 bytes)

/* next stretch of characters with the same style: number of code characters and of visible
   characters */

undefined4 Txt_NextRun(int param_1,short *param_2,short *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  short *psVar5;
  uint uVar6;
  
  bVar1 = false;
  if ((*(int *)(param_1 + 4) == 0) ||
     (*(short *)((uint)*(ushort *)(param_1 + 8) * 2 + *(int *)(param_1 + 4)) == 0)) {
    *param_2 = 0;
    *param_3 = 0;
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x30);
    sVar4 = 0;
    uVar6 = (uint)*(ushort *)(param_1 + 8);
    while ((psVar5 = (short *)(uVar6 * 2 + *(int *)(param_1 + 4)), *psVar5 != 0 &&
           (((iVar3 = Txt_IsEscape(psVar5), iVar3 == 0 &&
             (iVar3 = Txt_IsNewline(psVar5), iVar3 == 0)) || (!bVar1))))) {
      iVar3 = Txt_IsEscape(psVar5);
      if (iVar3 == 0) {
        iVar3 = Txt_IsNewline(psVar5);
        uVar6 = uVar6 + 1 & 0xffff;
        if (iVar3 == 0) {
          bVar1 = true;
          sVar4 = sVar4 + 1;
        }
        else if (*(char *)(param_1 + 0x35) != '\0') {
          *(undefined1 *)(param_1 + 0x46) = 1;
          Txt_DrawRun(param_1 + 0x18,param_1 + 0x34,*(undefined4 *)(param_1 + 4),uVar6,0);
        }
      }
      else {
        iVar3 = Txt_ApplyEscape(param_1,uVar6);
        uVar6 = uVar6 + iVar3 & 0xffff;
      }
    }
    *(short *)(param_1 + 8) = (short)uVar6;
    *param_2 = (short)uVar6 - sVar4;
    *param_3 = sVar4;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00048a2e  addi -0x24,sp,sp
ram:00048a32  st.w lp,0x20[sp]
ram:00048a36  st.w r23,0x1c[sp]
ram:00048a3a  st.w r24,0x18[sp]
ram:00048a3e  st.w r25,0x14[sp]
ram:00048a42  st.w r26,0x10[sp]
ram:00048a46  st.w r27,0xc[sp]
ram:00048a4a  st.w r29,0x4[sp]
ram:00048a4e  st.w r28,0x8[sp]
ram:00048a52  mov r6,r28
ram:00048a54  ld.w 0x4[r28],r10
ram:00048a58  mov r7,r24
ram:00048a5a  mov r8,r23
ram:00048a5c  mov 0x0,r25
ram:00048a5e  cmp r0,r10
ram:00048a60  be 0x00048a72
ram:00048a62  ld.hu 0x8[r28],r15
ram:00048a66  shl 0x1,r15
ram:00048a68  add r10,r15
ram:00048a6a  ld.hu 0x0[r15],r13
ram:00048a6e  cmp r0,r13
ram:00048a70  bne 0x00048a7e
ram:00048a72  LAB_ram_00048a72: st.h r0,0x0[r24]
ram:00048a76  st.h r0,0x0[r23]
ram:00048a7a  mov 0x0,r10
ram:00048a7c  br 0x00048b4a
ram:00048a7e  LAB_ram_00048a7e: ld.w 0x1c[r28],r17
ram:00048a82  ld.w 0x20[r28],r16
ram:00048a86  ld.w 0x24[r28],r15
ram:00048a8a  ld.w 0x28[r28],r14
ram:00048a8e  ld.w 0x18[r28],r10
ram:00048a92  st.w r17,0x38[r28]
ram:00048a96  ld.w 0x2c[r28],r13
ram:00048a9a  st.w r16,0x3c[r28]
ram:00048a9e  st.w r10,0x34[r28]
ram:00048aa2  ld.w 0x30[r28],r10
ram:00048aa6  st.w r15,0x40[r28]
ram:00048aaa  st.w r14,0x44[r28]
ram:00048aae  st.w r13,0x48[r28]
ram:00048ab2  st.w r10,0x4c[r28]
ram:00048ab6  mov 0x0,r26
ram:00048ab8  ld.hu 0x8[r28],r29
ram:00048abc  br 0x00048b28
ram:00048abe  LAB_ram_00048abe: mov r27,r6
ram:00048ac0  jarl 0x0004807c,lp
ram:00048ac4  cmp r0,r10
ram:00048ac6  bne 0x00048ad2
ram:00048ac8  mov r27,r6
ram:00048aca  jarl 0x0004809c,lp
ram:00048ace  cmp r0,r10
ram:00048ad0  be 0x00048ad6
ram:00048ad2  LAB_ram_00048ad2: cmp r0,r25
ram:00048ad4  bne 0x00048b3a
ram:00048ad6  LAB_ram_00048ad6: mov r27,r6
ram:00048ad8  jarl 0x0004807c,lp
ram:00048adc  cmp r0,r10
ram:00048ade  be 0x00048aee
ram:00048ae0  mov r28,r6
ram:00048ae2  mov r29,r7
ram:00048ae4  jarl 0x00048346,lp
ram:00048ae8  add r10,r29
ram:00048aea  zxh r29
ram:00048aec  br 0x00048b28
ram:00048aee  LAB_ram_00048aee: mov r27,r6
ram:00048af0  jarl 0x0004809c,lp
ram:00048af4  add 0x1,r29
ram:00048af6  zxh r29
ram:00048af8  cmp r0,r10
ram:00048afa  be 0x00048b22
ram:00048afc  ld.bu 0x35[r28],r10
ram:00048b00  cmp r0,r10
ram:00048b02  be 0x00048b28
ram:00048b04  movea 0x18,r28,r6
ram:00048b08  mov 0x1,r17
ram:00048b0a  st.b r17,0x46[r28]
ram:00048b0e  ld.w 0x4[r28],r8
ram:00048b12  st.w r0,0x0[sp]
ram:00048b16  mov r29,r9
ram:00048b18  movea 0x34,r28,r7
ram:00048b1c  jarl 0x0004995e,lp
ram:00048b20  br 0x00048b28
ram:00048b22  LAB_ram_00048b22: mov 0x1,r25
ram:00048b24  add 0x1,r26
ram:00048b26  zxh r26
ram:00048b28  LAB_ram_00048b28: ld.w 0x4[r28],r13
ram:00048b2c  mov r29,r27
ram:00048b2e  shl 0x1,r27
ram:00048b30  add r13,r27
ram:00048b32  ld.hu 0x0[r27],r12
ram:00048b36  cmp r0,r12
ram:00048b38  bne 0x00048abe
ram:00048b3a  LAB_ram_00048b3a: st.h r29,0x8[r28]
ram:00048b3e  sub r26,r29
ram:00048b40  st.h r29,0x0[r24]
ram:00048b44  st.h r26,0x0[r23]
ram:00048b48  mov 0x1,r10
ram:00048b4a  LAB_ram_00048b4a: ld.w 0x1c[sp],r23
ram:00048b4e  ld.w 0x18[sp],r24
ram:00048b52  ld.w 0x14[sp],r25
ram:00048b56  ld.w 0x10[sp],r26
ram:00048b5a  ld.w 0xc[sp],r27
ram:00048b5e  ld.w 0x8[sp],r28
ram:00048b62  ld.w 0x4[sp],r29
ram:00048b66  ld.w 0x20[sp],lp
ram:00048b6a  addi 0x24,sp,sp
ram:00048b6e  jmp [lp]
*/
