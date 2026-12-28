// gl_poly_add_point @ ram:000b18b4  (76 bytes)

/* Sorted insert, 12 points at most */

void gl_poly_add_point(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_ram_010c28bc;
  if (DAT_ram_010c28bc < 0xc) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      sVar1 = *(short *)((int)&DAT_ram_010c28bc + iVar2 * 2 + 2);
      if (sVar1 < param_1) break;
      (&DAT_ram_010c28c0)[iVar2] = sVar1;
    }
    (&DAT_ram_010c28c0)[iVar2] = (short)param_1;
    DAT_ram_010c28bc = DAT_ram_010c28bc + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000b18b4  movhi 0x10c,r0,r10
ram:000b18b8  ld.w 0x28bc[r10],r10
ram:000b18bc  cmp 0xc,r10
ram:000b18be  bge 0x000b18fe
ram:000b18c0  br 0x000b18e2
ram:000b18c2  LAB_ram_000b18c2: movhi 0x10c,r0,r13
ram:000b18c6  movea 0x28c0,r13,r13
ram:000b18ca  mov r10,r11
ram:000b18cc  shl 0x1,r11
ram:000b18ce  mov r11,r15
ram:000b18d0  add r13,r15
ram:000b18d2  ld.h -0x2[r15],r12
ram:000b18d6  cmp r6,r12
ram:000b18d8  blt 0x000b18e6
ram:000b18da  add r13,r11
ram:000b18dc  st.h r12,0x0[r11]
ram:000b18e0  add -0x1,r10
ram:000b18e2  LAB_ram_000b18e2: cmp r0,r10
ram:000b18e4  bne 0x000b18c2
ram:000b18e6  LAB_ram_000b18e6: shl 0x1,r10
ram:000b18e8  movhi 0x10c,r10,r10
ram:000b18ec  st.h r6,0x28c0[r10]
ram:000b18f0  movhi 0x10c,r0,r10
ram:000b18f4  ld.w 0x28bc[r10],r16
ram:000b18f8  add 0x1,r16
ram:000b18fa  st.w r16,0x28bc[r10]
ram:000b18fe  LAB_ram_000b18fe: jmp [lp]
*/
