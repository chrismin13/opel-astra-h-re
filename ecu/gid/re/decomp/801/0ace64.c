// FUN_ram_000ace64 @ ram:000ace64  (244 bytes)

void FUN_ram_000ace64(void)

{
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_000aa35a(0);
  FUN_ram_0002d706();
  FUN_ram_0002ee9e();
  FUN_ram_00039d28();
  FUN_ram_00038550();
  FUN_ram_000a9702();
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x10;
  FUN_ram_000a5d14();
  FUN_ram_000a5cb8();
  FUN_ram_000a60b8(1);
  FUN_ram_000a5f76(3,0);
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xbf;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x40;
  FUN_ram_0002310e();
  FUN_ram_000a1aee();
  FUN_ram_00032eb6();
  FUN_ram_0009354c();
  FUN_ram_00073b22();
  FUN_ram_00088324();
  FUN_ram_0009ac86();
  FUN_ram_00051e52();
  FUN_ram_00042b6c();
  FUN_ram_000a2752();
  FUN_ram_0003c2f2();
  FUN_ram_000a6206();
  FUN_ram_0006c90a();
  FUN_ram_000a5800();
  FUN_ram_00023da4();
  FUN_ram_00008f8e(7);
  FUN_ram_00009b8a();
  FUN_ram_000a5c16(0,0);
  FUN_ram_0006a1bc();
  FUN_ram_000a8172();
  FUN_ram_000397a0();
  FUN_ram_0003b8e0();
  FUN_ram_0002cbfe();
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:000ace64  add -0x4,sp
ram:000ace66  st.w lp,0x0[sp]
ram:000ace6a  mov 0x10001c0,r15
ram:000ace70  addi 0x4,r15,r16
ram:000ace74  ld.w 0x0[r16],r17
ram:000ace78  andi 0x800,r17,r17
ram:000ace7c  cmp r0,r17
ram:000ace7e  be 0x000ace8c
ram:000ace80  clr1 0x5,-0xbde[r0]
ram:000ace84  clr1 0x5,-0xbbe[r0]
ram:000ace88  clr1 0x5,-0xbfe[r0]
ram:000ace8c  LAB_ram_000ace8c: mov 0x0,r6
ram:000ace8e  jarl 0x000aa35a,lp
ram:000ace92  jarl 0x0002d706,lp
ram:000ace96  jarl 0x0002ee9e,lp
ram:000ace9a  jarl 0x00039d28,lp
ram:000ace9e  jarl 0x00038550,lp
ram:000acea2  jarl 0x000a9702,lp
ram:000acea6  clr1 0x4,-0xbd2[r0]
ram:000aceaa  set1 0x4,-0xbf2[r0]
ram:000aceae  jarl 0x000a5d14,lp
ram:000aceb2  jarl 0x000a5cb8,lp
ram:000aceb6  mov 0x1,r6
ram:000aceb8  jarl 0x000a60b8,lp
ram:000acebc  mov 0x3,r6
ram:000acebe  mov 0x0,r7
ram:000acec0  jarl 0x000a5f76,lp
ram:000acec4  clr1 0x6,-0xbd2[r0]
ram:000acec8  set1 0x6,-0xbf2[r0]
ram:000acecc  jarl 0x0002310e,lp
ram:000aced0  jarl 0x000a1aee,lp
ram:000aced4  jarl 0x00032eb6,lp
ram:000aced8  jarl 0x0009354c,lp
ram:000acedc  jarl 0x00073b22,lp
ram:000acee0  jarl 0x00088324,lp
ram:000acee4  jarl 0x0009ac86,lp
ram:000acee8  jarl 0x00051e52,lp
ram:000aceec  jarl 0x00042b6c,lp
ram:000acef0  jarl 0x000a2752,lp
ram:000acef4  jarl 0x0003c2f2,lp
ram:000acef8  jarl 0x000a6206,lp
ram:000acefc  jarl 0x0006c90a,lp
ram:000acf00  jarl 0x000a5800,lp
ram:000acf04  jarl 0x00023da4,lp
ram:000acf08  mov 0x7,r6
ram:000acf0a  jarl 0x00008f8e,lp
ram:000acf0e  jarl 0x00009b8a,lp
ram:000acf12  mov 0x0,r6
ram:000acf14  mov 0x0,r7
ram:000acf16  jarl 0x000a5c16,lp
ram:000acf1a  jarl 0x0006a1bc,lp
ram:000acf1e  jarl 0x000a8172,lp
ram:000acf22  jarl 0x000397a0,lp
ram:000acf26  jarl 0x0003b8e0,lp
ram:000acf2a  jarl 0x0002cbfe,lp
ram:000acf2e  mov 0x10001c0,r12
ram:000acf34  addi 0x4,r12,r13
ram:000acf38  ld.w 0x0[r13],r14
ram:000acf3c  andi 0x800,r14,r14
ram:000acf40  cmp r0,r14
ram:000acf42  be 0x000acf50
ram:000acf44  clr1 0x5,-0xbde[r0]
ram:000acf48  clr1 0x5,-0xbbe[r0]
ram:000acf4c  set1 0x5,-0xbfe[r0]
ram:000acf50  LAB_ram_000acf50: ld.w 0x0[sp],lp
ram:000acf54  add 0x4,sp
ram:000acf56  jmp [lp]
*/
