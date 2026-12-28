// FUN_ram_0003be00 @ ram:0003be00  (208 bytes)

void FUN_ram_0003be00(void)

{
  if (DAT_ram_03ffa00a != -1) {
    DAT_ram_03ffa00a = DAT_ram_03ffa00a + '\x01';
  }
  if (DAT_ram_03ffa000 != -1) {
    DAT_ram_03ffa002 = DAT_ram_03ffa002 + '\x01';
  }
  FUN_ram_000a857a(0x10);
  DAT_ram_03ffa046 = 0x10;
  FUN_ram_0003bff4();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:0003be00  addi -0x54,sp,sp
ram:0003be04  st.w lp,0x50[sp]
ram:0003be08  st.w r1,0x4c[sp]
ram:0003be0c  stsr EIPSW,r1
ram:0003be10  st.w r1,0xc[sp]
ram:0003be14  stsr EIPC,r1
ram:0003be18  st.w r1,0x8[sp]
ram:0003be1c  stsr CTPSW,r1
ram:0003be20  st.w r1,0x4[sp]
ram:0003be24  stsr CTPC,r1
ram:0003be28  st.w r1,0x0[sp]
ram:0003be2c  st.w r6,0x48[sp]
ram:0003be30  st.w r7,0x44[sp]
ram:0003be34  st.w r8,0x40[sp]
ram:0003be38  st.w r9,0x3c[sp]
ram:0003be3c  st.w r10,0x38[sp]
ram:0003be40  st.w r11,0x34[sp]
ram:0003be44  st.w r12,0x30[sp]
ram:0003be48  st.w r13,0x2c[sp]
ram:0003be4c  st.w r14,0x28[sp]
ram:0003be50  st.w r15,0x24[sp]
ram:0003be54  st.w r16,0x20[sp]
ram:0003be58  st.w r17,0x1c[sp]
ram:0003be5c  st.w r18,0x18[sp]
ram:0003be60  st.w r19,0x14[sp]
ram:0003be64  st.w ep,0x10[sp]
ram:0003be68  mov 0x107aad0,ep
ram:0003be6e  movhi 0x400,r0,r10
ram:0003be72  ld.bu -0x5ff6[r10],r10
ram:0003be76  addi -0xff,r10,r0
ram:0003be7a  bc 0x0003be8c
ram:0003be7c  mov 0x3ffa008,r11
ram:0003be82  ld.bu 0x2[r11],r10
ram:0003be86  add 0x1,r10
ram:0003be88  st.b r10,0x2[r11]
ram:0003be8c  LAB_ram_0003be8c: movhi 0x400,r0,r10
ram:0003be90  ld.bu -0x6000[r10],r10
ram:0003be94  addi -0xff,r10,r0
ram:0003be98  bc 0x0003beaa
ram:0003be9a  mov 0x3ffa002,r11
ram:0003bea0  ld.bu 0x0[r11],r10
ram:0003bea4  add 0x1,r10
ram:0003bea6  st.b r10,0x0[r11]
ram:0003beaa  LAB_ram_0003beaa: movea 0x10,r0,r6
ram:0003beae  jarl 0x000a857a,lp
ram:0003beb2  movea 0x10,r0,r10
ram:0003beb6  movhi 0x400,r0,r1
ram:0003beba  st.b r10,-0x5fba[r1]
ram:0003bebe  jarl 0x0003bff4,lp
ram:0003bec2  clr1 0x1,-0xbd8[r0]
ram:0003bec6  clr1 0x1,-0xbb8[r0]
ram:0003beca  clr1 0x1,-0xbf8[r0]
ram:0003bece  LAB_ram_0003bece: br 0x0003bece
*/
