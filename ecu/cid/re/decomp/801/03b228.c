// trap_other @ ram:0003b228  (208 bytes)

/* Unexpected interrupt: error counters 0x3FFA00A and 0x3FFA002, reset reason 0x40, waits for the
   watchdog */

void trap_other(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  reset_reason_set(0x40);
  DAT_ram_03ffa046 = 0x40;
  crash_record();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003b228  addi -0x54,sp,sp
ram:0003b22c  st.w lp,0x50[sp]
ram:0003b230  st.w r1,0x4c[sp]
ram:0003b234  stsr EIPSW,r1
ram:0003b238  st.w r1,0xc[sp]
ram:0003b23c  stsr EIPC,r1
ram:0003b240  st.w r1,0x8[sp]
ram:0003b244  stsr CTPSW,r1
ram:0003b248  st.w r1,0x4[sp]
ram:0003b24c  stsr CTPC,r1
ram:0003b250  st.w r1,0x0[sp]
ram:0003b254  st.w r6,0x48[sp]
ram:0003b258  st.w r7,0x44[sp]
ram:0003b25c  st.w r8,0x40[sp]
ram:0003b260  st.w r9,0x3c[sp]
ram:0003b264  st.w r10,0x38[sp]
ram:0003b268  st.w r11,0x34[sp]
ram:0003b26c  st.w r12,0x30[sp]
ram:0003b270  st.w r13,0x2c[sp]
ram:0003b274  st.w r14,0x28[sp]
ram:0003b278  st.w r15,0x24[sp]
ram:0003b27c  st.w r16,0x20[sp]
ram:0003b280  st.w r17,0x1c[sp]
ram:0003b284  st.w r18,0x18[sp]
ram:0003b288  st.w r19,0x14[sp]
ram:0003b28c  st.w ep,0x10[sp]
ram:0003b290  mov 0x1731af0,ep
ram:0003b296  movhi 0x400,r0,r10
ram:0003b29a  ld.bu -0x5ff6[r10],r10
ram:0003b29e  addi -0xff,r10,r0
ram:0003b2a2  bc 0x0003b2b4
ram:0003b2a4  mov 0x3ffa008,r11
ram:0003b2aa  ld.bu 0x2[r11],r10
ram:0003b2ae  add 0x1,r10
ram:0003b2b0  st.b r10,0x2[r11]
ram:0003b2b4  LAB_ram_0003b2b4: movhi 0x400,r0,r10
ram:0003b2b8  ld.bu -0x6000[r10],r10
ram:0003b2bc  addi -0xff,r10,r0
ram:0003b2c0  bc 0x0003b2d2
ram:0003b2c2  mov 0x3ffa002,r11
ram:0003b2c8  ld.bu 0x0[r11],r10
ram:0003b2cc  add 0x1,r10
ram:0003b2ce  st.b r10,0x0[r11]
ram:0003b2d2  LAB_ram_0003b2d2: movea 0x40,r0,r6
ram:0003b2d6  jarl 0x000a73e4,lp
ram:0003b2da  movea 0x40,r0,r10
ram:0003b2de  movhi 0x400,r0,r1
ram:0003b2e2  st.b r10,-0x5fba[r1]
ram:0003b2e6  jarl 0x0003b5bc,lp
ram:0003b2ea  clr1 0x1,-0xbd8[r0]
ram:0003b2ee  clr1 0x1,-0xbb8[r0]
ram:0003b2f2  clr1 0x1,-0xbf8[r0]
ram:0003b2f6  LAB_ram_0003b2f6: br 0x0003b2f6
*/
