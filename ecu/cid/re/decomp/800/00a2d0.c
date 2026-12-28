// ms_transceiver_off @ ram:0000a2d0  (60 bytes)

/* Port P7.4 low; message 0x96 = 0 */

void ms_transceiver_off(void)

{
  undefined1 uStack_5;
  
  uStack_5 = 0;
  log_printf_to(DAT_ram_010d3fdc,4,"MS Transceiver Off");
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
  cs_post_message(0x96,&uStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0000a2d0  add -0x8,sp
ram:0000a2d2  st.w lp,0x4[sp]
ram:0000a2d6  st.b r0,0x3[sp]
ram:0000a2da  movhi 0x10d,r0,r6
ram:0000a2de  ld.w 0x3fdc[r6],r6
ram:0000a2e2  mov 0x4,r7
ram:0000a2e4  mov 0xbb084,r8
ram:0000a2ea  jarl 0x0002e4c4,lp
ram:0000a2ee  clr1 0x4,-0xbd2[r0]
ram:0000a2f2  clr1 0x4,-0xbf2[r0]
ram:0000a2f6  movea 0x96,r0,r6
ram:0000a2fa  movea 0x3,sp,r7
ram:0000a2fe  mov 0x1,r8
ram:0000a300  jarl 0x00039be2,lp
ram:0000a304  ld.w 0x4[sp],lp
ram:0000a308  add 0x8,sp
ram:0000a30a  jmp [lp]
*/
