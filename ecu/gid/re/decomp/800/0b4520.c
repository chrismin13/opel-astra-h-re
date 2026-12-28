// FUN_ram_000b4520 @ ram:000b4520  (90 bytes)

void FUN_ram_000b4520(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  
  pbVar2 = &DAT_ram_03ff8304 +
           ((int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1d)) >> 3) + param_2 * 0x1c;
  uVar1 = (param_1 >> 0x1f & 7U) + param_1;
  if (param_3 == 0) {
    bVar3 = ~(byte)(0x80 >> (param_1 - (uVar1 & 0xfffffff8) & 0x1f)) & *pbVar2;
  }
  else {
    bVar3 = *pbVar2 | (byte)(0x80 >> (param_1 - (uVar1 & 0xfffffff8) & 0x1f));
  }
  *pbVar2 = bVar3;
  return;
}


/* ---- disassembly ----
ram:000b4520  mul 0x1c,r7,r0
ram:000b4524  mov 0x3ff8304,r14
ram:000b452a  mov r6,r10
ram:000b452c  add r14,r7
ram:000b452e  sar 0x1f,r10
ram:000b4530  mov r10,r12
ram:000b4532  shr 0x1d,r12
ram:000b4534  mov r6,r15
ram:000b4536  add r12,r15
ram:000b4538  sar 0x3,r15
ram:000b453a  add r7,r15
ram:000b453c  andi 0x7,r10,r13
ram:000b4540  add r6,r13
ram:000b4542  cmp r0,r8
ram:000b4544  be 0x000b455c
ram:000b4546  mov -0x8,r14
ram:000b4548  and r14,r13
ram:000b454a  ld.bu 0x0[r15],r16
ram:000b454e  sub r13,r6
ram:000b4550  movea 0x80,r0,r11
ram:000b4554  sar r6,r11
ram:000b4558  or r11,r16
ram:000b455a  br 0x000b4574
ram:000b455c  LAB_ram_000b455c: mov -0x8,r12
ram:000b455e  and r12,r13
ram:000b4560  sub r13,r6
ram:000b4562  movea 0x80,r0,r10
ram:000b4566  ld.bu 0x0[r15],r14
ram:000b456a  sar r6,r10
ram:000b456e  not r10,r16
ram:000b4570  zxb r16
ram:000b4572  and r14,r16
ram:000b4574  LAB_ram_000b4574: st.b r16,0x0[r15]
ram:000b4578  jmp [lp]
*/
