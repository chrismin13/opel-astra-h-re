// sig_ls_110_b0_1_2 @ ram:0002793a  (290 bytes)

/* Reads LS 110 byte 0, 1, 2 with its validity bit; status 0 = good (status bit 4 set unless LS 108
   b0.0 (engine data present) set) */

byte * sig_ls_110_b0_1_2(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = raw_ls_110_b0_1_2_get(param_2);
  bVar2 = DAT_ram_010d4b4c & 1;
  bVar3 = DAT_ram_010d5560 & 0x80;
  bVar1 = vn_rx_active >> 5;
  bVar5 = -1 < DAT_ram_010d5507;
  raw_ls_110_b0_1_2_get(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar5;
  return param_1;
}


/* ---- disassembly ----
ram:0002793a  add -0x10,sp
ram:0002793c  st.w lp,0xc[sp]
ram:00027940  st.w r27,0x8[sp]
ram:00027944  st.w r28,0x4[sp]
ram:00027948  st.w r29,0x0[sp]
ram:0002794c  mov r6,r28
ram:0002794e  mov r7,r27
ram:00027950  mov 0x0,r29
ram:00027952  mov r27,r6
ram:00027954  jarl 0x0001adb8,lp
ram:00027958  mov r10,r11
ram:0002795a  movhi 0x10d,r0,r17
ram:0002795e  ld.bu 0x4b4c[r17],r17
ram:00027962  andi 0x1,r17,r17
ram:00027966  mov r17,r10
ram:00027968  mov r10,r16
ram:0002796a  cmp r0,r16
ram:0002796c  be 0x00027972
ram:0002796e  mov 0x0,r10
ram:00027970  br 0x00027974
ram:00027972  LAB_ram_00027972: mov 0x1,r10
ram:00027974  LAB_ram_00027974: mov r29,r15
ram:00027976  movea 0xef,r0,r18
ram:0002797a  and r18,r15
ram:0002797c  andi 0x1,r10,r14
ram:00027980  shl 0x4,r14
ram:00027982  or r14,r15
ram:00027984  mov r15,r29
ram:00027986  zxb r29
ram:00027988  mov r11,r13
ram:0002798a  cmp r0,r13
ram:0002798c  be 0x00027992
ram:0002798e  mov 0x1,r10
ram:00027990  br 0x00027994
ram:00027992  LAB_ram_00027992: mov 0x0,r10
ram:00027994  LAB_ram_00027994: mov r29,r12
ram:00027996  movea 0xfb,r0,r18
ram:0002799a  and r18,r12
ram:0002799c  andi 0x1,r10,r11
ram:000279a0  shl 0x2,r11
ram:000279a2  or r11,r12
ram:000279a4  mov r12,r29
ram:000279a6  zxb r29
ram:000279a8  mov 0x10d554b,r17
ram:000279ae  addi 0x15,r17,r10
ram:000279b2  ld.bu 0x0[r10],r15
ram:000279b6  andi 0x80,r15,r16
ram:000279ba  cmp r0,r16
ram:000279bc  be 0x000279c2
ram:000279be  mov 0x1,r10
ram:000279c0  br 0x000279c4
ram:000279c2  LAB_ram_000279c2: mov 0x0,r10
ram:000279c4  LAB_ram_000279c4: mov r29,r14
ram:000279c6  movea 0xfd,r0,r18
ram:000279ca  and r18,r14
ram:000279cc  andi 0x1,r10,r13
ram:000279d0  shl 0x1,r13
ram:000279d2  or r13,r14
ram:000279d4  mov r14,r29
ram:000279d6  zxb r29
ram:000279d8  movhi 0x10d,r0,r11
ram:000279dc  ld.bu 0x5544[r11],r11
ram:000279e0  mov r11,r12
ram:000279e2  shr 0x5,r12
ram:000279e4  mov r12,r10
ram:000279e6  zxb r10
ram:000279e8  andi 0x1,r10,r17
ram:000279ec  cmp r0,r17
ram:000279ee  setfe r10
ram:000279f2  mov r29,r16
ram:000279f4  movea 0xdf,r0,r18
ram:000279f8  and r18,r16
ram:000279fa  andi 0x1,r10,r15
ram:000279fe  shl 0x5,r15
ram:00027a00  or r15,r16
ram:00027a02  mov r16,r29
ram:00027a04  zxb r29
ram:00027a06  mov 0x10d54f2,r13
ram:00027a0c  addi 0x15,r13,r14
ram:00027a10  ld.bu 0x0[r14],r11
ram:00027a14  mov r11,r12
ram:00027a16  shr 0x7,r12
ram:00027a18  mov r12,r10
ram:00027a1a  zxb r10
ram:00027a1c  andi 0x1,r10,r17
ram:00027a20  cmp r0,r17
ram:00027a22  setfe r10
ram:00027a26  mov r29,r16
ram:00027a28  movea 0xfe,r0,r18
ram:00027a2c  and r18,r16
ram:00027a2e  andi 0x1,r10,r15
ram:00027a32  or r15,r16
ram:00027a34  mov r16,r29
ram:00027a36  zxb r29
ram:00027a38  mov r27,r6
ram:00027a3a  jarl 0x0001adb8,lp
ram:00027a3e  st.b r29,0x0[r28]
ram:00027a42  mov r28,r11
ram:00027a44  mov r11,r10
ram:00027a46  ld.w 0xc[sp],lp
ram:00027a4a  ld.w 0x0[sp],r29
ram:00027a4e  ld.w 0x4[sp],r28
ram:00027a52  ld.w 0x8[sp],r27
ram:00027a56  addi 0x10,sp,sp
ram:00027a5a  jmp [lp]
*/
