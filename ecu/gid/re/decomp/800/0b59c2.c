// FUN_ram_000b59c2 @ ram:000b59c2  (134 bytes)

uint FUN_ram_000b59c2(uint param_1)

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
  puVar4 = &DAT_ram_000f1020;
  iVar3 = ((int)uVar1 >> 6) * 2;
  uVar1 = 0x40 - (uVar1 & 0x3f) & 0xffff;
  iVar2 = FUN_ram_000c0216(uVar1,*(undefined2 *)(&DAT_ram_000f1020 + iVar3));
  if (uVar1 != 0x40) {
    iVar3 = FUN_ram_000c025c(*(undefined2 *)(puVar4 + iVar3 + 2),0x40 - uVar1);
    iVar2 = iVar2 + iVar3;
  }
  uVar1 = iVar2 + 0x20U >> 6;
  if (uVar5 != 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b59c2  add -0x4,sp
ram:000b59c4  st.w lp,0x0[sp]
ram:000b59c8  mov 0x0,r17
ram:000b59ca  andi 0xfff,r6,r6
ram:000b59ce  addi -0x800,r6,r0
ram:000b59d2  ble 0x000b59da
ram:000b59d4  addi -0x800,r6,r6
ram:000b59d8  mov 0x1,r17
ram:000b59da  LAB_ram_000b59da: addi -0x400,r6,r0
ram:000b59de  ble 0x000b59e6
ram:000b59e0  movea 0x800,r0,r10
ram:000b59e4  subr r10,r6
ram:000b59e6  LAB_ram_000b59e6: andi 0x3f,r6,r14
ram:000b59ea  movea 0x40,r0,r16
ram:000b59ee  subr r16,r14
ram:000b59f0  movhi 0xf,r0,r16
ram:000b59f4  movea 0x1020,r16,r16
ram:000b59f8  mov r6,r15
ram:000b59fa  sar 0x6,r15
ram:000b59fc  shl 0x1,r15
ram:000b59fe  mov r15,r10
ram:000b5a00  add r16,r10
ram:000b5a02  ld.h 0x0[r10],r7
ram:000b5a06  andi 0xffff,r14,r14
ram:000b5a0a  mov r14,r6
ram:000b5a0c  andi 0xffff,r7,r7
ram:000b5a10  jarl 0x000c0216,lp
ram:000b5a14  mov r10,r13
ram:000b5a16  addi -0x40,r14,r0
ram:000b5a1a  be 0x000b5a32
ram:000b5a1c  add r16,r15
ram:000b5a1e  ld.h 0x2[r15],r6
ram:000b5a22  movea 0x40,r0,r7
ram:000b5a26  sub r14,r7
ram:000b5a28  andi 0xffff,r6,r6
ram:000b5a2c  jarl 0x000c025c,lp
ram:000b5a30  add r10,r13
ram:000b5a32  LAB_ram_000b5a32: addi 0x20,r13,r13
ram:000b5a36  shr 0x6,r13
ram:000b5a38  cmp r0,r17
ram:000b5a3a  be 0x000b5a3e
ram:000b5a3c  subr r0,r13
ram:000b5a3e  LAB_ram_000b5a3e: ld.w 0x0[sp],lp
ram:000b5a42  mov r13,r10
ram:000b5a44  add 0x4,sp
ram:000b5a46  jmp [lp]
*/
