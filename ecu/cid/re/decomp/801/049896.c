// Txt_LineTop @ ram:00049896  (44 bytes)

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
ram:00049896  zxh r7
ram:00049898  mov 0x0,r9
ram:0004989a  cmp r0,r7
ram:0004989c  be 0x000498bc
ram:0004989e  mov 0x0,r13
ram:000498a0  br 0x000498b4
ram:000498a2  LAB_ram_000498a2: mov r13,r16
ram:000498a4  movhi 0x109,r16,r16
ram:000498a8  ld.bu -0x68f8[r16],r14
ram:000498ac  add 0x1,r13
ram:000498ae  zxb r13
ram:000498b0  add r14,r9
ram:000498b2  zxh r9
ram:000498b4  LAB_ram_000498b4: addi -0x1,r7,r10
ram:000498b8  cmp r10,r13
ram:000498ba  blt 0x000498a2
ram:000498bc  LAB_ram_000498bc: mov r9,r10
ram:000498be  zxh r10
ram:000498c0  jmp [lp]
*/
