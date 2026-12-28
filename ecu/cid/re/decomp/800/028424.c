// sig_ls_110_b0_3_4 @ ram:00028424  (282 bytes)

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
  bVar2 = DAT_ram_010d4224 & 1;
  bVar3 = DAT_ram_010d4c39 & 1;
  bVar1 = vn_rx_active >> 5;
  bVar4 = DAT_ram_010d4be0 & 1;
  raw_ls_110_b0_3_4_get(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar5 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028424  add -0x10,sp
ram:00028426  st.w lp,0xc[sp]
ram:0002842a  st.w r27,0x8[sp]
ram:0002842e  st.w r28,0x4[sp]
ram:00028432  st.w r29,0x0[sp]
ram:00028436  mov r6,r28
ram:00028438  mov r7,r27
ram:0002843a  mov 0x0,r29
ram:0002843c  mov r27,r6
ram:0002843e  jarl 0x0001ae28,lp
ram:00028442  mov r10,r11
ram:00028444  movhi 0x10d,r0,r17
ram:00028448  ld.bu 0x4224[r17],r17
ram:0002844c  andi 0x1,r17,r17
ram:00028450  mov r17,r10
ram:00028452  mov r10,r16
ram:00028454  cmp r0,r16
ram:00028456  be 0x0002845c
ram:00028458  mov 0x0,r10
ram:0002845a  br 0x0002845e
ram:0002845c  LAB_ram_0002845c: mov 0x1,r10
ram:0002845e  LAB_ram_0002845e: mov r29,r15
ram:00028460  movea 0xef,r0,r18
ram:00028464  and r18,r15
ram:00028466  andi 0x1,r10,r14
ram:0002846a  shl 0x4,r14
ram:0002846c  or r14,r15
ram:0002846e  mov r15,r29
ram:00028470  zxb r29
ram:00028472  mov r11,r13
ram:00028474  cmp r0,r13
ram:00028476  be 0x0002847c
ram:00028478  mov 0x1,r10
ram:0002847a  br 0x0002847e
ram:0002847c  LAB_ram_0002847c: mov 0x0,r10
ram:0002847e  LAB_ram_0002847e: mov r29,r12
ram:00028480  movea 0xfb,r0,r18
ram:00028484  and r18,r12
ram:00028486  andi 0x1,r10,r11
ram:0002848a  shl 0x2,r11
ram:0002848c  or r11,r12
ram:0002848e  mov r12,r29
ram:00028490  zxb r29
ram:00028492  mov 0x10d4c23,r17
ram:00028498  addi 0x16,r17,r10
ram:0002849c  ld.bu 0x0[r10],r15
ram:000284a0  andi 0x1,r15,r16
ram:000284a4  cmp r0,r16
ram:000284a6  be 0x000284ac
ram:000284a8  mov 0x1,r10
ram:000284aa  br 0x000284ae
ram:000284ac  LAB_ram_000284ac: mov 0x0,r10
ram:000284ae  LAB_ram_000284ae: mov r29,r14
ram:000284b0  movea 0xfd,r0,r18
ram:000284b4  and r18,r14
ram:000284b6  andi 0x1,r10,r13
ram:000284ba  shl 0x1,r13
ram:000284bc  or r13,r14
ram:000284be  mov r14,r29
ram:000284c0  zxb r29
ram:000284c2  movhi 0x10d,r0,r11
ram:000284c6  ld.bu 0x4c1c[r11],r11
ram:000284ca  mov r11,r12
ram:000284cc  shr 0x5,r12
ram:000284ce  mov r12,r10
ram:000284d0  zxb r10
ram:000284d2  andi 0x1,r10,r17
ram:000284d6  cmp r0,r17
ram:000284d8  setfe r10
ram:000284dc  mov r29,r16
ram:000284de  movea 0xdf,r0,r18
ram:000284e2  and r18,r16
ram:000284e4  andi 0x1,r10,r15
ram:000284e8  shl 0x5,r15
ram:000284ea  or r15,r16
ram:000284ec  mov r16,r29
ram:000284ee  zxb r29
ram:000284f0  mov 0x10d4bca,r13
ram:000284f6  addi 0x16,r13,r14
ram:000284fa  ld.bu 0x0[r14],r11
ram:000284fe  andi 0x1,r11,r12
ram:00028502  cmp r0,r12
ram:00028504  setfe r11
ram:00028508  mov r29,r10
ram:0002850a  movea 0xfe,r0,r18
ram:0002850e  and r18,r10
ram:00028510  andi 0x1,r11,r17
ram:00028514  or r17,r10
ram:00028516  mov r10,r29
ram:00028518  zxb r29
ram:0002851a  mov r27,r6
ram:0002851c  jarl 0x0001ae28,lp
ram:00028520  st.b r29,0x0[r28]
ram:00028524  mov r28,r11
ram:00028526  mov r11,r10
ram:00028528  ld.w 0xc[sp],lp
ram:0002852c  ld.w 0x0[sp],r29
ram:00028530  ld.w 0x4[sp],r28
ram:00028534  ld.w 0x8[sp],r27
ram:00028538  addi 0x10,sp,sp
ram:0002853c  jmp [lp]
*/
