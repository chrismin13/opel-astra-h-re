// FUN_ram_00065aa0 @ ram:00065aa0  (174 bytes)

undefined4 FUN_ram_00065aa0(int param_1)

{
  short *psVar1;
  uint uVar2;
  
  FUN_ram_000b81ea((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                   (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                   (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  if (*(int *)(param_1 + 0x488) != 0) {
    FUN_ram_00068a62(param_1,0xffffff);
    for (uVar2 = 0; uVar2 < *(ushort *)(*(int *)(param_1 + 0x488) + 0x10); uVar2 = uVar2 + 1 & 0xff)
    {
      psVar1 = (short *)FUN_ram_0005eef2(&DAT_ram_01028ae4,
                                         (int)*(short *)(uVar2 * 2 +
                                                        *(int *)(*(int *)(param_1 + 0x488) + 0xc)));
      if (psVar1 != (short *)0x0) {
        FUN_ram_000b8408((int)*psVar1,(int)psVar1[1],(int)(short)(psVar1[2] + *psVar1 + -1),
                         (int)(short)(psVar1[3] + psVar1[1] + -1));
        FUN_ram_00065a3e();
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00065aa0  add -0xc,sp
ram:00065aa2  st.w lp,0x8[sp]
ram:00065aa6  st.w r28,0x4[sp]
ram:00065aaa  st.w r29,0x0[sp]
ram:00065aae  mov r6,r29
ram:00065ab0  ld.hu 0x14[r29],r17
ram:00065ab4  ld.h 0x10[r29],r6
ram:00065ab8  ld.h 0x12[r29],r7
ram:00065abc  ld.hu 0x16[r29],r14
ram:00065ac0  add r6,r17
ram:00065ac2  addi -0x1,r17,r8
ram:00065ac6  add r7,r14
ram:00065ac8  addi -0x1,r14,r9
ram:00065acc  jarl 0x000b81ea,lp
ram:00065ad0  ld.w 0x488[r29],r11
ram:00065ad4  cmp r0,r11
ram:00065ad6  be 0x00065b3c
ram:00065ad8  mov r29,r6
ram:00065ada  mov 0xffffff,r7
ram:00065ae0  jarl 0x00068a62,lp
ram:00065ae4  mov 0x0,r28
ram:00065ae6  br 0x00065b30
ram:00065ae8  LAB_ram_00065ae8: ld.w 0xc[r11],r15
ram:00065aec  mov r28,r10
ram:00065aee  shl 0x1,r10
ram:00065af0  add r15,r10
ram:00065af2  ld.h 0x0[r10],r7
ram:00065af6  mov 0x1028ae4,r6
ram:00065afc  jarl 0x0005eef2,lp
ram:00065b00  cmp r0,r10
ram:00065b02  be 0x00065b2c
ram:00065b04  ld.h 0x0[r10],r6
ram:00065b08  ld.h 0x2[r10],r7
ram:00065b0c  ld.hu 0x4[r10],r12
ram:00065b10  ld.hu 0x6[r10],r10
ram:00065b14  add r6,r12
ram:00065b16  addi -0x1,r12,r8
ram:00065b1a  sxh r8
ram:00065b1c  add r7,r10
ram:00065b1e  addi -0x1,r10,r9
ram:00065b22  sxh r9
ram:00065b24  jarl 0x000b8408,lp
ram:00065b28  jarl 0x00065a3e,lp
ram:00065b2c  LAB_ram_00065b2c: add 0x1,r28
ram:00065b2e  zxb r28
ram:00065b30  LAB_ram_00065b30: ld.w 0x488[r29],r11
ram:00065b34  ld.hu 0x10[r11],r13
ram:00065b38  cmp r13,r28
ram:00065b3a  bc 0x00065ae8
ram:00065b3c  LAB_ram_00065b3c: ld.w 0x8[sp],lp
ram:00065b40  ld.w 0x0[sp],r29
ram:00065b44  ld.w 0x4[sp],r28
ram:00065b48  mov 0x1,r10
ram:00065b4a  add 0xc,sp
ram:00065b4c  jmp [lp]
*/
