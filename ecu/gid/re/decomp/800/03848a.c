// FUN_ram_0003848a @ ram:0003848a  (132 bytes)

int FUN_ram_0003848a(ushort *param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_1[1] -
          (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f));
  uVar4 = (uint)*param_1 -
          (((int)(uint)*param_1 >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f));
  uVar2 = uVar4 & 0xffff;
  sVar1 = (short)uVar4;
  if ((uVar3 & 0xffff) < uVar2) {
    *param_2 = param_1[2] - sVar1;
  }
  else {
    *param_2 = (short)uVar3 - sVar1;
  }
  return uVar2 + *(int *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0003848a  ld.hu 0x2[r6],r17
ram:0003848e  ld.hu 0x2[r6],r16
ram:00038492  ld.bu 0xe[r6],r15
ram:00038496  mov r16,r14
ram:00038498  sar r15,r14
ram:0003849c  ld.bu 0xe[r6],r13
ram:000384a0  mov r14,r12
ram:000384a2  shl r13,r12
ram:000384a6  mov r17,r11
ram:000384a8  sub r12,r11
ram:000384aa  mov r11,r10
ram:000384ac  zxh r10
ram:000384ae  mov r10,r8
ram:000384b0  ld.hu 0x0[r6],r17
ram:000384b4  ld.hu 0x0[r6],r16
ram:000384b8  ld.bu 0xe[r6],r15
ram:000384bc  mov r16,r14
ram:000384be  sar r15,r14
ram:000384c2  ld.bu 0xe[r6],r13
ram:000384c6  mov r14,r12
ram:000384c8  shl r13,r12
ram:000384cc  mov r17,r11
ram:000384ce  sub r12,r11
ram:000384d0  mov r11,r10
ram:000384d2  zxh r10
ram:000384d4  mov r10,r9
ram:000384d6  mov r8,r17
ram:000384d8  mov r9,r16
ram:000384da  cmp r16,r17
ram:000384dc  bc 0x000384f0
ram:000384de  mov r8,r15
ram:000384e0  mov r9,r14
ram:000384e2  mov r15,r13
ram:000384e4  sub r14,r13
ram:000384e6  mov r13,r12
ram:000384e8  zxh r12
ram:000384ea  st.h r12,0x0[r7]
ram:000384ee  br 0x00038502
ram:000384f0  LAB_ram_000384f0: ld.hu 0x4[r6],r11
ram:000384f4  mov r9,r10
ram:000384f6  mov r11,r17
ram:000384f8  sub r10,r17
ram:000384fa  mov r17,r16
ram:000384fc  zxh r16
ram:000384fe  st.h r16,0x0[r7]
ram:00038502  LAB_ram_00038502: ld.w 0x8[r6],r15
ram:00038506  mov r9,r11
ram:00038508  add r15,r11
ram:0003850a  mov r11,r10
ram:0003850c  jmp [lp]
*/
