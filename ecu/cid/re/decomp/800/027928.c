// sig_ls_110_b0_1_2 @ ram:00027928  (290 bytes)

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
  bVar2 = DAT_ram_010d4224 & 1;
  bVar3 = DAT_ram_010d4c38 & 0x80;
  bVar1 = vn_rx_active >> 5;
  bVar5 = -1 < DAT_ram_010d4bdf;
  raw_ls_110_b0_1_2_get(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar5;
  return param_1;
}


/* ---- disassembly ----
ram:00027928  add -0x10,sp
ram:0002792a  st.w lp,0xc[sp]
ram:0002792e  st.w r27,0x8[sp]
ram:00027932  st.w r28,0x4[sp]
ram:00027936  st.w r29,0x0[sp]
ram:0002793a  mov r6,r28
ram:0002793c  mov r7,r27
ram:0002793e  mov 0x0,r29
ram:00027940  mov r27,r6
ram:00027942  jarl 0x0001adb8,lp
ram:00027946  mov r10,r11
ram:00027948  movhi 0x10d,r0,r17
ram:0002794c  ld.bu 0x4224[r17],r17
ram:00027950  andi 0x1,r17,r17
ram:00027954  mov r17,r10
ram:00027956  mov r10,r16
ram:00027958  cmp r0,r16
ram:0002795a  be 0x00027960
ram:0002795c  mov 0x0,r10
ram:0002795e  br 0x00027962
ram:00027960  LAB_ram_00027960: mov 0x1,r10
ram:00027962  LAB_ram_00027962: mov r29,r15
ram:00027964  movea 0xef,r0,r18
ram:00027968  and r18,r15
ram:0002796a  andi 0x1,r10,r14
ram:0002796e  shl 0x4,r14
ram:00027970  or r14,r15
ram:00027972  mov r15,r29
ram:00027974  zxb r29
ram:00027976  mov r11,r13
ram:00027978  cmp r0,r13
ram:0002797a  be 0x00027980
ram:0002797c  mov 0x1,r10
ram:0002797e  br 0x00027982
ram:00027980  LAB_ram_00027980: mov 0x0,r10
ram:00027982  LAB_ram_00027982: mov r29,r12
ram:00027984  movea 0xfb,r0,r18
ram:00027988  and r18,r12
ram:0002798a  andi 0x1,r10,r11
ram:0002798e  shl 0x2,r11
ram:00027990  or r11,r12
ram:00027992  mov r12,r29
ram:00027994  zxb r29
ram:00027996  mov 0x10d4c23,r17
ram:0002799c  addi 0x15,r17,r10
ram:000279a0  ld.bu 0x0[r10],r15
ram:000279a4  andi 0x80,r15,r16
ram:000279a8  cmp r0,r16
ram:000279aa  be 0x000279b0
ram:000279ac  mov 0x1,r10
ram:000279ae  br 0x000279b2
ram:000279b0  LAB_ram_000279b0: mov 0x0,r10
ram:000279b2  LAB_ram_000279b2: mov r29,r14
ram:000279b4  movea 0xfd,r0,r18
ram:000279b8  and r18,r14
ram:000279ba  andi 0x1,r10,r13
ram:000279be  shl 0x1,r13
ram:000279c0  or r13,r14
ram:000279c2  mov r14,r29
ram:000279c4  zxb r29
ram:000279c6  movhi 0x10d,r0,r11
ram:000279ca  ld.bu 0x4c1c[r11],r11
ram:000279ce  mov r11,r12
ram:000279d0  shr 0x5,r12
ram:000279d2  mov r12,r10
ram:000279d4  zxb r10
ram:000279d6  andi 0x1,r10,r17
ram:000279da  cmp r0,r17
ram:000279dc  setfe r10
ram:000279e0  mov r29,r16
ram:000279e2  movea 0xdf,r0,r18
ram:000279e6  and r18,r16
ram:000279e8  andi 0x1,r10,r15
ram:000279ec  shl 0x5,r15
ram:000279ee  or r15,r16
ram:000279f0  mov r16,r29
ram:000279f2  zxb r29
ram:000279f4  mov 0x10d4bca,r13
ram:000279fa  addi 0x15,r13,r14
ram:000279fe  ld.bu 0x0[r14],r11
ram:00027a02  mov r11,r12
ram:00027a04  shr 0x7,r12
ram:00027a06  mov r12,r10
ram:00027a08  zxb r10
ram:00027a0a  andi 0x1,r10,r17
ram:00027a0e  cmp r0,r17
ram:00027a10  setfe r10
ram:00027a14  mov r29,r16
ram:00027a16  movea 0xfe,r0,r18
ram:00027a1a  and r18,r16
ram:00027a1c  andi 0x1,r10,r15
ram:00027a20  or r15,r16
ram:00027a22  mov r16,r29
ram:00027a24  zxb r29
ram:00027a26  mov r27,r6
ram:00027a28  jarl 0x0001adb8,lp
ram:00027a2c  st.b r29,0x0[r28]
ram:00027a30  mov r28,r11
ram:00027a32  mov r11,r10
ram:00027a34  ld.w 0xc[sp],lp
ram:00027a38  ld.w 0x0[sp],r29
ram:00027a3c  ld.w 0x4[sp],r28
ram:00027a40  ld.w 0x8[sp],r27
ram:00027a44  addi 0x10,sp,sp
ram:00027a48  jmp [lp]
*/
