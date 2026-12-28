// bsp_adc_read @ ram:000a8204  (90 bytes)

/* WARNING: Removing unreachable block (ram,0x000a8230) */
/* WARNING: Removing unreachable block (ram,0x000a8234) */
/* WARNING: Removing unreachable block (ram,0x000a823a) */
/* Library, not used */

void bsp_adc_read(void)

{
  irq_disable();
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000a8204  add -0x8,sp
ram:000a8206  st.w lp,0x4[sp]
ram:000a820a  st.w r29,0x0[sp]
ram:000a820e  mov r6,r29
ram:000a8210  sxb r29
ram:000a8212  jarl 0x000aa4d8,lp
ram:000a8216  mov r29,r17
ram:000a8218  zxb r17
ram:000a821a  st.b r17,-0xdff[r0]
ram:000a821e  clr1 0x7,-0xeb6[r0]
ram:000a8222  movea 0xa4,r0,r16
ram:000a8226  st.b r16,-0xe00[r0]
ram:000a822a  LAB_ram_000a822a: tst1 0x7,-0xeb6[r0]
ram:000a822e  be 0x000a822a
ram:000a8230  clr1 0x7,-0xeb6[r0]
ram:000a8234  LAB_ram_000a8234: tst1 0x7,-0xeb6[r0]
ram:000a8238  be 0x000a8234
ram:000a823a  ld.hu -0xdfe[r0],r29
ram:000a823e  movea 0x24,r0,r15
ram:000a8242  st.b r15,-0xe00[r0]
ram:000a8246  jarl 0x000aa4ee,lp
ram:000a824a  mov r29,r14
ram:000a824c  mov r14,r11
ram:000a824e  zxh r11
ram:000a8250  mov r11,r10
ram:000a8252  ld.w 0x4[sp],lp
ram:000a8256  ld.w 0x0[sp],r29
ram:000a825a  add 0x8,sp
ram:000a825c  jmp [lp]
*/
