// GUIPROP_GetCharDistX @ ram:000b1fcc  (96 bytes)

/* Width of a character x magnification */

int GUIPROP_GetCharDistX(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  iVar1 = DAT_ram_010d4ff4;
  puVar2 = (ushort *)GUIPROP_FindChar(*(undefined4 *)(DAT_ram_010d4ff4 + 0x18),param_1 & 0xffff);
  iVar3 = 0;
  if (puVar2 != (ushort *)0x0) {
    iVar3 = (int)(short)(ushort)*(byte *)(((param_1 & 0xffff) - (uint)*puVar2) * 8 +
                                         *(int *)(puVar2 + 2)) *
            (int)(short)(ushort)*(byte *)(iVar1 + 0x16);
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b1fcc  add -0xc,sp
ram:000b1fce  st.w lp,0x8[sp]
ram:000b1fd2  st.w r28,0x4[sp]
ram:000b1fd6  st.w r29,0x0[sp]
ram:000b1fda  movhi 0x10d,r0,r29
ram:000b1fde  ld.w 0x4ff4[r29],r29
ram:000b1fe2  andi 0xffff,r6,r28
ram:000b1fe6  ld.w 0x18[r29],r6
ram:000b1fea  mov r28,r7
ram:000b1fec  jarl 0x000b1f7a,lp
ram:000b1ff0  mov r10,r11
ram:000b1ff2  cmp r0,r11
ram:000b1ff4  mov 0x0,r10
ram:000b1ff6  be 0x000b201c
ram:000b1ff8  ld.h 0x0[r11],r10
ram:000b1ffc  ld.w 0x4[r11],r11
ram:000b2000  andi 0xffff,r10,r10
ram:000b2004  subr r28,r10
ram:000b2006  shl 0x3,r10
ram:000b2008  add r11,r10
ram:000b200a  ld.b 0x0[r10],r10
ram:000b200e  ld.b 0x16[r29],r11
ram:000b2012  andi 0xff,r10,r10
ram:000b2016  andi 0xff,r11,r11
ram:000b201a  mulh r11,r10
ram:000b201c  LAB_ram_000b201c: ld.w 0x4[sp],r28
ram:000b2020  ld.w 0x0[sp],r29
ram:000b2024  ld.w 0x8[sp],lp
ram:000b2028  add 0xc,sp
ram:000b202a  jmp [lp]
*/
