// FUN_ram_0003b3aa @ ram:0003b3aa  (208 bytes)

void FUN_ram_0003b3aa(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  reset_reason_set(0x10);
  DAT_ram_03ffa046 = 0x10;
  crash_record();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003b3aa  addi -0x54,sp,sp
ram:0003b3ae  st.w lp,0x50[sp]
ram:0003b3b2  st.w r1,0x4c[sp]
ram:0003b3b6  stsr EIPSW,r1
ram:0003b3ba  st.w r1,0xc[sp]
ram:0003b3be  stsr EIPC,r1
ram:0003b3c2  st.w r1,0x8[sp]
ram:0003b3c6  stsr CTPSW,r1
ram:0003b3ca  st.w r1,0x4[sp]
ram:0003b3ce  stsr CTPC,r1
ram:0003b3d2  st.w r1,0x0[sp]
ram:0003b3d6  st.w r6,0x48[sp]
ram:0003b3da  st.w r7,0x44[sp]
ram:0003b3de  st.w r8,0x40[sp]
ram:0003b3e2  st.w r9,0x3c[sp]
ram:0003b3e6  st.w r10,0x38[sp]
ram:0003b3ea  st.w r11,0x34[sp]
ram:0003b3ee  st.w r12,0x30[sp]
ram:0003b3f2  st.w r13,0x2c[sp]
ram:0003b3f6  st.w r14,0x28[sp]
ram:0003b3fa  st.w r15,0x24[sp]
ram:0003b3fe  st.w r16,0x20[sp]
ram:0003b402  st.w r17,0x1c[sp]
ram:0003b406  st.w r18,0x18[sp]
ram:0003b40a  st.w r19,0x14[sp]
ram:0003b40e  st.w ep,0x10[sp]
ram:0003b412  mov 0x17311c8,ep
ram:0003b418  movhi 0x400,r0,r10
ram:0003b41c  ld.bu -0x5ff6[r10],r10
ram:0003b420  addi -0xff,r10,r0
ram:0003b424  bc 0x0003b436
ram:0003b426  mov 0x3ffa008,r11
ram:0003b42c  ld.bu 0x2[r11],r10
ram:0003b430  add 0x1,r10
ram:0003b432  st.b r10,0x2[r11]
ram:0003b436  LAB_ram_0003b436: movhi 0x400,r0,r10
ram:0003b43a  ld.bu -0x6000[r10],r10
ram:0003b43e  addi -0xff,r10,r0
ram:0003b442  bc 0x0003b454
ram:0003b444  mov 0x3ffa002,r11
ram:0003b44a  ld.bu 0x0[r11],r10
ram:0003b44e  add 0x1,r10
ram:0003b450  st.b r10,0x0[r11]
ram:0003b454  LAB_ram_0003b454: movea 0x10,r0,r6
ram:0003b458  jarl 0x000a6532,lp
ram:0003b45c  movea 0x10,r0,r10
ram:0003b460  movhi 0x400,r0,r1
ram:0003b464  st.b r10,-0x5fba[r1]
ram:0003b468  jarl 0x0003b59e,lp
ram:0003b46c  clr1 0x1,-0xbd8[r0]
ram:0003b470  clr1 0x1,-0xbb8[r0]
ram:0003b474  clr1 0x1,-0xbf8[r0]
ram:0003b478  LAB_ram_0003b478: br 0x0003b478
*/
