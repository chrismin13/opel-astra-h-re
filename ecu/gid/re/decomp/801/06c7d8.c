// FUN_ram_0006c7d8 @ ram:0006c7d8  (100 bytes)

short FUN_ram_0006c7d8(uint param_1)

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
ram:0006c7d8  zxb r6
ram:0006c7da  mov 0x0,r9
ram:0006c7dc  mov r6,r16
ram:0006c7de  shl 0x5,r16
ram:0006c7e0  mov r16,r17
ram:0006c7e2  mov r17,r15
ram:0006c7e4  zxh r15
ram:0006c7e6  mov r15,r7
ram:0006c7e8  mov r7,r8
ram:0006c7ea  br 0x0006c826
ram:0006c7ec  LAB_ram_0006c7ec: andi 0x1,r8,r14
ram:0006c7f0  mov r14,r13
ram:0006c7f2  cmp r0,r13
ram:0006c7f4  be 0x0006c80c
ram:0006c7f6  mov 0x3ffa174,r11
ram:0006c7fc  mov r8,r12
ram:0006c7fe  add r11,r12
ram:0006c800  ld.bu 0x0[r12],r10
ram:0006c804  mov r10,r17
ram:0006c806  add r17,r9
ram:0006c808  zxh r9
ram:0006c80a  br 0x0006c822
ram:0006c80c  LAB_ram_0006c80c: mov 0x3ffa174,r15
ram:0006c812  mov r8,r16
ram:0006c814  add r15,r16
ram:0006c816  ld.bu 0x0[r16],r14
ram:0006c81a  mov r14,r13
ram:0006c81c  shl 0x8,r13
ram:0006c81e  add r13,r9
ram:0006c820  zxh r9
ram:0006c822  LAB_ram_0006c822: add 0x1,r8
ram:0006c824  zxh r8
ram:0006c826  LAB_ram_0006c826: mov r8,r12
ram:0006c828  mov r7,r11
ram:0006c82a  addi 0x1e,r11,r10
ram:0006c82e  cmp r10,r12
ram:0006c830  blt 0x0006c7ec
ram:0006c832  mov r9,r17
ram:0006c834  mov r17,r11
ram:0006c836  zxh r11
ram:0006c838  mov r11,r10
ram:0006c83a  jmp [lp]
*/
