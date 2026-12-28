// crt_crc @ ram:000aa5f0  (74 bytes)

/* CRC 0x1021 twice */

uint crt_crc(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  while (iVar2 = param_2 + -1, param_2 != 0) {
    pbVar1 = param_1 + 1;
    uVar3 = (uint)*param_1 << 0x18;
    iVar5 = 0;
    do {
      if (((uVar4 ^ uVar3) & 0x80000000) == 0) {
        uVar4 = uVar4 << 1;
      }
      else {
        uVar4 = uVar4 << 1 ^ 0x10211021;
      }
      uVar3 = uVar3 << 1;
      iVar5 = iVar5 + 1;
      param_1 = pbVar1;
      param_2 = iVar2;
    } while (iVar5 < 8);
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000aa5f0  mov 0x0,r11
ram:000aa5f2  br 0x000aa62e
ram:000aa5f4  LAB_ram_000aa5f4: add 0x1,r6
ram:000aa5f6  addi -0x1,r6,r17
ram:000aa5fa  ld.bu 0x0[r17],r16
ram:000aa5fe  mov r16,r10
ram:000aa600  shl 0x18,r10
ram:000aa602  mov 0x0,r16
ram:000aa604  LAB_ram_000aa604: mov r11,r15
ram:000aa606  xor r10,r15
ram:000aa608  movhi -0x8000,r0,r13
ram:000aa60c  mov r15,r14
ram:000aa60e  and r13,r14
ram:000aa610  cmp r0,r14
ram:000aa612  be 0x000aa624
ram:000aa614  mov r11,r12
ram:000aa616  shl 0x1,r12
ram:000aa618  mov 0x10211021,r11
ram:000aa61e  xor r11,r12
ram:000aa620  mov r12,r11
ram:000aa622  br 0x000aa626
ram:000aa624  LAB_ram_000aa624: shl 0x1,r11
ram:000aa626  LAB_ram_000aa626: shl 0x1,r10
ram:000aa628  add 0x1,r16
ram:000aa62a  cmp 0x8,r16
ram:000aa62c  blt 0x000aa604
ram:000aa62e  LAB_ram_000aa62e: mov r7,r10
ram:000aa630  add -0x1,r7
ram:000aa632  cmp r0,r10
ram:000aa634  bne 0x000aa5f4
ram:000aa636  mov r11,r10
ram:000aa638  jmp [lp]
*/
