// FUN_ram_0003b3c8 @ ram:0003b3c8  (208 bytes)

void FUN_ram_0003b3c8(void)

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
ram:0003b3c8  addi -0x54,sp,sp
ram:0003b3cc  st.w lp,0x50[sp]
ram:0003b3d0  st.w r1,0x4c[sp]
ram:0003b3d4  stsr EIPSW,r1
ram:0003b3d8  st.w r1,0xc[sp]
ram:0003b3dc  stsr EIPC,r1
ram:0003b3e0  st.w r1,0x8[sp]
ram:0003b3e4  stsr CTPSW,r1
ram:0003b3e8  st.w r1,0x4[sp]
ram:0003b3ec  stsr CTPC,r1
ram:0003b3f0  st.w r1,0x0[sp]
ram:0003b3f4  st.w r6,0x48[sp]
ram:0003b3f8  st.w r7,0x44[sp]
ram:0003b3fc  st.w r8,0x40[sp]
ram:0003b400  st.w r9,0x3c[sp]
ram:0003b404  st.w r10,0x38[sp]
ram:0003b408  st.w r11,0x34[sp]
ram:0003b40c  st.w r12,0x30[sp]
ram:0003b410  st.w r13,0x2c[sp]
ram:0003b414  st.w r14,0x28[sp]
ram:0003b418  st.w r15,0x24[sp]
ram:0003b41c  st.w r16,0x20[sp]
ram:0003b420  st.w r17,0x1c[sp]
ram:0003b424  st.w r18,0x18[sp]
ram:0003b428  st.w r19,0x14[sp]
ram:0003b42c  st.w ep,0x10[sp]
ram:0003b430  mov 0x1731af0,ep
ram:0003b436  movhi 0x400,r0,r10
ram:0003b43a  ld.bu -0x5ff6[r10],r10
ram:0003b43e  addi -0xff,r10,r0
ram:0003b442  bc 0x0003b454
ram:0003b444  mov 0x3ffa008,r11
ram:0003b44a  ld.bu 0x2[r11],r10
ram:0003b44e  add 0x1,r10
ram:0003b450  st.b r10,0x2[r11]
ram:0003b454  LAB_ram_0003b454: movhi 0x400,r0,r10
ram:0003b458  ld.bu -0x6000[r10],r10
ram:0003b45c  addi -0xff,r10,r0
ram:0003b460  bc 0x0003b472
ram:0003b462  mov 0x3ffa002,r11
ram:0003b468  ld.bu 0x0[r11],r10
ram:0003b46c  add 0x1,r10
ram:0003b46e  st.b r10,0x0[r11]
ram:0003b472  LAB_ram_0003b472: movea 0x10,r0,r6
ram:0003b476  jarl 0x000a73e4,lp
ram:0003b47a  movea 0x10,r0,r10
ram:0003b47e  movhi 0x400,r0,r1
ram:0003b482  st.b r10,-0x5fba[r1]
ram:0003b486  jarl 0x0003b5bc,lp
ram:0003b48a  clr1 0x1,-0xbd8[r0]
ram:0003b48e  clr1 0x1,-0xbb8[r0]
ram:0003b492  clr1 0x1,-0xbf8[r0]
ram:0003b496  LAB_ram_0003b496: br 0x0003b496
*/
