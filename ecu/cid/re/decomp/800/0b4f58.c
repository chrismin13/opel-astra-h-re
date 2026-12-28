// LCD_ColorDistance @ ram:000b4f58  (136 bytes)

/* Sum of the squares of the differences; inferred: used by Color2Index */

int LCD_ColorDistance(uint param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = ((param_1 & 0xff) - (param_2 & 0xff)) * 0x10000;
  uVar4 = iVar3 >> 0x10;
  if ((int)uVar4 < 0) {
    uVar4 = (uint)(short)-(short)((uint)iVar3 >> 0x10);
  }
  iVar3 = mul_u16_s32(uVar4 & 0xffff);
  iVar5 = ((param_1 >> 8 & 0xff) - (param_2 >> 8 & 0xff)) * 0x10000;
  uVar4 = iVar5 >> 0x10;
  if ((int)uVar4 < 0) {
    uVar4 = (uint)(short)-(short)((uint)iVar5 >> 0x10);
  }
  iVar5 = mul_u16_s32(uVar4 & 0xffff);
  sVar2 = (short)(param_1 >> 0x10) - (short)(param_2 >> 0x10);
  uVar4 = (uint)sVar2;
  if ((int)uVar4 < 0) {
    uVar4 = (uint)-sVar2;
  }
  iVar1 = mul_u16_s32(uVar4 & 0xffff,uVar4 & 0xffff);
  return iVar1 + iVar3 + iVar5;
}


/* ---- disassembly ----
ram:000b4f58  add -0x8,sp
ram:000b4f5a  st.w lp,0x4[sp]
ram:000b4f5e  st.w r29,0x0[sp]
ram:000b4f62  mov r6,r9
ram:000b4f64  mov r7,r8
ram:000b4f66  andi 0xff,r9,r15
ram:000b4f6a  andi 0xff,r8,r16
ram:000b4f6e  sub r16,r15
ram:000b4f70  shl 0x10,r15
ram:000b4f72  sar 0x10,r15
ram:000b4f74  bp 0x000b4f7c
ram:000b4f76  subr r0,r15
ram:000b4f78  shl 0x10,r15
ram:000b4f7a  sar 0x10,r15
ram:000b4f7c  LAB_ram_000b4f7c: andi 0xffff,r15,r7
ram:000b4f80  mov r7,r6
ram:000b4f82  jarl 0x000ba8aa,lp
ram:000b4f86  mov r10,r29
ram:000b4f88  mov r9,r11
ram:000b4f8a  shr 0x8,r11
ram:000b4f8c  andi 0xff,r11,r15
ram:000b4f90  mov r8,r17
ram:000b4f92  shr 0x8,r17
ram:000b4f94  andi 0xff,r17,r17
ram:000b4f98  sub r17,r15
ram:000b4f9a  shl 0x10,r15
ram:000b4f9c  sar 0x10,r15
ram:000b4f9e  bp 0x000b4fa6
ram:000b4fa0  subr r0,r15
ram:000b4fa2  shl 0x10,r15
ram:000b4fa4  sar 0x10,r15
ram:000b4fa6  LAB_ram_000b4fa6: andi 0xffff,r15,r7
ram:000b4faa  mov r7,r6
ram:000b4fac  jarl 0x000ba8aa,lp
ram:000b4fb0  add r10,r29
ram:000b4fb2  shr 0x10,r9
ram:000b4fb4  shr 0x10,r8
ram:000b4fb6  sub r8,r9
ram:000b4fb8  mov r9,r15
ram:000b4fba  shl 0x10,r15
ram:000b4fbc  sar 0x10,r15
ram:000b4fbe  bp 0x000b4fc6
ram:000b4fc0  subr r0,r15
ram:000b4fc2  shl 0x10,r15
ram:000b4fc4  sar 0x10,r15
ram:000b4fc6  LAB_ram_000b4fc6: andi 0xffff,r15,r7
ram:000b4fca  andi 0xffff,r15,r6
ram:000b4fce  jarl 0x000ba8aa,lp
ram:000b4fd2  add r29,r10
ram:000b4fd4  ld.w 0x0[sp],r29
ram:000b4fd8  ld.w 0x4[sp],lp
ram:000b4fdc  add 0x8,sp
ram:000b4fde  jmp [lp]
*/
