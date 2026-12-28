// diag_ls_release_request @ ram:0001fba2  (68 bytes)

/* Gives the request buffer back */

void diag_ls_release_request(void)

{
  if (*(char *)(DAT_ram_01083b1c + 0xd) == '\0') {
    DAT_ram_01083b14 = 0;
  }
  else {
    DAT_ram_01083b18 = 0;
  }
  tp_free_buffer(DAT_ram_01083b1c);
  DAT_ram_01083b1c = 0;
  return;
}


/* ---- disassembly ----
ram:0001fba2  add -0x4,sp
ram:0001fba4  st.w lp,0x0[sp]
ram:0001fba8  movhi 0x108,r0,r17
ram:0001fbac  ld.w 0x3b1c[r17],r17
ram:0001fbb0  ld.bu 0xd[r17],r16
ram:0001fbb4  cmp r0,r16
ram:0001fbb6  be 0x0001fbc2
ram:0001fbb8  movhi 0x108,r0,r1
ram:0001fbbc  st.w r0,0x3b18[r1]
ram:0001fbc0  br 0x0001fbca
ram:0001fbc2  LAB_ram_0001fbc2: movhi 0x108,r0,r1
ram:0001fbc6  st.w r0,0x3b14[r1]
ram:0001fbca  LAB_ram_0001fbca: movhi 0x108,r0,r6
ram:0001fbce  ld.w 0x3b1c[r6],r6
ram:0001fbd2  jarl 0x00022ada,lp
ram:0001fbd6  movhi 0x108,r0,r1
ram:0001fbda  st.w r0,0x3b1c[r1]
ram:0001fbde  ld.w 0x0[sp],lp
ram:0001fbe2  add 0x4,sp
ram:0001fbe4  jmp [lp]
*/
