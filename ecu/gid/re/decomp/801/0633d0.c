// FUN_ram_000633d0 @ ram:000633d0  (304 bytes)

undefined4 FUN_ram_000633d0(int param_1)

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
      pcVar2 = (char *)FUN_ram_00062704(param_1 + 0x7c,uVar5 + 0x80 & 0xff);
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
          FUN_ram_000633b0(param_1,&sStack_20,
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
        FUN_ram_00068c7c(param_1,(int)(short)(*(short *)(iVar3 + 0x2a52) +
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
ram:000633d0  addi -0x24,sp,sp
ram:000633d4  st.w lp,0x20[sp]
ram:000633d8  st.w r29,0x18[sp]
ram:000633dc  st.w r28,0x1c[sp]
ram:000633e0  mov r6,r28
ram:000633e2  ld.bu 0x4850[r28],r17
ram:000633e6  cmp r0,r17
ram:000633e8  bne 0x000633ee
ram:000633ea  jr 0x000634ec
ram:000633ee  LAB_ram_000633ee: mov 0x0,r29
ram:000633f0  LAB_ram_000633f0: movea 0x7c,r28,r6
ram:000633f4  addi 0x80,r29,r7
ram:000633f8  zxb r7
ram:000633fa  jarl 0x00062704,lp
ram:000633fe  mov r10,r15
ram:00063400  cmp r0,r15
ram:00063402  be 0x00063488
ram:00063404  ld.bu 0x1[r15],r16
ram:00063408  ld.bu 0x0[r15],r12
ram:0006340c  mov 0x0,r13
ram:0006340e  cmp r16,r12
ram:00063410  bne 0x0006342a
ram:00063412  ld.bu 0xe[r15],r10
ram:00063416  cmp r0,r10
ram:00063418  be 0x0006342a
ram:0006341a  ld.bu 0xf[r15],r17
ram:0006341e  cmp r0,r17
ram:00063420  be 0x0006342a
ram:00063422  addi -0xff,r16,r0
ram:00063426  be 0x0006342a
ram:00063428  mov 0x1,r13
ram:0006342a  LAB_ram_0006342a: zxb r13
ram:0006342c  cmp r0,r13
ram:0006342e  be 0x00063488
ram:00063430  ld.hu 0xc[r15],r12
ram:00063434  movea 0x10,r15,r11
ram:00063438  st.w r11,0xc[sp]
ram:0006343c  mov 0x1,r13
ram:0006343e  st.h r13,0xa[sp]
ram:00063442  ld.hu 0x6[r15],r10
ram:00063446  st.h r12,0x8[sp]
ram:0006344a  shl 0x3,r12
ram:0006344c  ld.h 0x10[r28],r8
ram:00063450  cmp r10,r12
ram:00063452  cmovge r10,r12,r14
ram:00063456  st.h r14,0x4[sp]
ram:0006345a  ld.hu 0x8[r15],r13
ram:0006345e  st.w r0,0x10[sp]
ram:00063462  st.w r0,0x14[sp]
ram:00063466  ld.h 0x12[r28],r9
ram:0006346a  st.h r13,0x6[sp]
ram:0006346e  ld.h 0x2[r15],r12
ram:00063472  ld.h 0x4[r15],r15
ram:00063476  mov r28,r6
ram:00063478  movea 0x4,sp,r7
ram:0006347c  add r12,r8
ram:0006347e  sxh r8
ram:00063480  add r15,r9
ram:00063482  sxh r9
ram:00063484  jarl 0x000633b0,lp
ram:00063488  LAB_ram_00063488: add 0x1,r29
ram:0006348a  zxh r29
ram:0006348c  cmp 0x8,r29
ram:0006348e  bc 0x000633f0
ram:00063490  mov 0x0,r29
ram:00063492  LAB_ram_00063492: mov r29,r10
ram:00063494  shl 0x4,r10
ram:00063496  mov r10,r16
ram:00063498  add r28,r16
ram:0006349a  ld.bu 0x2a50[r16],r14
ram:0006349e  cmp r0,r14
ram:000634a0  be 0x000634e2
ram:000634a2  add r28,r10
ram:000634a4  ld.hu 0x2a56[r10],r11
ram:000634a8  ld.h 0x2a52[r10],r7
ram:000634ac  mov r28,r6
ram:000634ae  ld.h 0x10[r28],r17
ram:000634b2  ld.hu 0x2a58[r10],r16
ram:000634b6  add r7,r11
ram:000634b8  ld.h 0x2a54[r10],r8
ram:000634bc  ld.h 0x12[r28],lp
ram:000634c0  add r17,r7
ram:000634c2  sxh r7
ram:000634c4  add r8,r16
ram:000634c6  add lp,r8
ram:000634c8  sxh r8
ram:000634ca  addi -0x1,r11,r9
ram:000634ce  add r17,r9
ram:000634d0  sxh r9
ram:000634d2  addi -0x1,r16,r13
ram:000634d6  add lp,r13
ram:000634d8  sxh r13
ram:000634da  st.w r13,0x0[sp]
ram:000634de  jarl 0x00068c7c,lp
ram:000634e2  LAB_ram_000634e2: add 0x1,r29
ram:000634e4  zxh r29
ram:000634e6  addi -0x28,r29,r0
ram:000634ea  bnc 0x00063492
ram:000634ec  LAB_ram_000634ec: ld.w 0x20[sp],lp
ram:000634f0  ld.w 0x18[sp],r29
ram:000634f4  ld.w 0x1c[sp],r28
ram:000634f8  mov 0x1,r10
ram:000634fa  addi 0x24,sp,sp
ram:000634fe  jmp [lp]
*/
