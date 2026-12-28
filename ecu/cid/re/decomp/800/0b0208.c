// GL_MoveRel @ ram:000b0208  (38 bytes)

/* Moves the line start point */

void GL_MoveRel(short param_1,short param_2)

{
  DAT_ram_010d46da = DAT_ram_010d46da + param_1;
  DAT_ram_010d46dc = DAT_ram_010d46dc + param_2;
  return;
}


/* ---- disassembly ----
ram:000b0208  movhi 0x10d,r0,r10
ram:000b020c  movea 0x46b4,r10,r10
ram:000b0210  ld.h 0x26[r10],r17
ram:000b0214  add r6,r17
ram:000b0216  st.h r17,0x26[r10]
ram:000b021a  movhi 0x10d,r0,r10
ram:000b021e  movea 0x46b4,r10,r10
ram:000b0222  ld.h 0x28[r10],r16
ram:000b0226  add r7,r16
ram:000b0228  st.h r16,0x28[r10]
ram:000b022c  jmp [lp]
*/
