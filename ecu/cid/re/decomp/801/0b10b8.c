// GL_MoveRel @ ram:000b10b8  (38 bytes)

/* Moves the line start point */

void GL_MoveRel(short param_1,short param_2)

{
  DAT_ram_010d5002 = DAT_ram_010d5002 + param_1;
  DAT_ram_010d5004 = DAT_ram_010d5004 + param_2;
  return;
}


/* ---- disassembly ----
ram:000b10b8  movhi 0x10d,r0,r10
ram:000b10bc  movea 0x4fdc,r10,r10
ram:000b10c0  ld.h 0x26[r10],r17
ram:000b10c4  add r6,r17
ram:000b10c6  st.h r17,0x26[r10]
ram:000b10ca  movhi 0x10d,r0,r10
ram:000b10ce  movea 0x4fdc,r10,r10
ram:000b10d2  ld.h 0x28[r10],r16
ram:000b10d6  add r7,r16
ram:000b10d8  st.h r16,0x28[r10]
ram:000b10dc  jmp [lp]
*/
