// FUN_ram_0003bb6a @ ram:0003bb6a  (208 bytes)

void FUN_ram_0003bb6a(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  FUN_ram_000a93f2(0x10);
  DAT_ram_03ffa046 = 0x10;
  FUN_ram_0003bd5e();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003bb6a  addi -0x54,sp,sp
ram:0003bb6e  st.w lp,0x50[sp]
ram:0003bb72  st.w r1,0x4c[sp]
ram:0003bb76  stsr EIPSW,r1
ram:0003bb7a  st.w r1,0xc[sp]
ram:0003bb7e  stsr EIPC,r1
ram:0003bb82  st.w r1,0x8[sp]
ram:0003bb86  stsr CTPSW,r1
ram:0003bb8a  st.w r1,0x4[sp]
ram:0003bb8e  stsr CTPC,r1
ram:0003bb92  st.w r1,0x0[sp]
ram:0003bb96  st.w r6,0x48[sp]
ram:0003bb9a  st.w r7,0x44[sp]
ram:0003bb9e  st.w r8,0x40[sp]
ram:0003bba2  st.w r9,0x3c[sp]
ram:0003bba6  st.w r10,0x38[sp]
ram:0003bbaa  st.w r11,0x34[sp]
ram:0003bbae  st.w r12,0x30[sp]
ram:0003bbb2  st.w r13,0x2c[sp]
ram:0003bbb6  st.w r14,0x28[sp]
ram:0003bbba  st.w r15,0x24[sp]
ram:0003bbbe  st.w r16,0x20[sp]
ram:0003bbc2  st.w r17,0x1c[sp]
ram:0003bbc6  st.w r18,0x18[sp]
ram:0003bbca  st.w r19,0x14[sp]
ram:0003bbce  st.w ep,0x10[sp]
ram:0003bbd2  mov 0x107b3f8,ep
ram:0003bbd8  movhi 0x400,r0,r10
ram:0003bbdc  ld.bu -0x5ff6[r10],r10
ram:0003bbe0  addi -0xff,r10,r0
ram:0003bbe4  bc 0x0003bbf6
ram:0003bbe6  mov 0x3ffa008,r11
ram:0003bbec  ld.bu 0x2[r11],r10
ram:0003bbf0  add 0x1,r10
ram:0003bbf2  st.b r10,0x2[r11]
ram:0003bbf6  LAB_ram_0003bbf6: movhi 0x400,r0,r10
ram:0003bbfa  ld.bu -0x6000[r10],r10
ram:0003bbfe  addi -0xff,r10,r0
ram:0003bc02  bc 0x0003bc14
ram:0003bc04  mov 0x3ffa002,r11
ram:0003bc0a  ld.bu 0x0[r11],r10
ram:0003bc0e  add 0x1,r10
ram:0003bc10  st.b r10,0x0[r11]
ram:0003bc14  LAB_ram_0003bc14: movea 0x10,r0,r6
ram:0003bc18  jarl 0x000a93f2,lp
ram:0003bc1c  movea 0x10,r0,r10
ram:0003bc20  movhi 0x400,r0,r1
ram:0003bc24  st.b r10,-0x5fba[r1]
ram:0003bc28  jarl 0x0003bd5e,lp
ram:0003bc2c  clr1 0x1,-0xbd8[r0]
ram:0003bc30  clr1 0x1,-0xbb8[r0]
ram:0003bc34  clr1 0x1,-0xbf8[r0]
ram:0003bc38  LAB_ram_0003bc38: br 0x0003bc38
*/
