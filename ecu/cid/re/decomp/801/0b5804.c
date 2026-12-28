// wm_add_pid_record @ ram:000b5804  (18 bytes)

/* Adds a pointer record */

void wm_add_pid_record(undefined4 *param_1)

{
  *param_1 = DAT_ram_010d52bc;
  DAT_ram_010d52bc = param_1;
  return;
}


/* ---- disassembly ----
ram:000b5804  movhi 0x10d,r0,r1
ram:000b5808  ld.w 0x52bc[r1],r17
ram:000b580c  st.w r17,0x0[r6]
ram:000b5810  st.w r6,0x52bc[r1]
ram:000b5814  jmp [lp]
*/
