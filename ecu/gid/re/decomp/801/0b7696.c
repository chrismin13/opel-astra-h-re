// FUN_ram_000b7696 @ ram:000b7696  (96 bytes)

int FUN_ram_000b7696(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  iVar1 = DAT_ram_01045de4;
  puVar2 = (ushort *)FUN_ram_000b7644(*(undefined4 *)(DAT_ram_01045de4 + 0x18),param_1 & 0xffff);
  iVar3 = 0;
  if (puVar2 != (ushort *)0x0) {
    iVar3 = (int)(short)(ushort)*(byte *)(((param_1 & 0xffff) - (uint)*puVar2) * 8 +
                                         *(int *)(puVar2 + 2)) *
            (int)(short)(ushort)*(byte *)(iVar1 + 0x16);
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b7696  add -0xc,sp
ram:000b7698  st.w lp,0x8[sp]
ram:000b769c  st.w r28,0x4[sp]
ram:000b76a0  st.w r29,0x0[sp]
ram:000b76a4  movhi 0x104,r0,r29
ram:000b76a8  ld.w 0x5de4[r29],r29
ram:000b76ac  andi 0xffff,r6,r28
ram:000b76b0  ld.w 0x18[r29],r6
ram:000b76b4  mov r28,r7
ram:000b76b6  jarl 0x000b7644,lp
ram:000b76ba  mov r10,r11
ram:000b76bc  cmp r0,r11
ram:000b76be  mov 0x0,r10
ram:000b76c0  be 0x000b76e6
ram:000b76c2  ld.h 0x0[r11],r10
ram:000b76c6  ld.w 0x4[r11],r11
ram:000b76ca  andi 0xffff,r10,r10
ram:000b76ce  subr r28,r10
ram:000b76d0  shl 0x3,r10
ram:000b76d2  add r11,r10
ram:000b76d4  ld.b 0x0[r10],r10
ram:000b76d8  ld.b 0x16[r29],r11
ram:000b76dc  andi 0xff,r10,r10
ram:000b76e0  andi 0xff,r11,r11
ram:000b76e4  mulh r11,r10
ram:000b76e6  LAB_ram_000b76e6: ld.w 0x4[sp],r28
ram:000b76ea  ld.w 0x0[sp],r29
ram:000b76ee  ld.w 0x8[sp],lp
ram:000b76f2  add 0xc,sp
ram:000b76f4  jmp [lp]
*/
