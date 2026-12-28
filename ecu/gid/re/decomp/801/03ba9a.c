// FUN_ram_0003ba9a @ ram:0003ba9a  (208 bytes)

void FUN_ram_0003ba9a(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  FUN_ram_000a93f2(0x20);
  DAT_ram_03ffa046 = 0x20;
  FUN_ram_0003bd5e();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003ba9a  addi -0x54,sp,sp
ram:0003ba9e  st.w lp,0x50[sp]
ram:0003baa2  st.w r1,0x4c[sp]
ram:0003baa6  stsr EIPSW,r1
ram:0003baaa  st.w r1,0xc[sp]
ram:0003baae  stsr EIPC,r1
ram:0003bab2  st.w r1,0x8[sp]
ram:0003bab6  stsr CTPSW,r1
ram:0003baba  st.w r1,0x4[sp]
ram:0003babe  stsr CTPC,r1
ram:0003bac2  st.w r1,0x0[sp]
ram:0003bac6  st.w r6,0x48[sp]
ram:0003baca  st.w r7,0x44[sp]
ram:0003bace  st.w r8,0x40[sp]
ram:0003bad2  st.w r9,0x3c[sp]
ram:0003bad6  st.w r10,0x38[sp]
ram:0003bada  st.w r11,0x34[sp]
ram:0003bade  st.w r12,0x30[sp]
ram:0003bae2  st.w r13,0x2c[sp]
ram:0003bae6  st.w r14,0x28[sp]
ram:0003baea  st.w r15,0x24[sp]
ram:0003baee  st.w r16,0x20[sp]
ram:0003baf2  st.w r17,0x1c[sp]
ram:0003baf6  st.w r18,0x18[sp]
ram:0003bafa  st.w r19,0x14[sp]
ram:0003bafe  st.w ep,0x10[sp]
ram:0003bb02  mov 0x107b3f8,ep
ram:0003bb08  movhi 0x400,r0,r10
ram:0003bb0c  ld.bu -0x5ff6[r10],r10
ram:0003bb10  addi -0xff,r10,r0
ram:0003bb14  bc 0x0003bb26
ram:0003bb16  mov 0x3ffa008,r11
ram:0003bb1c  ld.bu 0x2[r11],r10
ram:0003bb20  add 0x1,r10
ram:0003bb22  st.b r10,0x2[r11]
ram:0003bb26  LAB_ram_0003bb26: movhi 0x400,r0,r10
ram:0003bb2a  ld.bu -0x6000[r10],r10
ram:0003bb2e  addi -0xff,r10,r0
ram:0003bb32  bc 0x0003bb44
ram:0003bb34  mov 0x3ffa002,r11
ram:0003bb3a  ld.bu 0x0[r11],r10
ram:0003bb3e  add 0x1,r10
ram:0003bb40  st.b r10,0x0[r11]
ram:0003bb44  LAB_ram_0003bb44: movea 0x20,r0,r6
ram:0003bb48  jarl 0x000a93f2,lp
ram:0003bb4c  movea 0x20,r0,r10
ram:0003bb50  movhi 0x400,r0,r1
ram:0003bb54  st.b r10,-0x5fba[r1]
ram:0003bb58  jarl 0x0003bd5e,lp
ram:0003bb5c  clr1 0x1,-0xbd8[r0]
ram:0003bb60  clr1 0x1,-0xbb8[r0]
ram:0003bb64  clr1 0x1,-0xbf8[r0]
ram:0003bb68  LAB_ram_0003bb68: br 0x0003bb68
*/
