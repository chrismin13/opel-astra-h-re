// sig_ls_110_b0_3_4 @ ram:00028436  (282 bytes)

/* Reads LS 110 byte 0, 3, 4 with its validity bit; status 0 = good (status bit 4 set unless LS 108
   b0.0 (engine data present) set) */

byte * sig_ls_110_b0_3_4(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = raw_ls_110_b0_3_4_get(param_2);
  bVar2 = DAT_ram_010d4b4c & 1;
  bVar3 = DAT_ram_010d5561 & 1;
  bVar1 = vn_rx_active >> 5;
  bVar4 = DAT_ram_010d5508 & 1;
  raw_ls_110_b0_3_4_get(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar5 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028436  add -0x10,sp
ram:00028438  st.w lp,0xc[sp]
ram:0002843c  st.w r27,0x8[sp]
ram:00028440  st.w r28,0x4[sp]
ram:00028444  st.w r29,0x0[sp]
ram:00028448  mov r6,r28
ram:0002844a  mov r7,r27
ram:0002844c  mov 0x0,r29
ram:0002844e  mov r27,r6
ram:00028450  jarl 0x0001ae28,lp
ram:00028454  mov r10,r11
ram:00028456  movhi 0x10d,r0,r17
ram:0002845a  ld.bu 0x4b4c[r17],r17
ram:0002845e  andi 0x1,r17,r17
ram:00028462  mov r17,r10
ram:00028464  mov r10,r16
ram:00028466  cmp r0,r16
ram:00028468  be 0x0002846e
ram:0002846a  mov 0x0,r10
ram:0002846c  br 0x00028470
ram:0002846e  LAB_ram_0002846e: mov 0x1,r10
ram:00028470  LAB_ram_00028470: mov r29,r15
ram:00028472  movea 0xef,r0,r18
ram:00028476  and r18,r15
ram:00028478  andi 0x1,r10,r14
ram:0002847c  shl 0x4,r14
ram:0002847e  or r14,r15
ram:00028480  mov r15,r29
ram:00028482  zxb r29
ram:00028484  mov r11,r13
ram:00028486  cmp r0,r13
ram:00028488  be 0x0002848e
ram:0002848a  mov 0x1,r10
ram:0002848c  br 0x00028490
ram:0002848e  LAB_ram_0002848e: mov 0x0,r10
ram:00028490  LAB_ram_00028490: mov r29,r12
ram:00028492  movea 0xfb,r0,r18
ram:00028496  and r18,r12
ram:00028498  andi 0x1,r10,r11
ram:0002849c  shl 0x2,r11
ram:0002849e  or r11,r12
ram:000284a0  mov r12,r29
ram:000284a2  zxb r29
ram:000284a4  mov 0x10d554b,r17
ram:000284aa  addi 0x16,r17,r10
ram:000284ae  ld.bu 0x0[r10],r15
ram:000284b2  andi 0x1,r15,r16
ram:000284b6  cmp r0,r16
ram:000284b8  be 0x000284be
ram:000284ba  mov 0x1,r10
ram:000284bc  br 0x000284c0
ram:000284be  LAB_ram_000284be: mov 0x0,r10
ram:000284c0  LAB_ram_000284c0: mov r29,r14
ram:000284c2  movea 0xfd,r0,r18
ram:000284c6  and r18,r14
ram:000284c8  andi 0x1,r10,r13
ram:000284cc  shl 0x1,r13
ram:000284ce  or r13,r14
ram:000284d0  mov r14,r29
ram:000284d2  zxb r29
ram:000284d4  movhi 0x10d,r0,r11
ram:000284d8  ld.bu 0x5544[r11],r11
ram:000284dc  mov r11,r12
ram:000284de  shr 0x5,r12
ram:000284e0  mov r12,r10
ram:000284e2  zxb r10
ram:000284e4  andi 0x1,r10,r17
ram:000284e8  cmp r0,r17
ram:000284ea  setfe r10
ram:000284ee  mov r29,r16
ram:000284f0  movea 0xdf,r0,r18
ram:000284f4  and r18,r16
ram:000284f6  andi 0x1,r10,r15
ram:000284fa  shl 0x5,r15
ram:000284fc  or r15,r16
ram:000284fe  mov r16,r29
ram:00028500  zxb r29
ram:00028502  mov 0x10d54f2,r13
ram:00028508  addi 0x16,r13,r14
ram:0002850c  ld.bu 0x0[r14],r11
ram:00028510  andi 0x1,r11,r12
ram:00028514  cmp r0,r12
ram:00028516  setfe r11
ram:0002851a  mov r29,r10
ram:0002851c  movea 0xfe,r0,r18
ram:00028520  and r18,r10
ram:00028522  andi 0x1,r11,r17
ram:00028526  or r17,r10
ram:00028528  mov r10,r29
ram:0002852a  zxb r29
ram:0002852c  mov r27,r6
ram:0002852e  jarl 0x0001ae28,lp
ram:00028532  st.b r29,0x0[r28]
ram:00028536  mov r28,r11
ram:00028538  mov r11,r10
ram:0002853a  ld.w 0xc[sp],lp
ram:0002853e  ld.w 0x0[sp],r29
ram:00028542  ld.w 0x4[sp],r28
ram:00028546  ld.w 0x8[sp],r27
ram:0002854a  addi 0x10,sp,sp
ram:0002854e  jmp [lp]
*/
