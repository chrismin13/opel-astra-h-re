// FUN_ram_0003b2f8 @ ram:0003b2f8  (208 bytes)

void FUN_ram_0003b2f8(void)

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
ram:0003b2f8  addi -0x54,sp,sp
ram:0003b2fc  st.w lp,0x50[sp]
ram:0003b300  st.w r1,0x4c[sp]
ram:0003b304  stsr EIPSW,r1
ram:0003b308  st.w r1,0xc[sp]
ram:0003b30c  stsr EIPC,r1
ram:0003b310  st.w r1,0x8[sp]
ram:0003b314  stsr CTPSW,r1
ram:0003b318  st.w r1,0x4[sp]
ram:0003b31c  stsr CTPC,r1
ram:0003b320  st.w r1,0x0[sp]
ram:0003b324  st.w r6,0x48[sp]
ram:0003b328  st.w r7,0x44[sp]
ram:0003b32c  st.w r8,0x40[sp]
ram:0003b330  st.w r9,0x3c[sp]
ram:0003b334  st.w r10,0x38[sp]
ram:0003b338  st.w r11,0x34[sp]
ram:0003b33c  st.w r12,0x30[sp]
ram:0003b340  st.w r13,0x2c[sp]
ram:0003b344  st.w r14,0x28[sp]
ram:0003b348  st.w r15,0x24[sp]
ram:0003b34c  st.w r16,0x20[sp]
ram:0003b350  st.w r17,0x1c[sp]
ram:0003b354  st.w r18,0x18[sp]
ram:0003b358  st.w r19,0x14[sp]
ram:0003b35c  st.w ep,0x10[sp]
ram:0003b360  mov 0x1731af0,ep
ram:0003b366  movhi 0x400,r0,r10
ram:0003b36a  ld.bu -0x5ff6[r10],r10
ram:0003b36e  addi -0xff,r10,r0
ram:0003b372  bc 0x0003b384
ram:0003b374  mov 0x3ffa008,r11
ram:0003b37a  ld.bu 0x2[r11],r10
ram:0003b37e  add 0x1,r10
ram:0003b380  st.b r10,0x2[r11]
ram:0003b384  LAB_ram_0003b384: movhi 0x400,r0,r10
ram:0003b388  ld.bu -0x6000[r10],r10
ram:0003b38c  addi -0xff,r10,r0
ram:0003b390  bc 0x0003b3a2
ram:0003b392  mov 0x3ffa002,r11
ram:0003b398  ld.bu 0x0[r11],r10
ram:0003b39c  add 0x1,r10
ram:0003b39e  st.b r10,0x0[r11]
ram:0003b3a2  LAB_ram_0003b3a2: movea 0x20,r0,r6
ram:0003b3a6  jarl 0x000a73e4,lp
ram:0003b3aa  movea 0x20,r0,r10
ram:0003b3ae  movhi 0x400,r0,r1
ram:0003b3b2  st.b r10,-0x5fba[r1]
ram:0003b3b6  jarl 0x0003b5bc,lp
ram:0003b3ba  clr1 0x1,-0xbd8[r0]
ram:0003b3be  clr1 0x1,-0xbb8[r0]
ram:0003b3c2  clr1 0x1,-0xbf8[r0]
ram:0003b3c6  LAB_ram_0003b3c6: br 0x0003b3c6
*/
