// diag_release_request @ ram:0001d454  (68 bytes)

/* Gives the request buffer back */

void diag_release_request(void)

{
  if (*(char *)(DAT_ram_01083938 + 0xd) == '\0') {
    DAT_ram_01083930 = 0;
  }
  else {
    DAT_ram_01083934 = 0;
  }
  tp_free_buffer(DAT_ram_01083938);
  DAT_ram_01083938 = 0;
  return;
}


/* ---- disassembly ----
ram:0001d454  add -0x4,sp
ram:0001d456  st.w lp,0x0[sp]
ram:0001d45a  movhi 0x108,r0,r17
ram:0001d45e  ld.w 0x3938[r17],r17
ram:0001d462  ld.bu 0xd[r17],r16
ram:0001d466  cmp r0,r16
ram:0001d468  be 0x0001d474
ram:0001d46a  movhi 0x108,r0,r1
ram:0001d46e  st.w r0,0x3934[r1]
ram:0001d472  br 0x0001d47c
ram:0001d474  LAB_ram_0001d474: movhi 0x108,r0,r1
ram:0001d478  st.w r0,0x3930[r1]
ram:0001d47c  LAB_ram_0001d47c: movhi 0x108,r0,r6
ram:0001d480  ld.w 0x3938[r6],r6
ram:0001d484  jarl 0x00022ada,lp
ram:0001d488  movhi 0x108,r0,r1
ram:0001d48c  st.w r0,0x3938[r1]
ram:0001d490  ld.w 0x0[sp],lp
ram:0001d494  add 0x4,sp
ram:0001d496  jmp [lp]
*/
