// FUN_ram_0004ae76 @ ram:0004ae76  (322 bytes)

undefined4 FUN_ram_0004ae76(int param_1,short *param_2,short *param_3)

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
           (((iVar3 = FUN_ram_0004a55c(psVar5), iVar3 == 0 &&
             (iVar3 = FUN_ram_0004a57c(psVar5), iVar3 == 0)) || (!bVar1))))) {
      iVar3 = FUN_ram_0004a55c(psVar5);
      if (iVar3 == 0) {
        iVar3 = FUN_ram_0004a57c(psVar5);
        uVar6 = uVar6 + 1 & 0xffff;
        if (iVar3 == 0) {
          bVar1 = true;
          sVar4 = sVar4 + 1;
        }
        else if (*(char *)(param_1 + 0x35) != '\0') {
          *(undefined1 *)(param_1 + 0x46) = 1;
          FUN_ram_0004bda6(param_1 + 0x18,param_1 + 0x34,*(undefined4 *)(param_1 + 4),uVar6,0);
        }
      }
      else {
        iVar3 = FUN_ram_0004a7dc(param_1,uVar6);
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
ram:0004ae76  addi -0x24,sp,sp
ram:0004ae7a  st.w lp,0x20[sp]
ram:0004ae7e  st.w r23,0x1c[sp]
ram:0004ae82  st.w r24,0x18[sp]
ram:0004ae86  st.w r25,0x14[sp]
ram:0004ae8a  st.w r26,0x10[sp]
ram:0004ae8e  st.w r27,0xc[sp]
ram:0004ae92  st.w r29,0x4[sp]
ram:0004ae96  st.w r28,0x8[sp]
ram:0004ae9a  mov r6,r28
ram:0004ae9c  ld.w 0x4[r28],r10
ram:0004aea0  mov r7,r24
ram:0004aea2  mov r8,r23
ram:0004aea4  mov 0x0,r25
ram:0004aea6  cmp r0,r10
ram:0004aea8  be 0x0004aeba
ram:0004aeaa  ld.hu 0x8[r28],r15
ram:0004aeae  shl 0x1,r15
ram:0004aeb0  add r10,r15
ram:0004aeb2  ld.hu 0x0[r15],r13
ram:0004aeb6  cmp r0,r13
ram:0004aeb8  bne 0x0004aec6
ram:0004aeba  LAB_ram_0004aeba: st.h r0,0x0[r24]
ram:0004aebe  st.h r0,0x0[r23]
ram:0004aec2  mov 0x0,r10
ram:0004aec4  br 0x0004af92
ram:0004aec6  LAB_ram_0004aec6: ld.w 0x1c[r28],r17
ram:0004aeca  ld.w 0x20[r28],r16
ram:0004aece  ld.w 0x24[r28],r15
ram:0004aed2  ld.w 0x28[r28],r14
ram:0004aed6  ld.w 0x18[r28],r10
ram:0004aeda  st.w r17,0x38[r28]
ram:0004aede  ld.w 0x2c[r28],r13
ram:0004aee2  st.w r16,0x3c[r28]
ram:0004aee6  st.w r10,0x34[r28]
ram:0004aeea  ld.w 0x30[r28],r10
ram:0004aeee  st.w r15,0x40[r28]
ram:0004aef2  st.w r14,0x44[r28]
ram:0004aef6  st.w r13,0x48[r28]
ram:0004aefa  st.w r10,0x4c[r28]
ram:0004aefe  mov 0x0,r26
ram:0004af00  ld.hu 0x8[r28],r29
ram:0004af04  br 0x0004af70
ram:0004af06  LAB_ram_0004af06: mov r27,r6
ram:0004af08  jarl 0x0004a55c,lp
ram:0004af0c  cmp r0,r10
ram:0004af0e  bne 0x0004af1a
ram:0004af10  mov r27,r6
ram:0004af12  jarl 0x0004a57c,lp
ram:0004af16  cmp r0,r10
ram:0004af18  be 0x0004af1e
ram:0004af1a  LAB_ram_0004af1a: cmp r0,r25
ram:0004af1c  bne 0x0004af82
ram:0004af1e  LAB_ram_0004af1e: mov r27,r6
ram:0004af20  jarl 0x0004a55c,lp
ram:0004af24  cmp r0,r10
ram:0004af26  be 0x0004af36
ram:0004af28  mov r28,r6
ram:0004af2a  mov r29,r7
ram:0004af2c  jarl 0x0004a7dc,lp
ram:0004af30  add r10,r29
ram:0004af32  zxh r29
ram:0004af34  br 0x0004af70
ram:0004af36  LAB_ram_0004af36: mov r27,r6
ram:0004af38  jarl 0x0004a57c,lp
ram:0004af3c  add 0x1,r29
ram:0004af3e  zxh r29
ram:0004af40  cmp r0,r10
ram:0004af42  be 0x0004af6a
ram:0004af44  ld.bu 0x35[r28],r10
ram:0004af48  cmp r0,r10
ram:0004af4a  be 0x0004af70
ram:0004af4c  movea 0x18,r28,r6
ram:0004af50  mov 0x1,r17
ram:0004af52  st.b r17,0x46[r28]
ram:0004af56  ld.w 0x4[r28],r8
ram:0004af5a  st.w r0,0x0[sp]
ram:0004af5e  mov r29,r9
ram:0004af60  movea 0x34,r28,r7
ram:0004af64  jarl 0x0004bda6,lp
ram:0004af68  br 0x0004af70
ram:0004af6a  LAB_ram_0004af6a: mov 0x1,r25
ram:0004af6c  add 0x1,r26
ram:0004af6e  zxh r26
ram:0004af70  LAB_ram_0004af70: ld.w 0x4[r28],r13
ram:0004af74  mov r29,r27
ram:0004af76  shl 0x1,r27
ram:0004af78  add r13,r27
ram:0004af7a  ld.hu 0x0[r27],r12
ram:0004af7e  cmp r0,r12
ram:0004af80  bne 0x0004af06
ram:0004af82  LAB_ram_0004af82: st.h r29,0x8[r28]
ram:0004af86  sub r26,r29
ram:0004af88  st.h r29,0x0[r24]
ram:0004af8c  st.h r26,0x0[r23]
ram:0004af90  mov 0x1,r10
ram:0004af92  LAB_ram_0004af92: ld.w 0x1c[sp],r23
ram:0004af96  ld.w 0x18[sp],r24
ram:0004af9a  ld.w 0x14[sp],r25
ram:0004af9e  ld.w 0x10[sp],r26
ram:0004afa2  ld.w 0xc[sp],r27
ram:0004afa6  ld.w 0x8[sp],r28
ram:0004afaa  ld.w 0x4[sp],r29
ram:0004afae  ld.w 0x20[sp],lp
ram:0004afb2  addi 0x24,sp,sp
ram:0004afb6  jmp [lp]
*/
