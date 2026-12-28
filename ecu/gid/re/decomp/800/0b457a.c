// FUN_ram_000b457a @ ram:000b457a  (88 bytes)

void FUN_ram_000b457a(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = (&DAT_ram_03ff8304)
          [((int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1d)) >> 3) + param_2 * 0x1c];
  uVar3 = 0x80 >> (param_1 - ((param_1 >> 0x1f & 7U) + param_1 & 0xfffffff8) & 0x1f);
  bVar1 = (byte)uVar3;
  if ((uVar3 & (int)(char)bVar2 & 0xff) == 1) {
    bVar2 = bVar2 & ~bVar1;
  }
  else {
    bVar2 = bVar2 | bVar1;
  }
  (&DAT_ram_03ff8304)[((int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1d)) >> 3) + param_2 * 0x1c] =
       bVar2;
  return;
}


/* ---- disassembly ----
ram:000b457a  mov r6,r10
ram:000b457c  sar 0x1f,r10
ram:000b457e  mov r10,r12
ram:000b4580  shr 0x1d,r12
ram:000b4582  mov r6,r16
ram:000b4584  add r12,r16
ram:000b4586  movea 0x80,r0,r12
ram:000b458a  andi 0x7,r10,r15
ram:000b458e  mul 0x1c,r7,r0
ram:000b4592  add r6,r15
ram:000b4594  mov 0x3ff8304,r14
ram:000b459a  add r14,r7
ram:000b459c  mov -0x8,r14
ram:000b459e  and r14,r15
ram:000b45a0  sar 0x3,r16
ram:000b45a2  add r7,r16
ram:000b45a4  ld.b 0x0[r16],r11
ram:000b45a8  sub r15,r6
ram:000b45aa  sar r6,r12
ram:000b45ae  mov r12,r10
ram:000b45b0  and r11,r10
ram:000b45b2  zxb r10
ram:000b45b4  mov 0x2,r15
ram:000b45b6  sub r10,r15
ram:000b45b8  addi -0x1,r15,r13
ram:000b45bc  mov r11,r10
ram:000b45be  zxb r10
ram:000b45c0  be 0x000b45c6
ram:000b45c2  or r12,r10
ram:000b45c4  br 0x000b45cc
ram:000b45c6  LAB_ram_000b45c6: not r12,r17
ram:000b45c8  zxb r17
ram:000b45ca  and r17,r10
ram:000b45cc  LAB_ram_000b45cc: st.b r10,0x0[r16]
ram:000b45d0  jmp [lp]
*/
