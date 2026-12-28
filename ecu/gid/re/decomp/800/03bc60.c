// FUN_ram_0003bc60 @ ram:0003bc60  (208 bytes)

void FUN_ram_0003bc60(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  FUN_ram_000a857a(0x40);
  DAT_ram_03ffa046 = 0x40;
  FUN_ram_0003bff4();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003bc60  addi -0x54,sp,sp
ram:0003bc64  st.w lp,0x50[sp]
ram:0003bc68  st.w r1,0x4c[sp]
ram:0003bc6c  stsr EIPSW,r1
ram:0003bc70  st.w r1,0xc[sp]
ram:0003bc74  stsr EIPC,r1
ram:0003bc78  st.w r1,0x8[sp]
ram:0003bc7c  stsr CTPSW,r1
ram:0003bc80  st.w r1,0x4[sp]
ram:0003bc84  stsr CTPC,r1
ram:0003bc88  st.w r1,0x0[sp]
ram:0003bc8c  st.w r6,0x48[sp]
ram:0003bc90  st.w r7,0x44[sp]
ram:0003bc94  st.w r8,0x40[sp]
ram:0003bc98  st.w r9,0x3c[sp]
ram:0003bc9c  st.w r10,0x38[sp]
ram:0003bca0  st.w r11,0x34[sp]
ram:0003bca4  st.w r12,0x30[sp]
ram:0003bca8  st.w r13,0x2c[sp]
ram:0003bcac  st.w r14,0x28[sp]
ram:0003bcb0  st.w r15,0x24[sp]
ram:0003bcb4  st.w r16,0x20[sp]
ram:0003bcb8  st.w r17,0x1c[sp]
ram:0003bcbc  st.w r18,0x18[sp]
ram:0003bcc0  st.w r19,0x14[sp]
ram:0003bcc4  st.w ep,0x10[sp]
ram:0003bcc8  mov 0x107aad0,ep
ram:0003bcce  movhi 0x400,r0,r10
ram:0003bcd2  ld.bu -0x5ff6[r10],r10
ram:0003bcd6  addi -0xff,r10,r0
ram:0003bcda  bc 0x0003bcec
ram:0003bcdc  mov 0x3ffa008,r11
ram:0003bce2  ld.bu 0x2[r11],r10
ram:0003bce6  add 0x1,r10
ram:0003bce8  st.b r10,0x2[r11]
ram:0003bcec  LAB_ram_0003bcec: movhi 0x400,r0,r10
ram:0003bcf0  ld.bu -0x6000[r10],r10
ram:0003bcf4  addi -0xff,r10,r0
ram:0003bcf8  bc 0x0003bd0a
ram:0003bcfa  mov 0x3ffa002,r11
ram:0003bd00  ld.bu 0x0[r11],r10
ram:0003bd04  add 0x1,r10
ram:0003bd06  st.b r10,0x0[r11]
ram:0003bd0a  LAB_ram_0003bd0a: movea 0x40,r0,r6
ram:0003bd0e  jarl 0x000a857a,lp
ram:0003bd12  movea 0x40,r0,r10
ram:0003bd16  movhi 0x400,r0,r1
ram:0003bd1a  st.b r10,-0x5fba[r1]
ram:0003bd1e  jarl 0x0003bff4,lp
ram:0003bd22  clr1 0x1,-0xbd8[r0]
ram:0003bd26  clr1 0x1,-0xbb8[r0]
ram:0003bd2a  clr1 0x1,-0xbf8[r0]
ram:0003bd2e  LAB_ram_0003bd2e: br 0x0003bd2e
*/
