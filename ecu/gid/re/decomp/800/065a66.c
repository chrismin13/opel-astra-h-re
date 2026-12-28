// FUN_ram_00065a66 @ ram:00065a66  (174 bytes)

undefined4 FUN_ram_00065a66(int param_1)

{
  short *psVar1;
  uint uVar2;
  
  FUN_ram_000b732a((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  if (*(int *)(param_1 + 0x488) != 0) {
    FUN_ram_00068a28(param_1,0xffffff);
    for (uVar2 = 0; uVar2 < *(ushort *)(*(int *)(param_1 + 0x488) + 0x10); uVar2 = uVar2 + 1 & 0xff)
    {
      psVar1 = (short *)FUN_ram_0005eeb8(&DAT_ram_010289b4,
                                         (int)*(short *)(uVar2 * 2 +
                                                        *(int *)(*(int *)(param_1 + 0x488) + 0xc)));
      if (psVar1 != (short *)0x0) {
        FUN_ram_000b7548((int)*psVar1,(int)psVar1[1],(int)(short)(psVar1[2] + *psVar1 + -1),
                         (int)(short)(psVar1[3] + psVar1[1] + -1));
        FUN_ram_00065a04();
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00065a66  add -0xc,sp
ram:00065a68  st.w lp,0x8[sp]
ram:00065a6c  st.w r28,0x4[sp]
ram:00065a70  st.w r29,0x0[sp]
ram:00065a74  mov r6,r29
ram:00065a76  ld.hu 0x14[r29],r17
ram:00065a7a  ld.h 0x10[r29],r6
ram:00065a7e  ld.h 0x12[r29],r7
ram:00065a82  ld.hu 0x16[r29],r14
ram:00065a86  add r6,r17
ram:00065a88  addi -0x1,r17,r8
ram:00065a8c  add r7,r14
ram:00065a8e  addi -0x1,r14,r9
ram:00065a92  jarl 0x000b732a,lp
ram:00065a96  ld.w 0x488[r29],r11
ram:00065a9a  cmp r0,r11
ram:00065a9c  be 0x00065b02
ram:00065a9e  mov r29,r6
ram:00065aa0  mov 0xffffff,r7
ram:00065aa6  jarl 0x00068a28,lp
ram:00065aaa  mov 0x0,r28
ram:00065aac  br 0x00065af6
ram:00065aae  LAB_ram_00065aae: ld.w 0xc[r11],r15
ram:00065ab2  mov r28,r10
ram:00065ab4  shl 0x1,r10
ram:00065ab6  add r15,r10
ram:00065ab8  ld.h 0x0[r10],r7
ram:00065abc  mov 0x10289b4,r6
ram:00065ac2  jarl 0x0005eeb8,lp
ram:00065ac6  cmp r0,r10
ram:00065ac8  be 0x00065af2
ram:00065aca  ld.h 0x0[r10],r6
ram:00065ace  ld.h 0x2[r10],r7
ram:00065ad2  ld.hu 0x4[r10],r12
ram:00065ad6  ld.hu 0x6[r10],r10
ram:00065ada  add r6,r12
ram:00065adc  addi -0x1,r12,r8
ram:00065ae0  sxh r8
ram:00065ae2  add r7,r10
ram:00065ae4  addi -0x1,r10,r9
ram:00065ae8  sxh r9
ram:00065aea  jarl 0x000b7548,lp
ram:00065aee  jarl 0x00065a04,lp
ram:00065af2  LAB_ram_00065af2: add 0x1,r28
ram:00065af4  zxb r28
ram:00065af6  LAB_ram_00065af6: ld.w 0x488[r29],r11
ram:00065afa  ld.hu 0x10[r11],r13
ram:00065afe  cmp r13,r28
ram:00065b00  bc 0x00065aae
ram:00065b02  LAB_ram_00065b02: ld.w 0x8[sp],lp
ram:00065b06  ld.w 0x0[sp],r29
ram:00065b0a  ld.w 0x4[sp],r28
ram:00065b0e  mov 0x1,r10
ram:00065b10  add 0xc,sp
ram:00065b12  jmp [lp]
*/
