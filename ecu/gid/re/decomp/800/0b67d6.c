// FUN_ram_000b67d6 @ ram:000b67d6  (96 bytes)

int FUN_ram_000b67d6(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  iVar1 = DAT_ram_010454b8;
  puVar2 = (ushort *)FUN_ram_000b6784(*(undefined4 *)(DAT_ram_010454b8 + 0x18),param_1 & 0xffff);
  iVar3 = 0;
  if (puVar2 != (ushort *)0x0) {
    iVar3 = (int)(short)(ushort)*(byte *)(((param_1 & 0xffff) - (uint)*puVar2) * 8 +
                                         *(int *)(puVar2 + 2)) *
            (int)(short)(ushort)*(byte *)(iVar1 + 0x16);
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b67d6  add -0xc,sp
ram:000b67d8  st.w lp,0x8[sp]
ram:000b67dc  st.w r28,0x4[sp]
ram:000b67e0  st.w r29,0x0[sp]
ram:000b67e4  movhi 0x104,r0,r29
ram:000b67e8  ld.w 0x54b8[r29],r29
ram:000b67ec  andi 0xffff,r6,r28
ram:000b67f0  ld.w 0x18[r29],r6
ram:000b67f4  mov r28,r7
ram:000b67f6  jarl 0x000b6784,lp
ram:000b67fa  mov r10,r11
ram:000b67fc  cmp r0,r11
ram:000b67fe  mov 0x0,r10
ram:000b6800  be 0x000b6826
ram:000b6802  ld.h 0x0[r11],r10
ram:000b6806  ld.w 0x4[r11],r11
ram:000b680a  andi 0xffff,r10,r10
ram:000b680e  subr r28,r10
ram:000b6810  shl 0x3,r10
ram:000b6812  add r11,r10
ram:000b6814  ld.b 0x0[r10],r10
ram:000b6818  ld.b 0x16[r29],r11
ram:000b681c  andi 0xff,r10,r10
ram:000b6820  andi 0xff,r11,r11
ram:000b6824  mulh r11,r10
ram:000b6826  LAB_ram_000b6826: ld.w 0x4[sp],r28
ram:000b682a  ld.w 0x0[sp],r29
ram:000b682e  ld.w 0x8[sp],lp
ram:000b6832  add 0xc,sp
ram:000b6834  jmp [lp]
*/
