// GL_MoveTo @ ram:000b108e  (18 bytes)

/* Sets the line start point */

void GL_MoveTo(undefined2 param_1,undefined2 param_2)

{
  DAT_ram_010d5002 = param_1;
  DAT_ram_010d5004 = param_2;
  return;
}


/* ---- disassembly ----
ram:000b108e  movhi 0x10d,r0,r1
ram:000b1092  st.h r6,0x5002[r1]
ram:000b1096  movhi 0x10d,r0,r1
ram:000b109a  st.h r7,0x5004[r1]
ram:000b109e  jmp [lp]
*/
