// FUN_ram_000b53e0 @ ram:000b53e0  (90 bytes)

void FUN_ram_000b53e0(int param_1,int param_2,int param_3)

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
ram:000b53e0  mul 0x1c,r7,r0
ram:000b53e4  mov 0x3ff8304,r14
ram:000b53ea  mov r6,r10
ram:000b53ec  add r14,r7
ram:000b53ee  sar 0x1f,r10
ram:000b53f0  mov r10,r12
ram:000b53f2  shr 0x1d,r12
ram:000b53f4  mov r6,r15
ram:000b53f6  add r12,r15
ram:000b53f8  sar 0x3,r15
ram:000b53fa  add r7,r15
ram:000b53fc  andi 0x7,r10,r13
ram:000b5400  add r6,r13
ram:000b5402  cmp r0,r8
ram:000b5404  be 0x000b541c
ram:000b5406  mov -0x8,r14
ram:000b5408  and r14,r13
ram:000b540a  ld.bu 0x0[r15],r16
ram:000b540e  sub r13,r6
ram:000b5410  movea 0x80,r0,r11
ram:000b5414  sar r6,r11
ram:000b5418  or r11,r16
ram:000b541a  br 0x000b5434
ram:000b541c  LAB_ram_000b541c: mov -0x8,r12
ram:000b541e  and r12,r13
ram:000b5420  sub r13,r6
ram:000b5422  movea 0x80,r0,r10
ram:000b5426  ld.bu 0x0[r15],r14
ram:000b542a  sar r6,r10
ram:000b542e  not r10,r16
ram:000b5430  zxb r16
ram:000b5432  and r14,r16
ram:000b5434  LAB_ram_000b5434: st.b r16,0x0[r15]
ram:000b5438  jmp [lp]
*/
