// FUN_ram_00037f74 @ ram:00037f74  (524 bytes)

undefined4 FUN_ram_00037f74(ushort *param_1,int param_2,ushort param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_3;
  uVar2 = 1;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else if (param_1[2] < uVar5) {
    param_1[6] = param_1[6] + (param_1[1] - *param_1) + (param_3 - param_1[2]);
    FUN_ram_000acbce(*(undefined4 *)(param_1 + 4),(uVar5 + param_2) - (uint)param_1[2],param_1[2]);
    *param_1 = 0;
    param_1[1] = param_1[2];
    FUN_ram_00037d1e(param_1,1);
  }
  else {
    iVar3 = (uVar5 + ((uint)param_1[1] - (uint)*param_1)) - (uint)param_1[2];
    if ((int)((0xffff - uVar5) - iVar3) <= (int)(uint)param_1[1]) {
      sVar1 = (*param_1 / param_1[2]) * param_1[2];
      *param_1 = *param_1 - sVar1;
      param_1[1] = param_1[1] - sVar1;
    }
    iVar4 = (uVar5 + ((uint)param_1[1] -
                     (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) <<
                     ((byte)param_1[7] & 0x1f)))) - (uint)param_1[2];
    if (iVar4 < 1) {
      FUN_ram_000acbce(((uint)param_1[1] -
                       (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) <<
                       ((byte)param_1[7] & 0x1f))) + *(int *)(param_1 + 4),param_2,uVar5);
    }
    else {
      FUN_ram_000acbce(((uint)param_1[1] -
                       (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) <<
                       ((byte)param_1[7] & 0x1f))) + *(int *)(param_1 + 4),param_2,uVar5 - iVar4);
      FUN_ram_000acbce(*(undefined4 *)(param_1 + 4),(uVar5 + param_2) - iVar4,iVar4);
    }
    param_1[1] = param_1[1] + param_3;
    if (0 < iVar3) {
      FUN_ram_00037d1e(param_1,1);
      *param_1 = *param_1 + (short)iVar3;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00037f74  addi -0x1c,sp,sp
ram:00037f78  st.w lp,0x18[sp]
ram:00037f7c  st.w r24,0x14[sp]
ram:00037f80  st.w r25,0x10[sp]
ram:00037f84  st.w r26,0xc[sp]
ram:00037f88  st.w r27,0x8[sp]
ram:00037f8c  st.w r28,0x4[sp]
ram:00037f90  st.w r29,0x0[sp]
ram:00037f94  mov r6,r29
ram:00037f96  mov r7,r25
ram:00037f98  mov r8,r28
ram:00037f9a  zxh r28
ram:00037f9c  mov 0x1,r24
ram:00037f9e  cmp r0,r25
ram:00037fa0  bne 0x00037fa8
ram:00037fa2  mov 0x0,r24
ram:00037fa4  jr 0x00038156
ram:00037fa8  LAB_ram_00037fa8: mov r28,r17
ram:00037faa  ld.hu 0x4[r29],r16
ram:00037fae  cmp r16,r17
ram:00037fb0  bnh 0x0003800a
ram:00037fb2  mov r28,r15
ram:00037fb4  ld.hu 0x4[r29],r14
ram:00037fb8  mov r15,r13
ram:00037fba  sub r14,r13
ram:00037fbc  ld.hu 0x2[r29],r12
ram:00037fc0  ld.hu 0x0[r29],r11
ram:00037fc4  mov r12,r10
ram:00037fc6  sub r11,r10
ram:00037fc8  mov r10,r17
ram:00037fca  add r13,r17
ram:00037fcc  ld.hu 0xc[r29],r16
ram:00037fd0  add r17,r16
ram:00037fd2  st.h r16,0xc[r29]
ram:00037fd6  ld.w 0x8[r29],r6
ram:00037fda  mov r28,r15
ram:00037fdc  add r25,r15
ram:00037fde  ld.hu 0x4[r29],r13
ram:00037fe2  mov r15,r14
ram:00037fe4  sub r13,r14
ram:00037fe6  mov r14,r7
ram:00037fe8  ld.hu 0x4[r29],r12
ram:00037fec  mov r12,r8
ram:00037fee  jarl 0x000acbce,lp
ram:00037ff2  st.h r0,0x0[r29]
ram:00037ff6  ld.hu 0x4[r29],r11
ram:00037ffa  st.h r11,0x2[r29]
ram:00037ffe  mov r29,r6
ram:00038000  mov 0x1,r7
ram:00038002  jarl 0x00037d1e,lp
ram:00038006  jr 0x00038156
ram:0003800a  LAB_ram_0003800a: ld.hu 0x2[r29],r10
ram:0003800e  ld.hu 0x0[r29],r17
ram:00038012  mov r10,r16
ram:00038014  sub r17,r16
ram:00038016  mov r28,r15
ram:00038018  mov r15,r14
ram:0003801a  add r16,r14
ram:0003801c  ld.hu 0x4[r29],r13
ram:00038020  mov r14,r26
ram:00038022  sub r13,r26
ram:00038024  ld.hu 0x2[r29],r12
ram:00038028  mov r28,r11
ram:0003802a  ori 0xffff,r0,r17
ram:0003802e  mov r17,r10
ram:00038030  sub r11,r10
ram:00038032  mov r10,r16
ram:00038034  sub r26,r16
ram:00038036  cmp r16,r12
ram:00038038  blt 0x0003807a
ram:0003803a  ld.hu 0x0[r29],r14
ram:0003803e  mov r14,r15
ram:00038040  ld.hu 0x4[r29],r13
ram:00038044  div r13,r15,r0
ram:00038048  mov r15,r12
ram:0003804a  zxh r12
ram:0003804c  mov r12,r10
ram:0003804e  ld.hu 0x4[r29],r17
ram:00038052  mulu r17,r10,r0
ram:00038056  mov r10,r11
ram:00038058  mov r11,r16
ram:0003805a  zxh r16
ram:0003805c  mov r16,r10
ram:0003805e  mov r10,r15
ram:00038060  mov r15,r14
ram:00038062  ld.hu 0x0[r29],r13
ram:00038066  sub r14,r13
ram:00038068  st.h r13,0x0[r29]
ram:0003806c  mov r10,r12
ram:0003806e  mov r12,r11
ram:00038070  ld.hu 0x2[r29],r10
ram:00038074  sub r11,r10
ram:00038076  st.h r10,0x2[r29]
ram:0003807a  LAB_ram_0003807a: ld.hu 0x2[r29],r17
ram:0003807e  ld.hu 0x2[r29],r16
ram:00038082  ld.bu 0xe[r29],r15
ram:00038086  mov r16,r14
ram:00038088  sar r15,r14
ram:0003808c  ld.bu 0xe[r29],r13
ram:00038090  mov r14,r12
ram:00038092  shl r13,r12
ram:00038096  mov r17,r11
ram:00038098  sub r12,r11
ram:0003809a  mov r28,r10
ram:0003809c  mov r10,r17
ram:0003809e  add r11,r17
ram:000380a0  ld.hu 0x4[r29],r16
ram:000380a4  mov r17,r27
ram:000380a6  sub r16,r27
ram:000380a8  cmp r0,r27
ram:000380aa  ble 0x000380fc
ram:000380ac  ld.hu 0x2[r29],r15
ram:000380b0  ld.hu 0x2[r29],r14
ram:000380b4  ld.bu 0xe[r29],r13
ram:000380b8  mov r14,r12
ram:000380ba  sar r13,r12
ram:000380be  ld.bu 0xe[r29],r11
ram:000380c2  mov r12,r10
ram:000380c4  shl r11,r10
ram:000380c8  mov r15,r17
ram:000380ca  sub r10,r17
ram:000380cc  ld.w 0x8[r29],r15
ram:000380d0  mov r17,r16
ram:000380d2  add r15,r16
ram:000380d4  mov r16,r6
ram:000380d6  mov r25,r7
ram:000380d8  mov r28,r14
ram:000380da  mov r14,r13
ram:000380dc  sub r27,r13
ram:000380de  mov r13,r8
ram:000380e0  jarl 0x000acbce,lp
ram:000380e4  ld.w 0x8[r29],r6
ram:000380e8  mov r28,r12
ram:000380ea  add r25,r12
ram:000380ec  mov r12,r11
ram:000380ee  sub r27,r11
ram:000380f0  mov r11,r7
ram:000380f2  mov r27,r10
ram:000380f4  mov r10,r8
ram:000380f6  jarl 0x000acbce,lp
ram:000380fa  br 0x00038130
ram:000380fc  LAB_ram_000380fc: ld.hu 0x2[r29],r17
ram:00038100  ld.hu 0x2[r29],r16
ram:00038104  ld.bu 0xe[r29],r15
ram:00038108  mov r16,r14
ram:0003810a  sar r15,r14
ram:0003810e  ld.bu 0xe[r29],r13
ram:00038112  mov r14,r12
ram:00038114  shl r13,r12
ram:00038118  mov r17,r11
ram:0003811a  sub r12,r11
ram:0003811c  ld.w 0x8[r29],r17
ram:00038120  mov r11,r10
ram:00038122  add r17,r10
ram:00038124  mov r10,r6
ram:00038126  mov r25,r7
ram:00038128  mov r28,r16
ram:0003812a  mov r16,r8
ram:0003812c  jarl 0x000acbce,lp
ram:00038130  LAB_ram_00038130: mov r28,r15
ram:00038132  mov r15,r14
ram:00038134  ld.hu 0x2[r29],r13
ram:00038138  add r14,r13
ram:0003813a  st.h r13,0x2[r29]
ram:0003813e  cmp r0,r26
ram:00038140  ble 0x00038156
ram:00038142  mov r29,r6
ram:00038144  mov 0x1,r7
ram:00038146  jarl 0x00037d1e,lp
ram:0003814a  mov r26,r12
ram:0003814c  ld.hu 0x0[r29],r11
ram:00038150  add r12,r11
ram:00038152  st.h r11,0x0[r29]
ram:00038156  LAB_ram_00038156: mov r24,r10
ram:00038158  mov r10,r11
ram:0003815a  zxb r11
ram:0003815c  mov r11,r10
ram:0003815e  ld.w 0x18[sp],lp
ram:00038162  ld.w 0x0[sp],r29
ram:00038166  ld.w 0x4[sp],r28
ram:0003816a  ld.w 0x8[sp],r27
ram:0003816e  ld.w 0xc[sp],r26
ram:00038172  ld.w 0x10[sp],r25
ram:00038176  ld.w 0x14[sp],r24
ram:0003817a  addi 0x1c,sp,sp
ram:0003817e  jmp [lp]
*/
