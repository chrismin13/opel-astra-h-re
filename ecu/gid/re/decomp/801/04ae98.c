// FUN_ram_0004ae98 @ ram:0004ae98  (322 bytes)

undefined4 FUN_ram_0004ae98(int param_1,short *param_2,short *param_3)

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
           (((iVar3 = FUN_ram_0004a57e(psVar5), iVar3 == 0 &&
             (iVar3 = FUN_ram_0004a59e(psVar5), iVar3 == 0)) || (!bVar1))))) {
      iVar3 = FUN_ram_0004a57e(psVar5);
      if (iVar3 == 0) {
        iVar3 = FUN_ram_0004a59e(psVar5);
        uVar6 = uVar6 + 1 & 0xffff;
        if (iVar3 == 0) {
          bVar1 = true;
          sVar4 = sVar4 + 1;
        }
        else if (*(char *)(param_1 + 0x35) != '\0') {
          *(undefined1 *)(param_1 + 0x46) = 1;
          FUN_ram_0004bdc8(param_1 + 0x18,param_1 + 0x34,*(undefined4 *)(param_1 + 4),uVar6,0);
        }
      }
      else {
        iVar3 = FUN_ram_0004a7fe(param_1,uVar6);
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
ram:0004ae98  addi -0x24,sp,sp
ram:0004ae9c  st.w lp,0x20[sp]
ram:0004aea0  st.w r23,0x1c[sp]
ram:0004aea4  st.w r24,0x18[sp]
ram:0004aea8  st.w r25,0x14[sp]
ram:0004aeac  st.w r26,0x10[sp]
ram:0004aeb0  st.w r27,0xc[sp]
ram:0004aeb4  st.w r29,0x4[sp]
ram:0004aeb8  st.w r28,0x8[sp]
ram:0004aebc  mov r6,r28
ram:0004aebe  ld.w 0x4[r28],r10
ram:0004aec2  mov r7,r24
ram:0004aec4  mov r8,r23
ram:0004aec6  mov 0x0,r25
ram:0004aec8  cmp r0,r10
ram:0004aeca  be 0x0004aedc
ram:0004aecc  ld.hu 0x8[r28],r15
ram:0004aed0  shl 0x1,r15
ram:0004aed2  add r10,r15
ram:0004aed4  ld.hu 0x0[r15],r13
ram:0004aed8  cmp r0,r13
ram:0004aeda  bne 0x0004aee8
ram:0004aedc  LAB_ram_0004aedc: st.h r0,0x0[r24]
ram:0004aee0  st.h r0,0x0[r23]
ram:0004aee4  mov 0x0,r10
ram:0004aee6  br 0x0004afb4
ram:0004aee8  LAB_ram_0004aee8: ld.w 0x1c[r28],r17
ram:0004aeec  ld.w 0x20[r28],r16
ram:0004aef0  ld.w 0x24[r28],r15
ram:0004aef4  ld.w 0x28[r28],r14
ram:0004aef8  ld.w 0x18[r28],r10
ram:0004aefc  st.w r17,0x38[r28]
ram:0004af00  ld.w 0x2c[r28],r13
ram:0004af04  st.w r16,0x3c[r28]
ram:0004af08  st.w r10,0x34[r28]
ram:0004af0c  ld.w 0x30[r28],r10
ram:0004af10  st.w r15,0x40[r28]
ram:0004af14  st.w r14,0x44[r28]
ram:0004af18  st.w r13,0x48[r28]
ram:0004af1c  st.w r10,0x4c[r28]
ram:0004af20  mov 0x0,r26
ram:0004af22  ld.hu 0x8[r28],r29
ram:0004af26  br 0x0004af92
ram:0004af28  LAB_ram_0004af28: mov r27,r6
ram:0004af2a  jarl 0x0004a57e,lp
ram:0004af2e  cmp r0,r10
ram:0004af30  bne 0x0004af3c
ram:0004af32  mov r27,r6
ram:0004af34  jarl 0x0004a59e,lp
ram:0004af38  cmp r0,r10
ram:0004af3a  be 0x0004af40
ram:0004af3c  LAB_ram_0004af3c: cmp r0,r25
ram:0004af3e  bne 0x0004afa4
ram:0004af40  LAB_ram_0004af40: mov r27,r6
ram:0004af42  jarl 0x0004a57e,lp
ram:0004af46  cmp r0,r10
ram:0004af48  be 0x0004af58
ram:0004af4a  mov r28,r6
ram:0004af4c  mov r29,r7
ram:0004af4e  jarl 0x0004a7fe,lp
ram:0004af52  add r10,r29
ram:0004af54  zxh r29
ram:0004af56  br 0x0004af92
ram:0004af58  LAB_ram_0004af58: mov r27,r6
ram:0004af5a  jarl 0x0004a59e,lp
ram:0004af5e  add 0x1,r29
ram:0004af60  zxh r29
ram:0004af62  cmp r0,r10
ram:0004af64  be 0x0004af8c
ram:0004af66  ld.bu 0x35[r28],r10
ram:0004af6a  cmp r0,r10
ram:0004af6c  be 0x0004af92
ram:0004af6e  movea 0x18,r28,r6
ram:0004af72  mov 0x1,r17
ram:0004af74  st.b r17,0x46[r28]
ram:0004af78  ld.w 0x4[r28],r8
ram:0004af7c  st.w r0,0x0[sp]
ram:0004af80  mov r29,r9
ram:0004af82  movea 0x34,r28,r7
ram:0004af86  jarl 0x0004bdc8,lp
ram:0004af8a  br 0x0004af92
ram:0004af8c  LAB_ram_0004af8c: mov 0x1,r25
ram:0004af8e  add 0x1,r26
ram:0004af90  zxh r26
ram:0004af92  LAB_ram_0004af92: ld.w 0x4[r28],r13
ram:0004af96  mov r29,r27
ram:0004af98  shl 0x1,r27
ram:0004af9a  add r13,r27
ram:0004af9c  ld.hu 0x0[r27],r12
ram:0004afa0  cmp r0,r12
ram:0004afa2  bne 0x0004af28
ram:0004afa4  LAB_ram_0004afa4: st.h r29,0x8[r28]
ram:0004afa8  sub r26,r29
ram:0004afaa  st.h r29,0x0[r24]
ram:0004afae  st.h r26,0x0[r23]
ram:0004afb2  mov 0x1,r10
ram:0004afb4  LAB_ram_0004afb4: ld.w 0x1c[sp],r23
ram:0004afb8  ld.w 0x18[sp],r24
ram:0004afbc  ld.w 0x14[sp],r25
ram:0004afc0  ld.w 0x10[sp],r26
ram:0004afc4  ld.w 0xc[sp],r27
ram:0004afc8  ld.w 0x8[sp],r28
ram:0004afcc  ld.w 0x4[sp],r29
ram:0004afd0  ld.w 0x20[sp],lp
ram:0004afd4  addi 0x24,sp,sp
ram:0004afd8  jmp [lp]
*/
