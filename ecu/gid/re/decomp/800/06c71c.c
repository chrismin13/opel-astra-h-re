// FUN_ram_0006c71c @ ram:0006c71c  (100 bytes)

short FUN_ram_0006c71c(uint param_1)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  
  sVar2 = 0;
  uVar4 = (param_1 & 0xff) * 0x20;
  for (uVar1 = uVar4; uVar1 < uVar4 + 0x1e; uVar1 = uVar1 + 1 & 0xffff) {
    if ((uVar1 & 1) == 0) {
      uVar3 = (ushort)(byte)(&DAT_ram_03ffa174)[uVar1] << 8;
    }
    else {
      uVar3 = (ushort)(byte)(&DAT_ram_03ffa174)[uVar1];
    }
    sVar2 = sVar2 + uVar3;
  }
  return sVar2;
}


/* ---- disassembly ----
ram:0006c71c  zxb r6
ram:0006c71e  mov 0x0,r9
ram:0006c720  mov r6,r16
ram:0006c722  shl 0x5,r16
ram:0006c724  mov r16,r17
ram:0006c726  mov r17,r15
ram:0006c728  zxh r15
ram:0006c72a  mov r15,r7
ram:0006c72c  mov r7,r8
ram:0006c72e  br 0x0006c76a
ram:0006c730  LAB_ram_0006c730: andi 0x1,r8,r14
ram:0006c734  mov r14,r13
ram:0006c736  cmp r0,r13
ram:0006c738  be 0x0006c750
ram:0006c73a  mov 0x3ffa174,r11
ram:0006c740  mov r8,r12
ram:0006c742  add r11,r12
ram:0006c744  ld.bu 0x0[r12],r10
ram:0006c748  mov r10,r17
ram:0006c74a  add r17,r9
ram:0006c74c  zxh r9
ram:0006c74e  br 0x0006c766
ram:0006c750  LAB_ram_0006c750: mov 0x3ffa174,r15
ram:0006c756  mov r8,r16
ram:0006c758  add r15,r16
ram:0006c75a  ld.bu 0x0[r16],r14
ram:0006c75e  mov r14,r13
ram:0006c760  shl 0x8,r13
ram:0006c762  add r13,r9
ram:0006c764  zxh r9
ram:0006c766  LAB_ram_0006c766: add 0x1,r8
ram:0006c768  zxh r8
ram:0006c76a  LAB_ram_0006c76a: mov r8,r12
ram:0006c76c  mov r7,r11
ram:0006c76e  addi 0x1e,r11,r10
ram:0006c772  cmp r10,r12
ram:0006c774  blt 0x0006c730
ram:0006c776  mov r9,r17
ram:0006c778  mov r17,r11
ram:0006c77a  zxh r11
ram:0006c77c  mov r11,r10
ram:0006c77e  jmp [lp]
*/
