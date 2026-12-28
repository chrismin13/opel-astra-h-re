// GL_MoveTo @ ram:000b01de  (18 bytes)

/* Sets the line start point */

void GL_MoveTo(undefined2 param_1,undefined2 param_2)

{
  DAT_ram_010d46da = param_1;
  DAT_ram_010d46dc = param_2;
  return;
}


/* ---- disassembly ----
ram:000b01de  movhi 0x10d,r0,r1
ram:000b01e2  st.h r6,0x46da[r1]
ram:000b01e6  movhi 0x10d,r0,r1
ram:000b01ea  st.h r7,0x46dc[r1]
ram:000b01ee  jmp [lp]
*/
