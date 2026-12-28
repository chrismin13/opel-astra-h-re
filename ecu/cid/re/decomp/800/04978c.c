// Txt_LineTop @ ram:0004978c  (44 bytes)

/* sum of the heights above line n */

short Txt_LineTop(undefined4 param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  if ((param_2 & 0xffff) != 0) {
    for (uVar2 = 0; (int)uVar2 < (int)((param_2 & 0xffff) - 1); uVar2 = uVar2 + 1 & 0xff) {
      sVar1 = sVar1 + (ushort)(byte)(&DAT_ram_01089708)[uVar2];
    }
  }
  return sVar1;
}


/* ---- disassembly ----
ram:0004978c  zxh r7
ram:0004978e  mov 0x0,r9
ram:00049790  cmp r0,r7
ram:00049792  be 0x000497b2
ram:00049794  mov 0x0,r13
ram:00049796  br 0x000497aa
ram:00049798  LAB_ram_00049798: mov r13,r16
ram:0004979a  movhi 0x109,r16,r16
ram:0004979e  ld.bu -0x68f8[r16],r14
ram:000497a2  add 0x1,r13
ram:000497a4  zxb r13
ram:000497a6  add r14,r9
ram:000497a8  zxh r9
ram:000497aa  LAB_ram_000497aa: addi -0x1,r7,r10
ram:000497ae  cmp r10,r13
ram:000497b0  blt 0x00049798
ram:000497b2  LAB_ram_000497b2: mov r9,r10
ram:000497b4  zxh r10
ram:000497b6  jmp [lp]
*/
