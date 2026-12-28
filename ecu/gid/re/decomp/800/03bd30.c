// FUN_ram_0003bd30 @ ram:0003bd30  (208 bytes)

void FUN_ram_0003bd30(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  FUN_ram_000a857a(0x20);
  DAT_ram_03ffa046 = 0x20;
  FUN_ram_0003bff4();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003bd30  addi -0x54,sp,sp
ram:0003bd34  st.w lp,0x50[sp]
ram:0003bd38  st.w r1,0x4c[sp]
ram:0003bd3c  stsr EIPSW,r1
ram:0003bd40  st.w r1,0xc[sp]
ram:0003bd44  stsr EIPC,r1
ram:0003bd48  st.w r1,0x8[sp]
ram:0003bd4c  stsr CTPSW,r1
ram:0003bd50  st.w r1,0x4[sp]
ram:0003bd54  stsr CTPC,r1
ram:0003bd58  st.w r1,0x0[sp]
ram:0003bd5c  st.w r6,0x48[sp]
ram:0003bd60  st.w r7,0x44[sp]
ram:0003bd64  st.w r8,0x40[sp]
ram:0003bd68  st.w r9,0x3c[sp]
ram:0003bd6c  st.w r10,0x38[sp]
ram:0003bd70  st.w r11,0x34[sp]
ram:0003bd74  st.w r12,0x30[sp]
ram:0003bd78  st.w r13,0x2c[sp]
ram:0003bd7c  st.w r14,0x28[sp]
ram:0003bd80  st.w r15,0x24[sp]
ram:0003bd84  st.w r16,0x20[sp]
ram:0003bd88  st.w r17,0x1c[sp]
ram:0003bd8c  st.w r18,0x18[sp]
ram:0003bd90  st.w r19,0x14[sp]
ram:0003bd94  st.w ep,0x10[sp]
ram:0003bd98  mov 0x107aad0,ep
ram:0003bd9e  movhi 0x400,r0,r10
ram:0003bda2  ld.bu -0x5ff6[r10],r10
ram:0003bda6  addi -0xff,r10,r0
ram:0003bdaa  bc 0x0003bdbc
ram:0003bdac  mov 0x3ffa008,r11
ram:0003bdb2  ld.bu 0x2[r11],r10
ram:0003bdb6  add 0x1,r10
ram:0003bdb8  st.b r10,0x2[r11]
ram:0003bdbc  LAB_ram_0003bdbc: movhi 0x400,r0,r10
ram:0003bdc0  ld.bu -0x6000[r10],r10
ram:0003bdc4  addi -0xff,r10,r0
ram:0003bdc8  bc 0x0003bdda
ram:0003bdca  mov 0x3ffa002,r11
ram:0003bdd0  ld.bu 0x0[r11],r10
ram:0003bdd4  add 0x1,r10
ram:0003bdd6  st.b r10,0x0[r11]
ram:0003bdda  LAB_ram_0003bdda: movea 0x20,r0,r6
ram:0003bdde  jarl 0x000a857a,lp
ram:0003bde2  movea 0x20,r0,r10
ram:0003bde6  movhi 0x400,r0,r1
ram:0003bdea  st.b r10,-0x5fba[r1]
ram:0003bdee  jarl 0x0003bff4,lp
ram:0003bdf2  clr1 0x1,-0xbd8[r0]
ram:0003bdf6  clr1 0x1,-0xbb8[r0]
ram:0003bdfa  clr1 0x1,-0xbf8[r0]
ram:0003bdfe  LAB_ram_0003bdfe: br 0x0003bdfe
*/
