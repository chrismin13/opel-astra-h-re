// FUN_ram_0000a1c4 @ ram:0000a1c4  (100 bytes)

void FUN_ram_0000a1c4(void)

{
  byte bVar1;
  undefined1 uStack_5;
  
  uStack_5 = 1;
  FUN_ram_0002f008(DAT_ram_01044e10,4,"MS Transceiver On");
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x10;
  bVar1 = 0;
  do {
    DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfb;
    DAT_ram_fffff446 = DAT_ram_fffff446 & 0xfb;
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x32);
  DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfb;
  FUN_ram_0003a638(0x96,&uStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0000a1c4  add -0x8,sp
ram:0000a1c6  st.w lp,0x4[sp]
ram:0000a1ca  mov 0x1,r17
ram:0000a1cc  st.b r17,0x3[sp]
ram:0000a1d0  movhi 0x104,r0,r6
ram:0000a1d4  ld.w 0x4e10[r6],r6
ram:0000a1d8  mov 0x4,r7
ram:0000a1da  mov 0xc09d8,r8
ram:0000a1e0  jarl 0x0002f008,lp
ram:0000a1e4  clr1 0x4,-0xbd2[r0]
ram:0000a1e8  set1 0x4,-0xbf2[r0]
ram:0000a1ec  mov 0x0,r10
ram:0000a1ee  LAB_ram_0000a1ee: clr1 0x2,-0xbda[r0]
ram:0000a1f2  clr1 0x2,-0xbba[r0]
ram:0000a1f6  set1 0x2,-0xbfa[r0]
ram:0000a1fa  add 0x1,r10
ram:0000a1fc  zxb r10
ram:0000a1fe  mov r10,r16
ram:0000a200  addi -0x32,r16,r0
ram:0000a204  bnc 0x0000a1ee
ram:0000a206  clr1 0x2,-0xbda[r0]
ram:0000a20a  clr1 0x2,-0xbba[r0]
ram:0000a20e  clr1 0x2,-0xbfa[r0]
ram:0000a212  movea 0x96,r0,r6
ram:0000a216  movea 0x3,sp,r7
ram:0000a21a  mov 0x1,r8
ram:0000a21c  jarl 0x0003a638,lp
ram:0000a220  ld.w 0x4[sp],lp
ram:0000a224  add 0x8,sp
ram:0000a226  jmp [lp]
*/
