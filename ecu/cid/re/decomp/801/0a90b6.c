// bsp_adc_read @ ram:000a90b6  (90 bytes)

/* WARNING: Removing unreachable block (ram,0x000a90e2) */
/* WARNING: Removing unreachable block (ram,0x000a90e6) */
/* WARNING: Removing unreachable block (ram,0x000a90ec) */
/* Library, not used */

void bsp_adc_read(void)

{
  irq_disable();
  do {
  } while( true );
}


/* ---- disassembly ----
ram:000a90b6  add -0x8,sp
ram:000a90b8  st.w lp,0x4[sp]
ram:000a90bc  st.w r29,0x0[sp]
ram:000a90c0  mov r6,r29
ram:000a90c2  sxb r29
ram:000a90c4  jarl 0x000ab388,lp
ram:000a90c8  mov r29,r17
ram:000a90ca  zxb r17
ram:000a90cc  st.b r17,-0xdff[r0]
ram:000a90d0  clr1 0x7,-0xeb6[r0]
ram:000a90d4  movea 0xa4,r0,r16
ram:000a90d8  st.b r16,-0xe00[r0]
ram:000a90dc  LAB_ram_000a90dc: tst1 0x7,-0xeb6[r0]
ram:000a90e0  be 0x000a90dc
ram:000a90e2  clr1 0x7,-0xeb6[r0]
ram:000a90e6  LAB_ram_000a90e6: tst1 0x7,-0xeb6[r0]
ram:000a90ea  be 0x000a90e6
ram:000a90ec  ld.hu -0xdfe[r0],r29
ram:000a90f0  movea 0x24,r0,r15
ram:000a90f4  st.b r15,-0xe00[r0]
ram:000a90f8  jarl 0x000ab39e,lp
ram:000a90fc  mov r29,r14
ram:000a90fe  mov r14,r11
ram:000a9100  zxh r11
ram:000a9102  mov r11,r10
ram:000a9104  ld.w 0x4[sp],lp
ram:000a9108  ld.w 0x0[sp],r29
ram:000a910c  add 0x8,sp
ram:000a910e  jmp [lp]
*/
