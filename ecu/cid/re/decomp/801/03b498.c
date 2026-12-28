// FUN_ram_0003b498 @ ram:0003b498  (292 bytes)

void FUN_ram_0003b498(void)

{
  if ((DAT_ram_03ffa048 & 1) == 0) {
    if (crash_record_ram != -1) {
      crash_record_ram = crash_record_ram + '\x01';
    }
    if (DAT_ram_03ffa000 != -1) {
      DAT_ram_03ffa000 = DAT_ram_03ffa000 + '\x01';
    }
    reset_reason_set(2);
    DAT_ram_03ffa046 = 2;
  }
  else {
    if (DAT_ram_03ffa009 != -1) {
      DAT_ram_03ffa009 = DAT_ram_03ffa009 + '\x01';
    }
    if (DAT_ram_03ffa001 != -1) {
      DAT_ram_03ffa001 = DAT_ram_03ffa001 + '\x01';
    }
    reset_reason_set(8);
    DAT_ram_03ffa046 = 8;
  }
  crash_record();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003b498  addi -0x54,sp,sp
ram:0003b49c  st.w lp,0x50[sp]
ram:0003b4a0  st.w r1,0x4c[sp]
ram:0003b4a4  stsr EIPSW,r1
ram:0003b4a8  st.w r1,0xc[sp]
ram:0003b4ac  stsr EIPC,r1
ram:0003b4b0  st.w r1,0x8[sp]
ram:0003b4b4  stsr CTPSW,r1
ram:0003b4b8  st.w r1,0x4[sp]
ram:0003b4bc  stsr CTPC,r1
ram:0003b4c0  st.w r1,0x0[sp]
ram:0003b4c4  st.w r6,0x48[sp]
ram:0003b4c8  st.w r7,0x44[sp]
ram:0003b4cc  st.w r8,0x40[sp]
ram:0003b4d0  st.w r9,0x3c[sp]
ram:0003b4d4  st.w r10,0x38[sp]
ram:0003b4d8  st.w r11,0x34[sp]
ram:0003b4dc  st.w r12,0x30[sp]
ram:0003b4e0  st.w r13,0x2c[sp]
ram:0003b4e4  st.w r14,0x28[sp]
ram:0003b4e8  st.w r15,0x24[sp]
ram:0003b4ec  st.w r16,0x20[sp]
ram:0003b4f0  st.w r17,0x1c[sp]
ram:0003b4f4  st.w r18,0x18[sp]
ram:0003b4f8  st.w r19,0x14[sp]
ram:0003b4fc  st.w ep,0x10[sp]
ram:0003b500  mov 0x1731af0,ep
ram:0003b506  movhi 0x400,r0,r1
ram:0003b50a  tst1 0x0,-0x5fb8[r1]
ram:0003b50e  be 0x0003b55e
ram:0003b510  movhi 0x400,r0,r10
ram:0003b514  ld.bu -0x5ff7[r10],r10
ram:0003b518  addi -0xff,r10,r0
ram:0003b51c  bc 0x0003b52e
ram:0003b51e  mov 0x3ffa008,r11
ram:0003b524  ld.bu 0x1[r11],r10
ram:0003b528  add 0x1,r10
ram:0003b52a  st.b r10,0x1[r11]
ram:0003b52e  LAB_ram_0003b52e: movhi 0x400,r0,r10
ram:0003b532  ld.bu -0x5fff[r10],r10
ram:0003b536  addi -0xff,r10,r0
ram:0003b53a  bc 0x0003b54c
ram:0003b53c  mov 0x3ffa001,r11
ram:0003b542  ld.bu 0x0[r11],r10
ram:0003b546  add 0x1,r10
ram:0003b548  st.b r10,0x0[r11]
ram:0003b54c  LAB_ram_0003b54c: mov 0x8,r6
ram:0003b54e  jarl 0x000a73e4,lp
ram:0003b552  mov 0x8,r10
ram:0003b554  movhi 0x400,r0,r1
ram:0003b558  st.b r10,-0x5fba[r1]
ram:0003b55c  br 0x0003b5aa
ram:0003b55e  LAB_ram_0003b55e: movhi 0x400,r0,r10
ram:0003b562  ld.bu -0x5ff8[r10],r10
ram:0003b566  addi -0xff,r10,r0
ram:0003b56a  bc 0x0003b57c
ram:0003b56c  mov 0x3ffa008,r11
ram:0003b572  ld.bu 0x0[r11],r10
ram:0003b576  add 0x1,r10
ram:0003b578  st.b r10,0x0[r11]
ram:0003b57c  LAB_ram_0003b57c: movhi 0x400,r0,r10
ram:0003b580  ld.bu -0x6000[r10],r10
ram:0003b584  addi -0xff,r10,r0
ram:0003b588  bc 0x0003b59a
ram:0003b58a  mov 0x3ffa000,r11
ram:0003b590  ld.bu 0x0[r11],r10
ram:0003b594  add 0x1,r10
ram:0003b596  st.b r10,0x0[r11]
ram:0003b59a  LAB_ram_0003b59a: mov 0x2,r6
ram:0003b59c  jarl 0x000a73e4,lp
ram:0003b5a0  mov 0x2,r10
ram:0003b5a2  movhi 0x400,r0,r1
ram:0003b5a6  st.b r10,-0x5fba[r1]
ram:0003b5aa  LAB_ram_0003b5aa: jarl 0x0003b5bc,lp
ram:0003b5ae  clr1 0x1,-0xbd8[r0]
ram:0003b5b2  clr1 0x1,-0xbb8[r0]
ram:0003b5b6  clr1 0x1,-0xbf8[r0]
ram:0003b5ba  LAB_ram_0003b5ba: br 0x0003b5ba
*/
