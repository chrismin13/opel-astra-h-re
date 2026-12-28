// FUN_ram_00029626 @ ram:00029626  (176 bytes)

byte * FUN_ram_00029626(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a25 & 0x40;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cc >> 6;
  *param_2 = DAT_ram_01045060 >> 7;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029626  mov 0x0,r9
ram:00029628  mov 0x1045a0f,r16
ram:0002962e  addi 0x16,r16,r17
ram:00029632  ld.bu 0x0[r17],r14
ram:00029636  andi 0x40,r14,r15
ram:0002963a  cmp r0,r15
ram:0002963c  be 0x00029642
ram:0002963e  mov 0x1,r10
ram:00029640  br 0x00029644
ram:00029642  LAB_ram_00029642: mov 0x0,r10
ram:00029644  LAB_ram_00029644: mov r9,r13
ram:00029646  movea 0xfd,r0,r18
ram:0002964a  and r18,r13
ram:0002964c  andi 0x1,r10,r12
ram:00029650  shl 0x1,r12
ram:00029652  or r12,r13
ram:00029654  mov r13,r9
ram:00029656  zxb r9
ram:00029658  movhi 0x104,r0,r10
ram:0002965c  ld.bu 0x5a08[r10],r10
ram:00029660  mov r10,r11
ram:00029662  shr 0x5,r11
ram:00029664  mov r11,r17
ram:00029666  zxb r17
ram:00029668  andi 0x1,r17,r16
ram:0002966c  cmp r0,r16
ram:0002966e  setfe r10
ram:00029672  mov r9,r15
ram:00029674  movea 0xdf,r0,r18
ram:00029678  and r18,r15
ram:0002967a  andi 0x1,r10,r14
ram:0002967e  shl 0x5,r14
ram:00029680  or r14,r15
ram:00029682  mov r15,r9
ram:00029684  zxb r9
ram:00029686  mov 0x10459b6,r12
ram:0002968c  addi 0x16,r12,r13
ram:00029690  ld.bu 0x0[r13],r10
ram:00029694  mov r10,r11
ram:00029696  shr 0x6,r11
ram:00029698  mov r11,r17
ram:0002969a  zxb r17
ram:0002969c  andi 0x1,r17,r16
ram:000296a0  cmp r0,r16
ram:000296a2  setfe r10
ram:000296a6  mov r9,r15
ram:000296a8  movea 0xfe,r0,r18
ram:000296ac  and r18,r15
ram:000296ae  andi 0x1,r10,r14
ram:000296b2  or r14,r15
ram:000296b4  mov r15,r9
ram:000296b6  zxb r9
ram:000296b8  movhi 0x104,r0,r13
ram:000296bc  ld.bu 0x5060[r13],r13
ram:000296c0  mov r13,r12
ram:000296c2  shl 0x18,r12
ram:000296c4  shr 0x1f,r12
ram:000296c6  mov r12,r13
ram:000296c8  st.b r13,0x0[r7]
ram:000296cc  st.b r9,0x0[r6]
ram:000296d0  mov r6,r11
ram:000296d2  mov r11,r10
ram:000296d4  jmp [lp]
*/
