// WM_Activate @ ram:000b385c  (12 bytes)

/* Window manager on */

void WM_Activate(void)

{
  DAT_ram_010d5575 = 1;
  return;
}


/* ---- disassembly ----
ram:000b385c  mov 0x1,r17
ram:000b385e  movhi 0x10d,r0,r1
ram:000b3862  st.b r17,0x5575[r1]
ram:000b3866  jmp [lp]
*/
