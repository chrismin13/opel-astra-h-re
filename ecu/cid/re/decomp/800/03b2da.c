// FUN_ram_0003b2da @ ram:0003b2da  (208 bytes)

void FUN_ram_0003b2da(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  reset_reason_set(0x20);
  DAT_ram_03ffa046 = 0x20;
  crash_record();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003b2da  addi -0x54,sp,sp
ram:0003b2de  st.w lp,0x50[sp]
ram:0003b2e2  st.w r1,0x4c[sp]
ram:0003b2e6  stsr EIPSW,r1
ram:0003b2ea  st.w r1,0xc[sp]
ram:0003b2ee  stsr EIPC,r1
ram:0003b2f2  st.w r1,0x8[sp]
ram:0003b2f6  stsr CTPSW,r1
ram:0003b2fa  st.w r1,0x4[sp]
ram:0003b2fe  stsr CTPC,r1
ram:0003b302  st.w r1,0x0[sp]
ram:0003b306  st.w r6,0x48[sp]
ram:0003b30a  st.w r7,0x44[sp]
ram:0003b30e  st.w r8,0x40[sp]
ram:0003b312  st.w r9,0x3c[sp]
ram:0003b316  st.w r10,0x38[sp]
ram:0003b31a  st.w r11,0x34[sp]
ram:0003b31e  st.w r12,0x30[sp]
ram:0003b322  st.w r13,0x2c[sp]
ram:0003b326  st.w r14,0x28[sp]
ram:0003b32a  st.w r15,0x24[sp]
ram:0003b32e  st.w r16,0x20[sp]
ram:0003b332  st.w r17,0x1c[sp]
ram:0003b336  st.w r18,0x18[sp]
ram:0003b33a  st.w r19,0x14[sp]
ram:0003b33e  st.w ep,0x10[sp]
ram:0003b342  mov 0x17311c8,ep
ram:0003b348  movhi 0x400,r0,r10
ram:0003b34c  ld.bu -0x5ff6[r10],r10
ram:0003b350  addi -0xff,r10,r0
ram:0003b354  bc 0x0003b366
ram:0003b356  mov 0x3ffa008,r11
ram:0003b35c  ld.bu 0x2[r11],r10
ram:0003b360  add 0x1,r10
ram:0003b362  st.b r10,0x2[r11]
ram:0003b366  LAB_ram_0003b366: movhi 0x400,r0,r10
ram:0003b36a  ld.bu -0x6000[r10],r10
ram:0003b36e  addi -0xff,r10,r0
ram:0003b372  bc 0x0003b384
ram:0003b374  mov 0x3ffa002,r11
ram:0003b37a  ld.bu 0x0[r11],r10
ram:0003b37e  add 0x1,r10
ram:0003b380  st.b r10,0x0[r11]
ram:0003b384  LAB_ram_0003b384: movea 0x20,r0,r6
ram:0003b388  jarl 0x000a6532,lp
ram:0003b38c  movea 0x20,r0,r10
ram:0003b390  movhi 0x400,r0,r1
ram:0003b394  st.b r10,-0x5fba[r1]
ram:0003b398  jarl 0x0003b59e,lp
ram:0003b39c  clr1 0x1,-0xbd8[r0]
ram:0003b3a0  clr1 0x1,-0xbb8[r0]
ram:0003b3a4  clr1 0x1,-0xbf8[r0]
ram:0003b3a8  LAB_ram_0003b3a8: br 0x0003b3a8
*/
