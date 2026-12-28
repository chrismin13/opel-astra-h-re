// FUN_ram_0003b47a @ ram:0003b47a  (292 bytes)

void FUN_ram_0003b47a(void)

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
ram:0003b47a  addi -0x54,sp,sp
ram:0003b47e  st.w lp,0x50[sp]
ram:0003b482  st.w r1,0x4c[sp]
ram:0003b486  stsr EIPSW,r1
ram:0003b48a  st.w r1,0xc[sp]
ram:0003b48e  stsr EIPC,r1
ram:0003b492  st.w r1,0x8[sp]
ram:0003b496  stsr CTPSW,r1
ram:0003b49a  st.w r1,0x4[sp]
ram:0003b49e  stsr CTPC,r1
ram:0003b4a2  st.w r1,0x0[sp]
ram:0003b4a6  st.w r6,0x48[sp]
ram:0003b4aa  st.w r7,0x44[sp]
ram:0003b4ae  st.w r8,0x40[sp]
ram:0003b4b2  st.w r9,0x3c[sp]
ram:0003b4b6  st.w r10,0x38[sp]
ram:0003b4ba  st.w r11,0x34[sp]
ram:0003b4be  st.w r12,0x30[sp]
ram:0003b4c2  st.w r13,0x2c[sp]
ram:0003b4c6  st.w r14,0x28[sp]
ram:0003b4ca  st.w r15,0x24[sp]
ram:0003b4ce  st.w r16,0x20[sp]
ram:0003b4d2  st.w r17,0x1c[sp]
ram:0003b4d6  st.w r18,0x18[sp]
ram:0003b4da  st.w r19,0x14[sp]
ram:0003b4de  st.w ep,0x10[sp]
ram:0003b4e2  mov 0x17311c8,ep
ram:0003b4e8  movhi 0x400,r0,r1
ram:0003b4ec  tst1 0x0,-0x5fb8[r1]
ram:0003b4f0  be 0x0003b540
ram:0003b4f2  movhi 0x400,r0,r10
ram:0003b4f6  ld.bu -0x5ff7[r10],r10
ram:0003b4fa  addi -0xff,r10,r0
ram:0003b4fe  bc 0x0003b510
ram:0003b500  mov 0x3ffa008,r11
ram:0003b506  ld.bu 0x1[r11],r10
ram:0003b50a  add 0x1,r10
ram:0003b50c  st.b r10,0x1[r11]
ram:0003b510  LAB_ram_0003b510: movhi 0x400,r0,r10
ram:0003b514  ld.bu -0x5fff[r10],r10
ram:0003b518  addi -0xff,r10,r0
ram:0003b51c  bc 0x0003b52e
ram:0003b51e  mov 0x3ffa001,r11
ram:0003b524  ld.bu 0x0[r11],r10
ram:0003b528  add 0x1,r10
ram:0003b52a  st.b r10,0x0[r11]
ram:0003b52e  LAB_ram_0003b52e: mov 0x8,r6
ram:0003b530  jarl 0x000a6532,lp
ram:0003b534  mov 0x8,r10
ram:0003b536  movhi 0x400,r0,r1
ram:0003b53a  st.b r10,-0x5fba[r1]
ram:0003b53e  br 0x0003b58c
ram:0003b540  LAB_ram_0003b540: movhi 0x400,r0,r10
ram:0003b544  ld.bu -0x5ff8[r10],r10
ram:0003b548  addi -0xff,r10,r0
ram:0003b54c  bc 0x0003b55e
ram:0003b54e  mov 0x3ffa008,r11
ram:0003b554  ld.bu 0x0[r11],r10
ram:0003b558  add 0x1,r10
ram:0003b55a  st.b r10,0x0[r11]
ram:0003b55e  LAB_ram_0003b55e: movhi 0x400,r0,r10
ram:0003b562  ld.bu -0x6000[r10],r10
ram:0003b566  addi -0xff,r10,r0
ram:0003b56a  bc 0x0003b57c
ram:0003b56c  mov 0x3ffa000,r11
ram:0003b572  ld.bu 0x0[r11],r10
ram:0003b576  add 0x1,r10
ram:0003b578  st.b r10,0x0[r11]
ram:0003b57c  LAB_ram_0003b57c: mov 0x2,r6
ram:0003b57e  jarl 0x000a6532,lp
ram:0003b582  mov 0x2,r10
ram:0003b584  movhi 0x400,r0,r1
ram:0003b588  st.b r10,-0x5fba[r1]
ram:0003b58c  LAB_ram_0003b58c: jarl 0x0003b59e,lp
ram:0003b590  clr1 0x1,-0xbd8[r0]
ram:0003b594  clr1 0x1,-0xbb8[r0]
ram:0003b598  clr1 0x1,-0xbf8[r0]
ram:0003b59c  LAB_ram_0003b59c: br 0x0003b59c
*/
