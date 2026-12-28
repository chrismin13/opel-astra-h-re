// crt_crc @ ram:000a9740  (74 bytes)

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
ram:000a9740  mov 0x0,r11
ram:000a9742  br 0x000a977e
ram:000a9744  LAB_ram_000a9744: add 0x1,r6
ram:000a9746  addi -0x1,r6,r17
ram:000a974a  ld.bu 0x0[r17],r16
ram:000a974e  mov r16,r10
ram:000a9750  shl 0x18,r10
ram:000a9752  mov 0x0,r16
ram:000a9754  LAB_ram_000a9754: mov r11,r15
ram:000a9756  xor r10,r15
ram:000a9758  movhi -0x8000,r0,r13
ram:000a975c  mov r15,r14
ram:000a975e  and r13,r14
ram:000a9760  cmp r0,r14
ram:000a9762  be 0x000a9774
ram:000a9764  mov r11,r12
ram:000a9766  shl 0x1,r12
ram:000a9768  mov 0x10211021,r11
ram:000a976e  xor r11,r12
ram:000a9770  mov r12,r11
ram:000a9772  br 0x000a9776
ram:000a9774  LAB_ram_000a9774: shl 0x1,r11
ram:000a9776  LAB_ram_000a9776: shl 0x1,r10
ram:000a9778  add 0x1,r16
ram:000a977a  cmp 0x8,r16
ram:000a977c  blt 0x000a9754
ram:000a977e  LAB_ram_000a977e: mov r7,r10
ram:000a9780  add -0x1,r7
ram:000a9782  cmp r0,r10
ram:000a9784  bne 0x000a9744
ram:000a9786  mov r11,r10
ram:000a9788  jmp [lp]
*/
