// FUN_ram_0003bed0 @ ram:0003bed0  (292 bytes)

void FUN_ram_0003bed0(void)

{
  if ((DAT_ram_03ffa048 & 1) == 0) {
    if (DAT_ram_03ffa008 != -1) {
      DAT_ram_03ffa008 = DAT_ram_03ffa008 + '\x01';
    }
    if (DAT_ram_03ffa000 != -1) {
      DAT_ram_03ffa000 = DAT_ram_03ffa000 + '\x01';
    }
    FUN_ram_000a857a(2);
    DAT_ram_03ffa046 = 2;
  }
  else {
    if (DAT_ram_03ffa009 != -1) {
      DAT_ram_03ffa009 = DAT_ram_03ffa009 + '\x01';
    }
    if (DAT_ram_03ffa001 != -1) {
      DAT_ram_03ffa001 = DAT_ram_03ffa001 + '\x01';
    }
    FUN_ram_000a857a(8);
    DAT_ram_03ffa046 = 8;
  }
  FUN_ram_0003bff4();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003bed0  addi -0x54,sp,sp
ram:0003bed4  st.w lp,0x50[sp]
ram:0003bed8  st.w r1,0x4c[sp]
ram:0003bedc  stsr EIPSW,r1
ram:0003bee0  st.w r1,0xc[sp]
ram:0003bee4  stsr EIPC,r1
ram:0003bee8  st.w r1,0x8[sp]
ram:0003beec  stsr CTPSW,r1
ram:0003bef0  st.w r1,0x4[sp]
ram:0003bef4  stsr CTPC,r1
ram:0003bef8  st.w r1,0x0[sp]
ram:0003befc  st.w r6,0x48[sp]
ram:0003bf00  st.w r7,0x44[sp]
ram:0003bf04  st.w r8,0x40[sp]
ram:0003bf08  st.w r9,0x3c[sp]
ram:0003bf0c  st.w r10,0x38[sp]
ram:0003bf10  st.w r11,0x34[sp]
ram:0003bf14  st.w r12,0x30[sp]
ram:0003bf18  st.w r13,0x2c[sp]
ram:0003bf1c  st.w r14,0x28[sp]
ram:0003bf20  st.w r15,0x24[sp]
ram:0003bf24  st.w r16,0x20[sp]
ram:0003bf28  st.w r17,0x1c[sp]
ram:0003bf2c  st.w r18,0x18[sp]
ram:0003bf30  st.w r19,0x14[sp]
ram:0003bf34  st.w ep,0x10[sp]
ram:0003bf38  mov 0x107aad0,ep
ram:0003bf3e  movhi 0x400,r0,r1
ram:0003bf42  tst1 0x0,-0x5fb8[r1]
ram:0003bf46  be 0x0003bf96
ram:0003bf48  movhi 0x400,r0,r10
ram:0003bf4c  ld.bu -0x5ff7[r10],r10
ram:0003bf50  addi -0xff,r10,r0
ram:0003bf54  bc 0x0003bf66
ram:0003bf56  mov 0x3ffa008,r11
ram:0003bf5c  ld.bu 0x1[r11],r10
ram:0003bf60  add 0x1,r10
ram:0003bf62  st.b r10,0x1[r11]
ram:0003bf66  LAB_ram_0003bf66: movhi 0x400,r0,r10
ram:0003bf6a  ld.bu -0x5fff[r10],r10
ram:0003bf6e  addi -0xff,r10,r0
ram:0003bf72  bc 0x0003bf84
ram:0003bf74  mov 0x3ffa001,r11
ram:0003bf7a  ld.bu 0x0[r11],r10
ram:0003bf7e  add 0x1,r10
ram:0003bf80  st.b r10,0x0[r11]
ram:0003bf84  LAB_ram_0003bf84: mov 0x8,r6
ram:0003bf86  jarl 0x000a857a,lp
ram:0003bf8a  mov 0x8,r10
ram:0003bf8c  movhi 0x400,r0,r1
ram:0003bf90  st.b r10,-0x5fba[r1]
ram:0003bf94  br 0x0003bfe2
ram:0003bf96  LAB_ram_0003bf96: movhi 0x400,r0,r10
ram:0003bf9a  ld.bu -0x5ff8[r10],r10
ram:0003bf9e  addi -0xff,r10,r0
ram:0003bfa2  bc 0x0003bfb4
ram:0003bfa4  mov 0x3ffa008,r11
ram:0003bfaa  ld.bu 0x0[r11],r10
ram:0003bfae  add 0x1,r10
ram:0003bfb0  st.b r10,0x0[r11]
ram:0003bfb4  LAB_ram_0003bfb4: movhi 0x400,r0,r10
ram:0003bfb8  ld.bu -0x6000[r10],r10
ram:0003bfbc  addi -0xff,r10,r0
ram:0003bfc0  bc 0x0003bfd2
ram:0003bfc2  mov 0x3ffa000,r11
ram:0003bfc8  ld.bu 0x0[r11],r10
ram:0003bfcc  add 0x1,r10
ram:0003bfce  st.b r10,0x0[r11]
ram:0003bfd2  LAB_ram_0003bfd2: mov 0x2,r6
ram:0003bfd4  jarl 0x000a857a,lp
ram:0003bfd8  mov 0x2,r10
ram:0003bfda  movhi 0x400,r0,r1
ram:0003bfde  st.b r10,-0x5fba[r1]
ram:0003bfe2  LAB_ram_0003bfe2: jarl 0x0003bff4,lp
ram:0003bfe6  clr1 0x1,-0xbd8[r0]
ram:0003bfea  clr1 0x1,-0xbb8[r0]
ram:0003bfee  clr1 0x1,-0xbf8[r0]
ram:0003bff2  LAB_ram_0003bff2: br 0x0003bff2
*/
