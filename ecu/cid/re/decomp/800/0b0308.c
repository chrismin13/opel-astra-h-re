// GUI_Sin @ ram:000b0308  (134 bytes)

/* Sine from table F1020, 1024 = 1 */

uint GUI_Sin(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  
  param_1 = param_1 & 0xfff;
  uVar1 = param_1;
  if (0x800 < param_1) {
    uVar1 = param_1 - 0x800;
  }
  uVar5 = (uint)(0x800 < param_1);
  if (0x400 < (int)uVar1) {
    uVar1 = 0x800 - uVar1;
  }
  puVar4 = &DAT_ram_001208fc;
  iVar3 = ((int)uVar1 >> 6) * 2;
  uVar1 = 0x40 - (uVar1 & 0x3f) & 0xffff;
  iVar2 = mul_u16_s32(uVar1,*(undefined2 *)(&DAT_ram_001208fc + iVar3));
  if (uVar1 != 0x40) {
    iVar3 = mul_u16_u32(*(undefined2 *)(puVar4 + iVar3 + 2),0x40 - uVar1);
    iVar2 = iVar2 + iVar3;
  }
  uVar1 = iVar2 + 0x20U >> 6;
  if (uVar5 != 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b0308  add -0x4,sp
ram:000b030a  st.w lp,0x0[sp]
ram:000b030e  mov 0x0,r17
ram:000b0310  andi 0xfff,r6,r6
ram:000b0314  addi -0x800,r6,r0
ram:000b0318  ble 0x000b0320
ram:000b031a  addi -0x800,r6,r6
ram:000b031e  mov 0x1,r17
ram:000b0320  LAB_ram_000b0320: addi -0x400,r6,r0
ram:000b0324  ble 0x000b032c
ram:000b0326  movea 0x800,r0,r10
ram:000b032a  subr r10,r6
ram:000b032c  LAB_ram_000b032c: andi 0x3f,r6,r14
ram:000b0330  movea 0x40,r0,r16
ram:000b0334  subr r16,r14
ram:000b0336  movhi 0x12,r0,r16
ram:000b033a  movea 0x8fc,r16,r16
ram:000b033e  mov r6,r15
ram:000b0340  sar 0x6,r15
ram:000b0342  shl 0x1,r15
ram:000b0344  mov r15,r10
ram:000b0346  add r16,r10
ram:000b0348  ld.h 0x0[r10],r7
ram:000b034c  andi 0xffff,r14,r14
ram:000b0350  mov r14,r6
ram:000b0352  andi 0xffff,r7,r7
ram:000b0356  jarl 0x000ba8aa,lp
ram:000b035a  mov r10,r13
ram:000b035c  addi -0x40,r14,r0
ram:000b0360  be 0x000b0378
ram:000b0362  add r16,r15
ram:000b0364  ld.h 0x2[r15],r6
ram:000b0368  movea 0x40,r0,r7
ram:000b036c  sub r14,r7
ram:000b036e  andi 0xffff,r6,r6
ram:000b0372  jarl 0x000ba8f0,lp
ram:000b0376  add r10,r13
ram:000b0378  LAB_ram_000b0378: addi 0x20,r13,r13
ram:000b037c  shr 0x6,r13
ram:000b037e  cmp r0,r17
ram:000b0380  be 0x000b0384
ram:000b0382  subr r0,r13
ram:000b0384  LAB_ram_000b0384: ld.w 0x0[sp],lp
ram:000b0388  mov r13,r10
ram:000b038a  add 0x4,sp
ram:000b038c  jmp [lp]
*/
