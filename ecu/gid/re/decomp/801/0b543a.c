// FUN_ram_000b543a @ ram:000b543a  (88 bytes)

void FUN_ram_000b543a(int param_1,int param_2)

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
ram:000b543a  mov r6,r10
ram:000b543c  sar 0x1f,r10
ram:000b543e  mov r10,r12
ram:000b5440  shr 0x1d,r12
ram:000b5442  mov r6,r16
ram:000b5444  add r12,r16
ram:000b5446  movea 0x80,r0,r12
ram:000b544a  andi 0x7,r10,r15
ram:000b544e  mul 0x1c,r7,r0
ram:000b5452  add r6,r15
ram:000b5454  mov 0x3ff8304,r14
ram:000b545a  add r14,r7
ram:000b545c  mov -0x8,r14
ram:000b545e  and r14,r15
ram:000b5460  sar 0x3,r16
ram:000b5462  add r7,r16
ram:000b5464  ld.b 0x0[r16],r11
ram:000b5468  sub r15,r6
ram:000b546a  sar r6,r12
ram:000b546e  mov r12,r10
ram:000b5470  and r11,r10
ram:000b5472  zxb r10
ram:000b5474  mov 0x2,r15
ram:000b5476  sub r10,r15
ram:000b5478  addi -0x1,r15,r13
ram:000b547c  mov r11,r10
ram:000b547e  zxb r10
ram:000b5480  be 0x000b5486
ram:000b5482  or r12,r10
ram:000b5484  br 0x000b548c
ram:000b5486  LAB_ram_000b5486: not r12,r17
ram:000b5488  zxb r17
ram:000b548a  and r17,r10
ram:000b548c  LAB_ram_000b548c: st.b r10,0x0[r16]
ram:000b5490  jmp [lp]
*/
