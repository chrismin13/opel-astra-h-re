// FUN_ram_0003b9ca @ ram:0003b9ca  (208 bytes)

void FUN_ram_0003b9ca(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  FUN_ram_000a93f2(0x40);
  DAT_ram_03ffa046 = 0x40;
  FUN_ram_0003bd5e();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003b9ca  addi -0x54,sp,sp
ram:0003b9ce  st.w lp,0x50[sp]
ram:0003b9d2  st.w r1,0x4c[sp]
ram:0003b9d6  stsr EIPSW,r1
ram:0003b9da  st.w r1,0xc[sp]
ram:0003b9de  stsr EIPC,r1
ram:0003b9e2  st.w r1,0x8[sp]
ram:0003b9e6  stsr CTPSW,r1
ram:0003b9ea  st.w r1,0x4[sp]
ram:0003b9ee  stsr CTPC,r1
ram:0003b9f2  st.w r1,0x0[sp]
ram:0003b9f6  st.w r6,0x48[sp]
ram:0003b9fa  st.w r7,0x44[sp]
ram:0003b9fe  st.w r8,0x40[sp]
ram:0003ba02  st.w r9,0x3c[sp]
ram:0003ba06  st.w r10,0x38[sp]
ram:0003ba0a  st.w r11,0x34[sp]
ram:0003ba0e  st.w r12,0x30[sp]
ram:0003ba12  st.w r13,0x2c[sp]
ram:0003ba16  st.w r14,0x28[sp]
ram:0003ba1a  st.w r15,0x24[sp]
ram:0003ba1e  st.w r16,0x20[sp]
ram:0003ba22  st.w r17,0x1c[sp]
ram:0003ba26  st.w r18,0x18[sp]
ram:0003ba2a  st.w r19,0x14[sp]
ram:0003ba2e  st.w ep,0x10[sp]
ram:0003ba32  mov 0x107b3f8,ep
ram:0003ba38  movhi 0x400,r0,r10
ram:0003ba3c  ld.bu -0x5ff6[r10],r10
ram:0003ba40  addi -0xff,r10,r0
ram:0003ba44  bc 0x0003ba56
ram:0003ba46  mov 0x3ffa008,r11
ram:0003ba4c  ld.bu 0x2[r11],r10
ram:0003ba50  add 0x1,r10
ram:0003ba52  st.b r10,0x2[r11]
ram:0003ba56  LAB_ram_0003ba56: movhi 0x400,r0,r10
ram:0003ba5a  ld.bu -0x6000[r10],r10
ram:0003ba5e  addi -0xff,r10,r0
ram:0003ba62  bc 0x0003ba74
ram:0003ba64  mov 0x3ffa002,r11
ram:0003ba6a  ld.bu 0x0[r11],r10
ram:0003ba6e  add 0x1,r10
ram:0003ba70  st.b r10,0x0[r11]
ram:0003ba74  LAB_ram_0003ba74: movea 0x40,r0,r6
ram:0003ba78  jarl 0x000a93f2,lp
ram:0003ba7c  movea 0x40,r0,r10
ram:0003ba80  movhi 0x400,r0,r1
ram:0003ba84  st.b r10,-0x5fba[r1]
ram:0003ba88  jarl 0x0003bd5e,lp
ram:0003ba8c  clr1 0x1,-0xbd8[r0]
ram:0003ba90  clr1 0x1,-0xbb8[r0]
ram:0003ba94  clr1 0x1,-0xbf8[r0]
ram:0003ba98  LAB_ram_0003ba98: br 0x0003ba98
*/
