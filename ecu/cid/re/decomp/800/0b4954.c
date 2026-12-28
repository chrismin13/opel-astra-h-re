// wm_add_pid_record @ ram:000b4954  (18 bytes)

/* Adds a pointer record */

void wm_add_pid_record(undefined4 *param_1)

{
  *param_1 = DAT_ram_010d4994;
  DAT_ram_010d4994 = param_1;
  return;
}


/* ---- disassembly ----
ram:000b4954  movhi 0x10d,r0,r1
ram:000b4958  ld.w 0x4994[r1],r17
ram:000b495c  st.w r17,0x0[r6]
ram:000b4960  st.w r6,0x4994[r1]
ram:000b4964  jmp [lp]
*/
