// gl_poly_add_point @ ram:000b0a04  (76 bytes)

/* Sorted insert, 12 points at most */

void gl_poly_add_point(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_ram_010c1f94;
  if (DAT_ram_010c1f94 < 0xc) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      sVar1 = *(short *)((int)&DAT_ram_010c1f94 + iVar2 * 2 + 2);
      if (sVar1 < param_1) break;
      (&DAT_ram_010c1f98)[iVar2] = sVar1;
    }
    (&DAT_ram_010c1f98)[iVar2] = (short)param_1;
    DAT_ram_010c1f94 = DAT_ram_010c1f94 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000b0a04  movhi 0x10c,r0,r10
ram:000b0a08  ld.w 0x1f94[r10],r10
ram:000b0a0c  cmp 0xc,r10
ram:000b0a0e  bge 0x000b0a4e
ram:000b0a10  br 0x000b0a32
ram:000b0a12  LAB_ram_000b0a12: movhi 0x10c,r0,r13
ram:000b0a16  movea 0x1f98,r13,r13
ram:000b0a1a  mov r10,r11
ram:000b0a1c  shl 0x1,r11
ram:000b0a1e  mov r11,r15
ram:000b0a20  add r13,r15
ram:000b0a22  ld.h -0x2[r15],r12
ram:000b0a26  cmp r6,r12
ram:000b0a28  blt 0x000b0a36
ram:000b0a2a  add r13,r11
ram:000b0a2c  st.h r12,0x0[r11]
ram:000b0a30  add -0x1,r10
ram:000b0a32  LAB_ram_000b0a32: cmp r0,r10
ram:000b0a34  bne 0x000b0a12
ram:000b0a36  LAB_ram_000b0a36: shl 0x1,r10
ram:000b0a38  movhi 0x10c,r10,r10
ram:000b0a3c  st.h r6,0x1f98[r10]
ram:000b0a40  movhi 0x10c,r0,r10
ram:000b0a44  ld.w 0x1f94[r10],r16
ram:000b0a48  add 0x1,r16
ram:000b0a4a  st.w r16,0x1f94[r10]
ram:000b0a4e  LAB_ram_000b0a4e: jmp [lp]
*/
