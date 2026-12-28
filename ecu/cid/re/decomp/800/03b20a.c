// trap_other @ ram:0003b20a  (208 bytes)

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
ram:0003b20a  addi -0x54,sp,sp
ram:0003b20e  st.w lp,0x50[sp]
ram:0003b212  st.w r1,0x4c[sp]
ram:0003b216  stsr EIPSW,r1
ram:0003b21a  st.w r1,0xc[sp]
ram:0003b21e  stsr EIPC,r1
ram:0003b222  st.w r1,0x8[sp]
ram:0003b226  stsr CTPSW,r1
ram:0003b22a  st.w r1,0x4[sp]
ram:0003b22e  stsr CTPC,r1
ram:0003b232  st.w r1,0x0[sp]
ram:0003b236  st.w r6,0x48[sp]
ram:0003b23a  st.w r7,0x44[sp]
ram:0003b23e  st.w r8,0x40[sp]
ram:0003b242  st.w r9,0x3c[sp]
ram:0003b246  st.w r10,0x38[sp]
ram:0003b24a  st.w r11,0x34[sp]
ram:0003b24e  st.w r12,0x30[sp]
ram:0003b252  st.w r13,0x2c[sp]
ram:0003b256  st.w r14,0x28[sp]
ram:0003b25a  st.w r15,0x24[sp]
ram:0003b25e  st.w r16,0x20[sp]
ram:0003b262  st.w r17,0x1c[sp]
ram:0003b266  st.w r18,0x18[sp]
ram:0003b26a  st.w r19,0x14[sp]
ram:0003b26e  st.w ep,0x10[sp]
ram:0003b272  mov 0x17311c8,ep
ram:0003b278  movhi 0x400,r0,r10
ram:0003b27c  ld.bu -0x5ff6[r10],r10
ram:0003b280  addi -0xff,r10,r0
ram:0003b284  bc 0x0003b296
ram:0003b286  mov 0x3ffa008,r11
ram:0003b28c  ld.bu 0x2[r11],r10
ram:0003b290  add 0x1,r10
ram:0003b292  st.b r10,0x2[r11]
ram:0003b296  LAB_ram_0003b296: movhi 0x400,r0,r10
ram:0003b29a  ld.bu -0x6000[r10],r10
ram:0003b29e  addi -0xff,r10,r0
ram:0003b2a2  bc 0x0003b2b4
ram:0003b2a4  mov 0x3ffa002,r11
ram:0003b2aa  ld.bu 0x0[r11],r10
ram:0003b2ae  add 0x1,r10
ram:0003b2b0  st.b r10,0x0[r11]
ram:0003b2b4  LAB_ram_0003b2b4: movea 0x40,r0,r6
ram:0003b2b8  jarl 0x000a6532,lp
ram:0003b2bc  movea 0x40,r0,r10
ram:0003b2c0  movhi 0x400,r0,r1
ram:0003b2c4  st.b r10,-0x5fba[r1]
ram:0003b2c8  jarl 0x0003b59e,lp
ram:0003b2cc  clr1 0x1,-0xbd8[r0]
ram:0003b2d0  clr1 0x1,-0xbb8[r0]
ram:0003b2d4  clr1 0x1,-0xbf8[r0]
ram:0003b2d8  LAB_ram_0003b2d8: br 0x0003b2d8
*/
