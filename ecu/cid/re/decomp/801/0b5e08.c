// LCD_ColorDistance @ ram:000b5e08  (136 bytes)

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
ram:000b5e08  add -0x8,sp
ram:000b5e0a  st.w lp,0x4[sp]
ram:000b5e0e  st.w r29,0x0[sp]
ram:000b5e12  mov r6,r9
ram:000b5e14  mov r7,r8
ram:000b5e16  andi 0xff,r9,r15
ram:000b5e1a  andi 0xff,r8,r16
ram:000b5e1e  sub r16,r15
ram:000b5e20  shl 0x10,r15
ram:000b5e22  sar 0x10,r15
ram:000b5e24  bp 0x000b5e2c
ram:000b5e26  subr r0,r15
ram:000b5e28  shl 0x10,r15
ram:000b5e2a  sar 0x10,r15
ram:000b5e2c  LAB_ram_000b5e2c: andi 0xffff,r15,r7
ram:000b5e30  mov r7,r6
ram:000b5e32  jarl 0x000bb75a,lp
ram:000b5e36  mov r10,r29
ram:000b5e38  mov r9,r11
ram:000b5e3a  shr 0x8,r11
ram:000b5e3c  andi 0xff,r11,r15
ram:000b5e40  mov r8,r17
ram:000b5e42  shr 0x8,r17
ram:000b5e44  andi 0xff,r17,r17
ram:000b5e48  sub r17,r15
ram:000b5e4a  shl 0x10,r15
ram:000b5e4c  sar 0x10,r15
ram:000b5e4e  bp 0x000b5e56
ram:000b5e50  subr r0,r15
ram:000b5e52  shl 0x10,r15
ram:000b5e54  sar 0x10,r15
ram:000b5e56  LAB_ram_000b5e56: andi 0xffff,r15,r7
ram:000b5e5a  mov r7,r6
ram:000b5e5c  jarl 0x000bb75a,lp
ram:000b5e60  add r10,r29
ram:000b5e62  shr 0x10,r9
ram:000b5e64  shr 0x10,r8
ram:000b5e66  sub r8,r9
ram:000b5e68  mov r9,r15
ram:000b5e6a  shl 0x10,r15
ram:000b5e6c  sar 0x10,r15
ram:000b5e6e  bp 0x000b5e76
ram:000b5e70  subr r0,r15
ram:000b5e72  shl 0x10,r15
ram:000b5e74  sar 0x10,r15
ram:000b5e76  LAB_ram_000b5e76: andi 0xffff,r15,r7
ram:000b5e7a  andi 0xffff,r15,r6
ram:000b5e7e  jarl 0x000bb75a,lp
ram:000b5e82  add r29,r10
ram:000b5e84  ld.w 0x0[sp],r29
ram:000b5e88  ld.w 0x4[sp],lp
ram:000b5e8c  add 0x8,sp
ram:000b5e8e  jmp [lp]
*/
