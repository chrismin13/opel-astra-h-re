// FUN_ram_000abfa4 @ ram:000abfa4  (244 bytes)

void FUN_ram_000abfa4(void)

{
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_000a94e2(0);
  FUN_ram_0002d9a8();
  FUN_ram_0002f140();
  FUN_ram_00039fbe();
  FUN_ram_000387f2();
  FUN_ram_000a888a();
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x10;
  FUN_ram_000a4f4a();
  FUN_ram_000a4eee();
  FUN_ram_000a5240(1);
  FUN_ram_000a50fe(3,0);
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xbf;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x40;
  FUN_ram_0002310e();
  FUN_ram_000a0d24();
  FUN_ram_00033158();
  FUN_ram_00092b86();
  FUN_ram_00073864();
  FUN_ram_0008795e();
  FUN_ram_00099ebc();
  FUN_ram_00051e30();
  FUN_ram_00042d6e();
  FUN_ram_000a1988();
  FUN_ram_0003c588();
  FUN_ram_000a538e();
  FUN_ram_0006c84e();
  FUN_ram_000a4a36();
  FUN_ram_00023d6c();
  FUN_ram_00008f8e(7);
  FUN_ram_00009b8a();
  FUN_ram_000a4e4c(0,0);
  FUN_ram_0006a182();
  FUN_ram_000a72fa();
  FUN_ram_00039a42();
  FUN_ram_0003bb76();
  FUN_ram_0002cbc6();
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:000abfa4  add -0x4,sp
ram:000abfa6  st.w lp,0x0[sp]
ram:000abfaa  mov 0x10001c0,r15
ram:000abfb0  addi 0x4,r15,r16
ram:000abfb4  ld.w 0x0[r16],r17
ram:000abfb8  andi 0x800,r17,r17
ram:000abfbc  cmp r0,r17
ram:000abfbe  be 0x000abfcc
ram:000abfc0  clr1 0x5,-0xbde[r0]
ram:000abfc4  clr1 0x5,-0xbbe[r0]
ram:000abfc8  clr1 0x5,-0xbfe[r0]
ram:000abfcc  LAB_ram_000abfcc: mov 0x0,r6
ram:000abfce  jarl 0x000a94e2,lp
ram:000abfd2  jarl 0x0002d9a8,lp
ram:000abfd6  jarl 0x0002f140,lp
ram:000abfda  jarl 0x00039fbe,lp
ram:000abfde  jarl 0x000387f2,lp
ram:000abfe2  jarl 0x000a888a,lp
ram:000abfe6  clr1 0x4,-0xbd2[r0]
ram:000abfea  set1 0x4,-0xbf2[r0]
ram:000abfee  jarl 0x000a4f4a,lp
ram:000abff2  jarl 0x000a4eee,lp
ram:000abff6  mov 0x1,r6
ram:000abff8  jarl 0x000a5240,lp
ram:000abffc  mov 0x3,r6
ram:000abffe  mov 0x0,r7
ram:000ac000  jarl 0x000a50fe,lp
ram:000ac004  clr1 0x6,-0xbd2[r0]
ram:000ac008  set1 0x6,-0xbf2[r0]
ram:000ac00c  jarl 0x0002310e,lp
ram:000ac010  jarl 0x000a0d24,lp
ram:000ac014  jarl 0x00033158,lp
ram:000ac018  jarl 0x00092b86,lp
ram:000ac01c  jarl 0x00073864,lp
ram:000ac020  jarl 0x0008795e,lp
ram:000ac024  jarl 0x00099ebc,lp
ram:000ac028  jarl 0x00051e30,lp
ram:000ac02c  jarl 0x00042d6e,lp
ram:000ac030  jarl 0x000a1988,lp
ram:000ac034  jarl 0x0003c588,lp
ram:000ac038  jarl 0x000a538e,lp
ram:000ac03c  jarl 0x0006c84e,lp
ram:000ac040  jarl 0x000a4a36,lp
ram:000ac044  jarl 0x00023d6c,lp
ram:000ac048  mov 0x7,r6
ram:000ac04a  jarl 0x00008f8e,lp
ram:000ac04e  jarl 0x00009b8a,lp
ram:000ac052  mov 0x0,r6
ram:000ac054  mov 0x0,r7
ram:000ac056  jarl 0x000a4e4c,lp
ram:000ac05a  jarl 0x0006a182,lp
ram:000ac05e  jarl 0x000a72fa,lp
ram:000ac062  jarl 0x00039a42,lp
ram:000ac066  jarl 0x0003bb76,lp
ram:000ac06a  jarl 0x0002cbc6,lp
ram:000ac06e  mov 0x10001c0,r12
ram:000ac074  addi 0x4,r12,r13
ram:000ac078  ld.w 0x0[r13],r14
ram:000ac07c  andi 0x800,r14,r14
ram:000ac080  cmp r0,r14
ram:000ac082  be 0x000ac090
ram:000ac084  clr1 0x5,-0xbde[r0]
ram:000ac088  clr1 0x5,-0xbbe[r0]
ram:000ac08c  set1 0x5,-0xbfe[r0]
ram:000ac090  LAB_ram_000ac090: ld.w 0x0[sp],lp
ram:000ac094  add 0x4,sp
ram:000ac096  jmp [lp]
*/
