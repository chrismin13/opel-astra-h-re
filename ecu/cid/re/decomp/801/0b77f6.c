// WM_SetCapture @ ram:000b77f6  (70 bytes)

/* Pointer capture */

void WM_SetCapture(short param_1,undefined1 param_2)

{
  if (DAT_ram_010d5470 != param_1) {
    wm_capture_release_body();
  }
  DAT_ram_010d5470 = param_1;
  DAT_ram_010d5e9f = param_2;
  return;
}


/* ---- disassembly ----
ram:000b77f6  add -0xc,sp
ram:000b77f8  st.w lp,0x8[sp]
ram:000b77fc  st.w r28,0x4[sp]
ram:000b7800  mov r7,r28
ram:000b7802  st.w r29,0x0[sp]
ram:000b7806  movhi 0x10d,r0,r17
ram:000b780a  ld.h 0x5470[r17],r17
ram:000b780e  mov r6,r29
ram:000b7810  shl 0x10,r29
ram:000b7812  sar 0x10,r29
ram:000b7814  cmp r29,r17
ram:000b7816  be 0x000b781c
ram:000b7818  jarl 0x000b77c0,lp
ram:000b781c  LAB_ram_000b781c: movhi 0x10d,r0,r1
ram:000b7820  st.h r29,0x5470[r1]
ram:000b7824  movhi 0x10d,r0,r1
ram:000b7828  st.b r28,0x5e9f[r1]
ram:000b782c  ld.w 0x4[sp],r28
ram:000b7830  ld.w 0x0[sp],r29
ram:000b7834  ld.w 0x8[sp],lp
ram:000b7838  add 0xc,sp
ram:000b783a  jmp [lp]
*/
