// ms_transceiver_on @ ram:0000a26c  (100 bytes)

/* Port P7.4 high (enable), P3.2 low pulse; message 0x96 = 1 */

void ms_transceiver_on(void)

{
  byte bVar1;
  undefined1 uStack_5;
  
  uStack_5 = 1;
  log_printf_to(DAT_ram_010d4904,4,"MS Transceiver On");
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x10;
  bVar1 = 0;
  do {
    DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfb;
    DAT_ram_fffff446 = DAT_ram_fffff446 & 0xfb;
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x32);
  DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfb;
  cs_post_message(0x96,&uStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0000a26c  add -0x8,sp
ram:0000a26e  st.w lp,0x4[sp]
ram:0000a272  mov 0x1,r17
ram:0000a274  st.b r17,0x3[sp]
ram:0000a278  movhi 0x10d,r0,r6
ram:0000a27c  ld.w 0x4904[r6],r6
ram:0000a280  mov 0x4,r7
ram:0000a282  mov 0xbbf20,r8
ram:0000a288  jarl 0x0002e4d6,lp
ram:0000a28c  clr1 0x4,-0xbd2[r0]
ram:0000a290  set1 0x4,-0xbf2[r0]
ram:0000a294  mov 0x0,r10
ram:0000a296  LAB_ram_0000a296: clr1 0x2,-0xbda[r0]
ram:0000a29a  clr1 0x2,-0xbba[r0]
ram:0000a29e  set1 0x2,-0xbfa[r0]
ram:0000a2a2  add 0x1,r10
ram:0000a2a4  zxb r10
ram:0000a2a6  mov r10,r16
ram:0000a2a8  addi -0x32,r16,r0
ram:0000a2ac  bnc 0x0000a296
ram:0000a2ae  clr1 0x2,-0xbda[r0]
ram:0000a2b2  clr1 0x2,-0xbba[r0]
ram:0000a2b6  clr1 0x2,-0xbfa[r0]
ram:0000a2ba  movea 0x96,r0,r6
ram:0000a2be  movea 0x3,sp,r7
ram:0000a2c2  mov 0x1,r8
ram:0000a2c4  jarl 0x00039c00,lp
ram:0000a2c8  ld.w 0x4[sp],lp
ram:0000a2cc  add 0x8,sp
ram:0000a2ce  jmp [lp]
*/
