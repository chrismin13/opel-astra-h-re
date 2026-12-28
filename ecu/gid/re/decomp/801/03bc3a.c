// FUN_ram_0003bc3a @ ram:0003bc3a  (292 bytes)

void FUN_ram_0003bc3a(void)

{
  if ((DAT_ram_03ffa048 & 1) == 0) {
    if (DAT_ram_03ffa008 != -1) {
      DAT_ram_03ffa008 = DAT_ram_03ffa008 + '\x01';
    }
    if (DAT_ram_03ffa000 != -1) {
      DAT_ram_03ffa000 = DAT_ram_03ffa000 + '\x01';
    }
    FUN_ram_000a93f2(2);
    DAT_ram_03ffa046 = 2;
  }
  else {
    if (DAT_ram_03ffa009 != -1) {
      DAT_ram_03ffa009 = DAT_ram_03ffa009 + '\x01';
    }
    if (DAT_ram_03ffa001 != -1) {
      DAT_ram_03ffa001 = DAT_ram_03ffa001 + '\x01';
    }
    FUN_ram_000a93f2(8);
    DAT_ram_03ffa046 = 8;
  }
  FUN_ram_0003bd5e();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003bc3a  addi -0x54,sp,sp
ram:0003bc3e  st.w lp,0x50[sp]
ram:0003bc42  st.w r1,0x4c[sp]
ram:0003bc46  stsr EIPSW,r1
ram:0003bc4a  st.w r1,0xc[sp]
ram:0003bc4e  stsr EIPC,r1
ram:0003bc52  st.w r1,0x8[sp]
ram:0003bc56  stsr CTPSW,r1
ram:0003bc5a  st.w r1,0x4[sp]
ram:0003bc5e  stsr CTPC,r1
ram:0003bc62  st.w r1,0x0[sp]
ram:0003bc66  st.w r6,0x48[sp]
ram:0003bc6a  st.w r7,0x44[sp]
ram:0003bc6e  st.w r8,0x40[sp]
ram:0003bc72  st.w r9,0x3c[sp]
ram:0003bc76  st.w r10,0x38[sp]
ram:0003bc7a  st.w r11,0x34[sp]
ram:0003bc7e  st.w r12,0x30[sp]
ram:0003bc82  st.w r13,0x2c[sp]
ram:0003bc86  st.w r14,0x28[sp]
ram:0003bc8a  st.w r15,0x24[sp]
ram:0003bc8e  st.w r16,0x20[sp]
ram:0003bc92  st.w r17,0x1c[sp]
ram:0003bc96  st.w r18,0x18[sp]
ram:0003bc9a  st.w r19,0x14[sp]
ram:0003bc9e  st.w ep,0x10[sp]
ram:0003bca2  mov 0x107b3f8,ep
ram:0003bca8  movhi 0x400,r0,r1
ram:0003bcac  tst1 0x0,-0x5fb8[r1]
ram:0003bcb0  be 0x0003bd00
ram:0003bcb2  movhi 0x400,r0,r10
ram:0003bcb6  ld.bu -0x5ff7[r10],r10
ram:0003bcba  addi -0xff,r10,r0
ram:0003bcbe  bc 0x0003bcd0
ram:0003bcc0  mov 0x3ffa008,r11
ram:0003bcc6  ld.bu 0x1[r11],r10
ram:0003bcca  add 0x1,r10
ram:0003bccc  st.b r10,0x1[r11]
ram:0003bcd0  LAB_ram_0003bcd0: movhi 0x400,r0,r10
ram:0003bcd4  ld.bu -0x5fff[r10],r10
ram:0003bcd8  addi -0xff,r10,r0
ram:0003bcdc  bc 0x0003bcee
ram:0003bcde  mov 0x3ffa001,r11
ram:0003bce4  ld.bu 0x0[r11],r10
ram:0003bce8  add 0x1,r10
ram:0003bcea  st.b r10,0x0[r11]
ram:0003bcee  LAB_ram_0003bcee: mov 0x8,r6
ram:0003bcf0  jarl 0x000a93f2,lp
ram:0003bcf4  mov 0x8,r10
ram:0003bcf6  movhi 0x400,r0,r1
ram:0003bcfa  st.b r10,-0x5fba[r1]
ram:0003bcfe  br 0x0003bd4c
ram:0003bd00  LAB_ram_0003bd00: movhi 0x400,r0,r10
ram:0003bd04  ld.bu -0x5ff8[r10],r10
ram:0003bd08  addi -0xff,r10,r0
ram:0003bd0c  bc 0x0003bd1e
ram:0003bd0e  mov 0x3ffa008,r11
ram:0003bd14  ld.bu 0x0[r11],r10
ram:0003bd18  add 0x1,r10
ram:0003bd1a  st.b r10,0x0[r11]
ram:0003bd1e  LAB_ram_0003bd1e: movhi 0x400,r0,r10
ram:0003bd22  ld.bu -0x6000[r10],r10
ram:0003bd26  addi -0xff,r10,r0
ram:0003bd2a  bc 0x0003bd3c
ram:0003bd2c  mov 0x3ffa000,r11
ram:0003bd32  ld.bu 0x0[r11],r10
ram:0003bd36  add 0x1,r10
ram:0003bd38  st.b r10,0x0[r11]
ram:0003bd3c  LAB_ram_0003bd3c: mov 0x2,r6
ram:0003bd3e  jarl 0x000a93f2,lp
ram:0003bd42  mov 0x2,r10
ram:0003bd44  movhi 0x400,r0,r1
ram:0003bd48  st.b r10,-0x5fba[r1]
ram:0003bd4c  LAB_ram_0003bd4c: jarl 0x0003bd5e,lp
ram:0003bd50  clr1 0x1,-0xbd8[r0]
ram:0003bd54  clr1 0x1,-0xbb8[r0]
ram:0003bd58  clr1 0x1,-0xbf8[r0]
ram:0003bd5c  LAB_ram_0003bd5c: br 0x0003bd5c
*/
