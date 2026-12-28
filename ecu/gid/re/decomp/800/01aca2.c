// FUN_ram_0001aca2 @ ram:0001aca2  (110 bytes)

void FUN_ram_0001aca2(byte param_1,char param_2)

{
  FUN_ram_0000a558();
  DAT_ram_0104504c = DAT_ram_0104504c & 0x77 | param_2 << 7 | (param_1 & 1) << 3;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001aca2  add -0xc,sp
ram:0001aca4  st.w lp,0x8[sp]
ram:0001aca8  st.w r28,0x4[sp]
ram:0001acac  st.w r29,0x0[sp]
ram:0001acb0  mov r6,r29
ram:0001acb2  zxb r29
ram:0001acb4  mov r7,r28
ram:0001acb6  zxb r28
ram:0001acb8  jarl 0x0000a558,lp
ram:0001acbc  mov r28,r17
ram:0001acbe  movhi 0x104,r0,r16
ram:0001acc2  ld.b 0x504c[r16],r16
ram:0001acc6  movea 0x7f,r0,r18
ram:0001acca  and r18,r16
ram:0001accc  andi 0x1,r17,r15
ram:0001acd0  shl 0x7,r15
ram:0001acd2  or r15,r16
ram:0001acd4  movhi 0x104,r0,r1
ram:0001acd8  st.b r16,0x504c[r1]
ram:0001acdc  mov r29,r14
ram:0001acde  movhi 0x104,r0,r13
ram:0001ace2  ld.b 0x504c[r13],r13
ram:0001ace6  movea 0xf7,r0,r18
ram:0001acea  and r18,r13
ram:0001acec  andi 0x1,r14,r12
ram:0001acf0  shl 0x3,r12
ram:0001acf2  or r12,r13
ram:0001acf4  movhi 0x104,r0,r1
ram:0001acf8  st.b r13,0x504c[r1]
ram:0001acfc  jarl 0x0000a526,lp
ram:0001ad00  ld.w 0x8[sp],lp
ram:0001ad04  ld.w 0x0[sp],r29
ram:0001ad08  ld.w 0x4[sp],r28
ram:0001ad0c  add 0xc,sp
ram:0001ad0e  jmp [lp]
*/
