// Txt_NextRun @ ram:00048924  (322 bytes)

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
ram:00048924  addi -0x24,sp,sp
ram:00048928  st.w lp,0x20[sp]
ram:0004892c  st.w r23,0x1c[sp]
ram:00048930  st.w r24,0x18[sp]
ram:00048934  st.w r25,0x14[sp]
ram:00048938  st.w r26,0x10[sp]
ram:0004893c  st.w r27,0xc[sp]
ram:00048940  st.w r29,0x4[sp]
ram:00048944  st.w r28,0x8[sp]
ram:00048948  mov r6,r28
ram:0004894a  ld.w 0x4[r28],r10
ram:0004894e  mov r7,r24
ram:00048950  mov r8,r23
ram:00048952  mov 0x0,r25
ram:00048954  cmp r0,r10
ram:00048956  be 0x00048968
ram:00048958  ld.hu 0x8[r28],r15
ram:0004895c  shl 0x1,r15
ram:0004895e  add r10,r15
ram:00048960  ld.hu 0x0[r15],r13
ram:00048964  cmp r0,r13
ram:00048966  bne 0x00048974
ram:00048968  LAB_ram_00048968: st.h r0,0x0[r24]
ram:0004896c  st.h r0,0x0[r23]
ram:00048970  mov 0x0,r10
ram:00048972  br 0x00048a40
ram:00048974  LAB_ram_00048974: ld.w 0x1c[r28],r17
ram:00048978  ld.w 0x20[r28],r16
ram:0004897c  ld.w 0x24[r28],r15
ram:00048980  ld.w 0x28[r28],r14
ram:00048984  ld.w 0x18[r28],r10
ram:00048988  st.w r17,0x38[r28]
ram:0004898c  ld.w 0x2c[r28],r13
ram:00048990  st.w r16,0x3c[r28]
ram:00048994  st.w r10,0x34[r28]
ram:00048998  ld.w 0x30[r28],r10
ram:0004899c  st.w r15,0x40[r28]
ram:000489a0  st.w r14,0x44[r28]
ram:000489a4  st.w r13,0x48[r28]
ram:000489a8  st.w r10,0x4c[r28]
ram:000489ac  mov 0x0,r26
ram:000489ae  ld.hu 0x8[r28],r29
ram:000489b2  br 0x00048a1e
ram:000489b4  LAB_ram_000489b4: mov r27,r6
ram:000489b6  jarl 0x00047f72,lp
ram:000489ba  cmp r0,r10
ram:000489bc  bne 0x000489c8
ram:000489be  mov r27,r6
ram:000489c0  jarl 0x00047f92,lp
ram:000489c4  cmp r0,r10
ram:000489c6  be 0x000489cc
ram:000489c8  LAB_ram_000489c8: cmp r0,r25
ram:000489ca  bne 0x00048a30
ram:000489cc  LAB_ram_000489cc: mov r27,r6
ram:000489ce  jarl 0x00047f72,lp
ram:000489d2  cmp r0,r10
ram:000489d4  be 0x000489e4
ram:000489d6  mov r28,r6
ram:000489d8  mov r29,r7
ram:000489da  jarl 0x0004823c,lp
ram:000489de  add r10,r29
ram:000489e0  zxh r29
ram:000489e2  br 0x00048a1e
ram:000489e4  LAB_ram_000489e4: mov r27,r6
ram:000489e6  jarl 0x00047f92,lp
ram:000489ea  add 0x1,r29
ram:000489ec  zxh r29
ram:000489ee  cmp r0,r10
ram:000489f0  be 0x00048a18
ram:000489f2  ld.bu 0x35[r28],r10
ram:000489f6  cmp r0,r10
ram:000489f8  be 0x00048a1e
ram:000489fa  movea 0x18,r28,r6
ram:000489fe  mov 0x1,r17
ram:00048a00  st.b r17,0x46[r28]
ram:00048a04  ld.w 0x4[r28],r8
ram:00048a08  st.w r0,0x0[sp]
ram:00048a0c  mov r29,r9
ram:00048a0e  movea 0x34,r28,r7
ram:00048a12  jarl 0x00049854,lp
ram:00048a16  br 0x00048a1e
ram:00048a18  LAB_ram_00048a18: mov 0x1,r25
ram:00048a1a  add 0x1,r26
ram:00048a1c  zxh r26
ram:00048a1e  LAB_ram_00048a1e: ld.w 0x4[r28],r13
ram:00048a22  mov r29,r27
ram:00048a24  shl 0x1,r27
ram:00048a26  add r13,r27
ram:00048a28  ld.hu 0x0[r27],r12
ram:00048a2c  cmp r0,r12
ram:00048a2e  bne 0x000489b4
ram:00048a30  LAB_ram_00048a30: st.h r29,0x8[r28]
ram:00048a34  sub r26,r29
ram:00048a36  st.h r29,0x0[r24]
ram:00048a3a  st.h r26,0x0[r23]
ram:00048a3e  mov 0x1,r10
ram:00048a40  LAB_ram_00048a40: ld.w 0x1c[sp],r23
ram:00048a44  ld.w 0x18[sp],r24
ram:00048a48  ld.w 0x14[sp],r25
ram:00048a4c  ld.w 0x10[sp],r26
ram:00048a50  ld.w 0xc[sp],r27
ram:00048a54  ld.w 0x8[sp],r28
ram:00048a58  ld.w 0x4[sp],r29
ram:00048a5c  ld.w 0x20[sp],lp
ram:00048a60  addi 0x24,sp,sp
ram:00048a64  jmp [lp]
*/
