// GUI_Sin @ ram:000b11b8  (134 bytes)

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
  puVar4 = &DAT_ram_00117304;
  iVar3 = ((int)uVar1 >> 6) * 2;
  uVar1 = 0x40 - (uVar1 & 0x3f) & 0xffff;
  iVar2 = mul_u16_s32(uVar1,*(undefined2 *)(&DAT_ram_00117304 + iVar3));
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
ram:000b11b8  add -0x4,sp
ram:000b11ba  st.w lp,0x0[sp]
ram:000b11be  mov 0x0,r17
ram:000b11c0  andi 0xfff,r6,r6
ram:000b11c4  addi -0x800,r6,r0
ram:000b11c8  ble 0x000b11d0
ram:000b11ca  addi -0x800,r6,r6
ram:000b11ce  mov 0x1,r17
ram:000b11d0  LAB_ram_000b11d0: addi -0x400,r6,r0
ram:000b11d4  ble 0x000b11dc
ram:000b11d6  movea 0x800,r0,r10
ram:000b11da  subr r10,r6
ram:000b11dc  LAB_ram_000b11dc: andi 0x3f,r6,r14
ram:000b11e0  movea 0x40,r0,r16
ram:000b11e4  subr r16,r14
ram:000b11e6  movhi 0x11,r0,r16
ram:000b11ea  movea 0x7304,r16,r16
ram:000b11ee  mov r6,r15
ram:000b11f0  sar 0x6,r15
ram:000b11f2  shl 0x1,r15
ram:000b11f4  mov r15,r10
ram:000b11f6  add r16,r10
ram:000b11f8  ld.h 0x0[r10],r7
ram:000b11fc  andi 0xffff,r14,r14
ram:000b1200  mov r14,r6
ram:000b1202  andi 0xffff,r7,r7
ram:000b1206  jarl 0x000bb75a,lp
ram:000b120a  mov r10,r13
ram:000b120c  addi -0x40,r14,r0
ram:000b1210  be 0x000b1228
ram:000b1212  add r16,r15
ram:000b1214  ld.h 0x2[r15],r6
ram:000b1218  movea 0x40,r0,r7
ram:000b121c  sub r14,r7
ram:000b121e  andi 0xffff,r6,r6
ram:000b1222  jarl 0x000bb7a0,lp
ram:000b1226  add r10,r13
ram:000b1228  LAB_ram_000b1228: addi 0x20,r13,r13
ram:000b122c  shr 0x6,r13
ram:000b122e  cmp r0,r17
ram:000b1230  be 0x000b1234
ram:000b1232  subr r0,r13
ram:000b1234  LAB_ram_000b1234: ld.w 0x0[sp],lp
ram:000b1238  mov r13,r10
ram:000b123a  add 0x4,sp
ram:000b123c  jmp [lp]
*/
