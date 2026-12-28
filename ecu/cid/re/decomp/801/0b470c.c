// WM_Activate @ ram:000b470c  (12 bytes)

/* Window manager on */

void WM_Activate(void)

{
  DAT_ram_010d5e9d = 1;
  return;
}


/* ---- disassembly ----
ram:000b470c  mov 0x1,r17
ram:000b470e  movhi 0x10d,r0,r1
ram:000b4712  st.b r17,0x5e9d[r1]
ram:000b4716  jmp [lp]
*/
