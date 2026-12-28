// sig_ls_115_b0 @ ram:00029568  (290 bytes)

/* Reads LS 115 byte 0 with its validity bit; status 0 = good (status bit 4 set unless LS 108 b0.0
   (engine data present) set) */

byte * sig_ls_115_b0(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_115_b0_get_bdc(param_2);
  bVar3 = DAT_ram_010d4224 & 1;
  bVar4 = DAT_ram_010d4c38 & 0x10;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bdf >> 4;
  raw_ls_115_b0_get_bdc(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029568  add -0x10,sp
ram:0002956a  st.w lp,0xc[sp]
ram:0002956e  st.w r27,0x8[sp]
ram:00029572  st.w r28,0x4[sp]
ram:00029576  st.w r29,0x0[sp]
ram:0002957a  mov r6,r28
ram:0002957c  mov r7,r27
ram:0002957e  mov 0x0,r29
ram:00029580  mov r27,r6
ram:00029582  jarl 0x0001ac84,lp
ram:00029586  mov r10,r11
ram:00029588  movhi 0x10d,r0,r17
ram:0002958c  ld.bu 0x4224[r17],r17
ram:00029590  andi 0x1,r17,r17
ram:00029594  mov r17,r10
ram:00029596  mov r10,r16
ram:00029598  cmp r0,r16
ram:0002959a  be 0x000295a0
ram:0002959c  mov 0x0,r10
ram:0002959e  br 0x000295a2
ram:000295a0  LAB_ram_000295a0: mov 0x1,r10
ram:000295a2  LAB_ram_000295a2: mov r29,r15
ram:000295a4  movea 0xef,r0,r18
ram:000295a8  and r18,r15
ram:000295aa  andi 0x1,r10,r14
ram:000295ae  shl 0x4,r14
ram:000295b0  or r14,r15
ram:000295b2  mov r15,r29
ram:000295b4  zxb r29
ram:000295b6  mov r11,r13
ram:000295b8  cmp r0,r13
ram:000295ba  be 0x000295c0
ram:000295bc  mov 0x1,r10
ram:000295be  br 0x000295c2
ram:000295c0  LAB_ram_000295c0: mov 0x0,r10
ram:000295c2  LAB_ram_000295c2: mov r29,r12
ram:000295c4  movea 0xfb,r0,r18
ram:000295c8  and r18,r12
ram:000295ca  andi 0x1,r10,r11
ram:000295ce  shl 0x2,r11
ram:000295d0  or r11,r12
ram:000295d2  mov r12,r29
ram:000295d4  zxb r29
ram:000295d6  mov 0x10d4c23,r17
ram:000295dc  addi 0x15,r17,r10
ram:000295e0  ld.bu 0x0[r10],r15
ram:000295e4  andi 0x10,r15,r16
ram:000295e8  cmp r0,r16
ram:000295ea  be 0x000295f0
ram:000295ec  mov 0x1,r10
ram:000295ee  br 0x000295f2
ram:000295f0  LAB_ram_000295f0: mov 0x0,r10
ram:000295f2  LAB_ram_000295f2: mov r29,r14
ram:000295f4  movea 0xfd,r0,r18
ram:000295f8  and r18,r14
ram:000295fa  andi 0x1,r10,r13
ram:000295fe  shl 0x1,r13
ram:00029600  or r13,r14
ram:00029602  mov r14,r29
ram:00029604  zxb r29
ram:00029606  movhi 0x10d,r0,r11
ram:0002960a  ld.bu 0x4c1c[r11],r11
ram:0002960e  mov r11,r12
ram:00029610  shr 0x5,r12
ram:00029612  mov r12,r10
ram:00029614  zxb r10
ram:00029616  andi 0x1,r10,r17
ram:0002961a  cmp r0,r17
ram:0002961c  setfe r10
ram:00029620  mov r29,r16
ram:00029622  movea 0xdf,r0,r18
ram:00029626  and r18,r16
ram:00029628  andi 0x1,r10,r15
ram:0002962c  shl 0x5,r15
ram:0002962e  or r15,r16
ram:00029630  mov r16,r29
ram:00029632  zxb r29
ram:00029634  mov 0x10d4bca,r13
ram:0002963a  addi 0x15,r13,r14
ram:0002963e  ld.bu 0x0[r14],r11
ram:00029642  mov r11,r12
ram:00029644  shr 0x4,r12
ram:00029646  mov r12,r10
ram:00029648  zxb r10
ram:0002964a  andi 0x1,r10,r17
ram:0002964e  cmp r0,r17
ram:00029650  setfe r10
ram:00029654  mov r29,r16
ram:00029656  movea 0xfe,r0,r18
ram:0002965a  and r18,r16
ram:0002965c  andi 0x1,r10,r15
ram:00029660  or r15,r16
ram:00029662  mov r16,r29
ram:00029664  zxb r29
ram:00029666  mov r27,r6
ram:00029668  jarl 0x0001ac84,lp
ram:0002966c  st.b r29,0x0[r28]
ram:00029670  mov r28,r11
ram:00029672  mov r11,r10
ram:00029674  ld.w 0xc[sp],lp
ram:00029678  ld.w 0x0[sp],r29
ram:0002967c  ld.w 0x4[sp],r28
ram:00029680  ld.w 0x8[sp],r27
ram:00029684  addi 0x10,sp,sp
ram:00029688  jmp [lp]
*/
