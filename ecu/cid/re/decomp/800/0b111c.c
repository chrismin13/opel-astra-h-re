// GUIPROP_GetCharDistX @ ram:000b111c  (96 bytes)

/* Width of a character x magnification */

int GUIPROP_GetCharDistX(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  iVar1 = DAT_ram_010d46cc;
  puVar2 = (ushort *)GUIPROP_FindChar(*(undefined4 *)(DAT_ram_010d46cc + 0x18),param_1 & 0xffff);
  iVar3 = 0;
  if (puVar2 != (ushort *)0x0) {
    iVar3 = (int)(short)(ushort)*(byte *)(((param_1 & 0xffff) - (uint)*puVar2) * 8 +
                                         *(int *)(puVar2 + 2)) *
            (int)(short)(ushort)*(byte *)(iVar1 + 0x16);
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b111c  add -0xc,sp
ram:000b111e  st.w lp,0x8[sp]
ram:000b1122  st.w r28,0x4[sp]
ram:000b1126  st.w r29,0x0[sp]
ram:000b112a  movhi 0x10d,r0,r29
ram:000b112e  ld.w 0x46cc[r29],r29
ram:000b1132  andi 0xffff,r6,r28
ram:000b1136  ld.w 0x18[r29],r6
ram:000b113a  mov r28,r7
ram:000b113c  jarl 0x000b10ca,lp
ram:000b1140  mov r10,r11
ram:000b1142  cmp r0,r11
ram:000b1144  mov 0x0,r10
ram:000b1146  be 0x000b116c
ram:000b1148  ld.h 0x0[r11],r10
ram:000b114c  ld.w 0x4[r11],r11
ram:000b1150  andi 0xffff,r10,r10
ram:000b1154  subr r28,r10
ram:000b1156  shl 0x3,r10
ram:000b1158  add r11,r10
ram:000b115a  ld.b 0x0[r10],r10
ram:000b115e  ld.b 0x16[r29],r11
ram:000b1162  andi 0xff,r10,r10
ram:000b1166  andi 0xff,r11,r11
ram:000b116a  mulh r11,r10
ram:000b116c  LAB_ram_000b116c: ld.w 0x4[sp],r28
ram:000b1170  ld.w 0x0[sp],r29
ram:000b1174  ld.w 0x8[sp],lp
ram:000b1178  add 0xc,sp
ram:000b117a  jmp [lp]
*/
