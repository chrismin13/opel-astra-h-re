// FUN_ram_000b6882 @ ram:000b6882  (134 bytes)

uint FUN_ram_000b6882(uint param_1)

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
  puVar4 = &DAT_ram_000f23b8;
  iVar3 = ((int)uVar1 >> 6) * 2;
  uVar1 = 0x40 - (uVar1 & 0x3f) & 0xffff;
  iVar2 = FUN_ram_000c10d6(uVar1,*(undefined2 *)(&DAT_ram_000f23b8 + iVar3));
  if (uVar1 != 0x40) {
    iVar3 = FUN_ram_000c111c(*(undefined2 *)(puVar4 + iVar3 + 2),0x40 - uVar1);
    iVar2 = iVar2 + iVar3;
  }
  uVar1 = iVar2 + 0x20U >> 6;
  if (uVar5 != 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b6882  add -0x4,sp
ram:000b6884  st.w lp,0x0[sp]
ram:000b6888  mov 0x0,r17
ram:000b688a  andi 0xfff,r6,r6
ram:000b688e  addi -0x800,r6,r0
ram:000b6892  ble 0x000b689a
ram:000b6894  addi -0x800,r6,r6
ram:000b6898  mov 0x1,r17
ram:000b689a  LAB_ram_000b689a: addi -0x400,r6,r0
ram:000b689e  ble 0x000b68a6
ram:000b68a0  movea 0x800,r0,r10
ram:000b68a4  subr r10,r6
ram:000b68a6  LAB_ram_000b68a6: andi 0x3f,r6,r14
ram:000b68aa  movea 0x40,r0,r16
ram:000b68ae  subr r16,r14
ram:000b68b0  movhi 0xf,r0,r16
ram:000b68b4  movea 0x23b8,r16,r16
ram:000b68b8  mov r6,r15
ram:000b68ba  sar 0x6,r15
ram:000b68bc  shl 0x1,r15
ram:000b68be  mov r15,r10
ram:000b68c0  add r16,r10
ram:000b68c2  ld.h 0x0[r10],r7
ram:000b68c6  andi 0xffff,r14,r14
ram:000b68ca  mov r14,r6
ram:000b68cc  andi 0xffff,r7,r7
ram:000b68d0  jarl 0x000c10d6,lp
ram:000b68d4  mov r10,r13
ram:000b68d6  addi -0x40,r14,r0
ram:000b68da  be 0x000b68f2
ram:000b68dc  add r16,r15
ram:000b68de  ld.h 0x2[r15],r6
ram:000b68e2  movea 0x40,r0,r7
ram:000b68e6  sub r14,r7
ram:000b68e8  andi 0xffff,r6,r6
ram:000b68ec  jarl 0x000c111c,lp
ram:000b68f0  add r10,r13
ram:000b68f2  LAB_ram_000b68f2: addi 0x20,r13,r13
ram:000b68f6  shr 0x6,r13
ram:000b68f8  cmp r0,r17
ram:000b68fa  be 0x000b68fe
ram:000b68fc  subr r0,r13
ram:000b68fe  LAB_ram_000b68fe: ld.w 0x0[sp],lp
ram:000b6902  mov r13,r10
ram:000b6904  add 0x4,sp
ram:000b6906  jmp [lp]
*/
