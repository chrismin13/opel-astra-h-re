// FUN_ram_00038026 @ ram:00038026  (280 bytes)

undefined4 FUN_ram_00038026(ushort *param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = 1;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = param_1[1] - *param_1;
    uVar1 = *param_3;
    *param_3 = uVar2 * (uVar2 <= uVar1) + uVar1 * (uVar2 > uVar1);
    if (*param_3 != 0) {
      uVar3 = (uint)*param_1 -
              (((int)(uint)*param_1 >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f)) &
              0xffff;
      iVar5 = (*param_3 + uVar3) - (uint)param_1[2];
      if (iVar5 < 1) {
        FUN_ram_000abd0e(param_2,uVar3 + *(int *)(param_1 + 4),*param_3);
      }
      else {
        FUN_ram_000abd0e(param_2,uVar3 + *(int *)(param_1 + 4),(uint)*param_3 - iVar5);
        FUN_ram_000abd0e(((uint)*param_3 + param_2) - iVar5,*(undefined4 *)(param_1 + 4),iVar5);
      }
      *param_1 = *param_1 + *param_3;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00038026  addi -0x18,sp,sp
ram:0003802a  st.w lp,0x14[sp]
ram:0003802e  st.w r25,0x10[sp]
ram:00038032  st.w r26,0xc[sp]
ram:00038036  st.w r27,0x8[sp]
ram:0003803a  st.w r28,0x4[sp]
ram:0003803e  st.w r29,0x0[sp]
ram:00038042  mov r6,r29
ram:00038044  mov r7,r26
ram:00038046  mov r8,r28
ram:00038048  mov 0x1,r25
ram:0003804a  cmp r0,r26
ram:0003804c  bne 0x00038052
ram:0003804e  mov 0x0,r25
ram:00038050  br 0x00038118
ram:00038052  LAB_ram_00038052: ld.hu 0x2[r29],r17
ram:00038056  ld.hu 0x0[r29],r16
ram:0003805a  mov r17,r15
ram:0003805c  sub r16,r15
ram:0003805e  mov r15,r14
ram:00038060  zxh r14
ram:00038062  mov r14,r10
ram:00038064  mov r10,r13
ram:00038066  ld.hu 0x0[r28],r12
ram:0003806a  cmp r13,r12
ram:0003806c  cmovge r13,r12,r11
ram:00038070  mov r11,r10
ram:00038072  zxh r10
ram:00038074  st.h r10,0x0[r28]
ram:00038078  ld.hu 0x0[r28],r17
ram:0003807c  cmp r0,r17
ram:0003807e  be 0x00038118
ram:00038080  ld.hu 0x0[r29],r16
ram:00038084  ld.hu 0x0[r29],r15
ram:00038088  ld.bu 0xe[r29],r14
ram:0003808c  mov r15,r13
ram:0003808e  sar r14,r13
ram:00038092  ld.bu 0xe[r29],r12
ram:00038096  mov r13,r11
ram:00038098  shl r12,r11
ram:0003809c  mov r16,r10
ram:0003809e  sub r11,r10
ram:000380a0  mov r10,r17
ram:000380a2  zxh r17
ram:000380a4  mov r17,r10
ram:000380a6  mov r10,r16
ram:000380a8  ld.hu 0x0[r28],r15
ram:000380ac  mov r15,r14
ram:000380ae  add r16,r14
ram:000380b0  ld.hu 0x4[r29],r13
ram:000380b4  mov r14,r27
ram:000380b6  sub r13,r27
ram:000380b8  cmp r0,r27
ram:000380ba  ble 0x000380f2
ram:000380bc  mov r26,r6
ram:000380be  ld.w 0x8[r29],r11
ram:000380c2  mov r10,r12
ram:000380c4  add r11,r12
ram:000380c6  mov r12,r7
ram:000380c8  ld.hu 0x0[r28],r10
ram:000380cc  mov r10,r17
ram:000380ce  sub r27,r17
ram:000380d0  mov r17,r8
ram:000380d2  jarl 0x000abd0e,lp
ram:000380d6  ld.hu 0x0[r28],r15
ram:000380da  mov r15,r16
ram:000380dc  add r26,r16
ram:000380de  mov r16,r14
ram:000380e0  sub r27,r14
ram:000380e2  mov r14,r6
ram:000380e4  ld.w 0x8[r29],r7
ram:000380e8  mov r27,r13
ram:000380ea  mov r13,r8
ram:000380ec  jarl 0x000abd0e,lp
ram:000380f0  br 0x00038108
ram:000380f2  LAB_ram_000380f2: mov r26,r6
ram:000380f4  ld.w 0x8[r29],r11
ram:000380f8  mov r10,r12
ram:000380fa  add r11,r12
ram:000380fc  mov r12,r7
ram:000380fe  ld.hu 0x0[r28],r10
ram:00038102  mov r10,r8
ram:00038104  jarl 0x000abd0e,lp
ram:00038108  LAB_ram_00038108: ld.hu 0x0[r28],r17
ram:0003810c  mov r17,r16
ram:0003810e  ld.hu 0x0[r29],r15
ram:00038112  add r16,r15
ram:00038114  st.h r15,0x0[r29]
ram:00038118  LAB_ram_00038118: mov r25,r14
ram:0003811a  mov r14,r11
ram:0003811c  zxb r11
ram:0003811e  mov r11,r10
ram:00038120  ld.w 0x14[sp],lp
ram:00038124  ld.w 0x0[sp],r29
ram:00038128  ld.w 0x4[sp],r28
ram:0003812c  ld.w 0x8[sp],r27
ram:00038130  ld.w 0xc[sp],r26
ram:00038134  ld.w 0x10[sp],r25
ram:00038138  addi 0x18,sp,sp
ram:0003813c  jmp [lp]
*/
