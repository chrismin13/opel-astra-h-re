// FUN_ram_00063396 @ ram:00063396  (304 bytes)

undefined4 FUN_ram_00063396(int param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  short sStack_20;
  undefined2 uStack_1e;
  ushort uStack_1c;
  undefined2 uStack_1a;
  char *pcStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(char *)(param_1 + 0x4850) != '\0') {
    uVar5 = 0;
    do {
      pcVar2 = (char *)FUN_ram_000626ca(param_1 + 0x7c,uVar5 + 0x80 & 0xff);
      if (pcVar2 != (char *)0x0) {
        bVar1 = false;
        if ((((*pcVar2 == pcVar2[1]) && (pcVar2[0xe] != '\0')) && (pcVar2[0xf] != '\0')) &&
           (pcVar2[1] != -1)) {
          bVar1 = true;
        }
        if (bVar1) {
          uStack_1c = *(ushort *)(pcVar2 + 0xc);
          pcStack_18 = pcVar2 + 0x10;
          uStack_1a = 1;
          uVar4 = (uint)uStack_1c * 8;
          bVar1 = *(ushort *)(pcVar2 + 6) <= uVar4;
          sStack_20 = *(ushort *)(pcVar2 + 6) * (ushort)bVar1 + (short)uVar4 * (ushort)!bVar1;
          uStack_1e = *(undefined2 *)(pcVar2 + 8);
          uStack_14 = 0;
          uStack_10 = 0;
          FUN_ram_00063376(param_1,&sStack_20,
                           (int)(short)(*(short *)(param_1 + 0x10) + *(short *)(pcVar2 + 2)),
                           (int)(short)(*(short *)(param_1 + 0x12) + *(short *)(pcVar2 + 4)));
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
    uVar4 = 0;
    do {
      if (*(char *)(uVar4 * 0x10 + param_1 + 0x2a50) != '\0') {
        iVar3 = uVar4 * 0x10 + param_1;
        FUN_ram_00068c42(param_1,(int)(short)(*(short *)(iVar3 + 0x2a52) +
                                             *(short *)(param_1 + 0x10)),
                         (int)(short)(*(short *)(iVar3 + 0x2a54) + *(short *)(param_1 + 0x12)),
                         (int)(short)(*(short *)(iVar3 + 0x2a56) + *(short *)(iVar3 + 0x2a52) + -1 +
                                     *(short *)(param_1 + 0x10)),
                         (int)(short)(*(short *)(iVar3 + 0x2a58) + *(short *)(iVar3 + 0x2a54) + -1 +
                                     *(short *)(param_1 + 0x12)));
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < 0x28);
  }
  return 1;
}


/* ---- disassembly ----
ram:00063396  addi -0x24,sp,sp
ram:0006339a  st.w lp,0x20[sp]
ram:0006339e  st.w r29,0x18[sp]
ram:000633a2  st.w r28,0x1c[sp]
ram:000633a6  mov r6,r28
ram:000633a8  ld.bu 0x4850[r28],r17
ram:000633ac  cmp r0,r17
ram:000633ae  bne 0x000633b4
ram:000633b0  jr 0x000634b2
ram:000633b4  LAB_ram_000633b4: mov 0x0,r29
ram:000633b6  LAB_ram_000633b6: movea 0x7c,r28,r6
ram:000633ba  addi 0x80,r29,r7
ram:000633be  zxb r7
ram:000633c0  jarl 0x000626ca,lp
ram:000633c4  mov r10,r15
ram:000633c6  cmp r0,r15
ram:000633c8  be 0x0006344e
ram:000633ca  ld.bu 0x1[r15],r16
ram:000633ce  ld.bu 0x0[r15],r12
ram:000633d2  mov 0x0,r13
ram:000633d4  cmp r16,r12
ram:000633d6  bne 0x000633f0
ram:000633d8  ld.bu 0xe[r15],r10
ram:000633dc  cmp r0,r10
ram:000633de  be 0x000633f0
ram:000633e0  ld.bu 0xf[r15],r17
ram:000633e4  cmp r0,r17
ram:000633e6  be 0x000633f0
ram:000633e8  addi -0xff,r16,r0
ram:000633ec  be 0x000633f0
ram:000633ee  mov 0x1,r13
ram:000633f0  LAB_ram_000633f0: zxb r13
ram:000633f2  cmp r0,r13
ram:000633f4  be 0x0006344e
ram:000633f6  ld.hu 0xc[r15],r12
ram:000633fa  movea 0x10,r15,r11
ram:000633fe  st.w r11,0xc[sp]
ram:00063402  mov 0x1,r13
ram:00063404  st.h r13,0xa[sp]
ram:00063408  ld.hu 0x6[r15],r10
ram:0006340c  st.h r12,0x8[sp]
ram:00063410  shl 0x3,r12
ram:00063412  ld.h 0x10[r28],r8
ram:00063416  cmp r10,r12
ram:00063418  cmovge r10,r12,r14
ram:0006341c  st.h r14,0x4[sp]
ram:00063420  ld.hu 0x8[r15],r13
ram:00063424  st.w r0,0x10[sp]
ram:00063428  st.w r0,0x14[sp]
ram:0006342c  ld.h 0x12[r28],r9
ram:00063430  st.h r13,0x6[sp]
ram:00063434  ld.h 0x2[r15],r12
ram:00063438  ld.h 0x4[r15],r15
ram:0006343c  mov r28,r6
ram:0006343e  movea 0x4,sp,r7
ram:00063442  add r12,r8
ram:00063444  sxh r8
ram:00063446  add r15,r9
ram:00063448  sxh r9
ram:0006344a  jarl 0x00063376,lp
ram:0006344e  LAB_ram_0006344e: add 0x1,r29
ram:00063450  zxh r29
ram:00063452  cmp 0x8,r29
ram:00063454  bc 0x000633b6
ram:00063456  mov 0x0,r29
ram:00063458  LAB_ram_00063458: mov r29,r10
ram:0006345a  shl 0x4,r10
ram:0006345c  mov r10,r16
ram:0006345e  add r28,r16
ram:00063460  ld.bu 0x2a50[r16],r14
ram:00063464  cmp r0,r14
ram:00063466  be 0x000634a8
ram:00063468  add r28,r10
ram:0006346a  ld.hu 0x2a56[r10],r11
ram:0006346e  ld.h 0x2a52[r10],r7
ram:00063472  mov r28,r6
ram:00063474  ld.h 0x10[r28],r17
ram:00063478  ld.hu 0x2a58[r10],r16
ram:0006347c  add r7,r11
ram:0006347e  ld.h 0x2a54[r10],r8
ram:00063482  ld.h 0x12[r28],lp
ram:00063486  add r17,r7
ram:00063488  sxh r7
ram:0006348a  add r8,r16
ram:0006348c  add lp,r8
ram:0006348e  sxh r8
ram:00063490  addi -0x1,r11,r9
ram:00063494  add r17,r9
ram:00063496  sxh r9
ram:00063498  addi -0x1,r16,r13
ram:0006349c  add lp,r13
ram:0006349e  sxh r13
ram:000634a0  st.w r13,0x0[sp]
ram:000634a4  jarl 0x00068c42,lp
ram:000634a8  LAB_ram_000634a8: add 0x1,r29
ram:000634aa  zxh r29
ram:000634ac  addi -0x28,r29,r0
ram:000634b0  bnc 0x00063458
ram:000634b2  LAB_ram_000634b2: ld.w 0x20[sp],lp
ram:000634b6  ld.w 0x18[sp],r29
ram:000634ba  ld.w 0x1c[sp],r28
ram:000634be  mov 0x1,r10
ram:000634c0  addi 0x24,sp,sp
ram:000634c4  jmp [lp]
*/
