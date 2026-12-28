// sig_ls_130_b1_2 @ ram:00028880  (246 bytes)

/* Reads LS 130 byte 1, 2 with its validity bit; status 0 = good (status bit 4 set unless LS 108
   b0.0 (engine data present) set) */

byte * sig_ls_130_b1_2(byte *param_1,undefined2 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  
  bVar2 = DAT_ram_010d4224 & 1;
  bVar3 = DAT_ram_010d4c38 & 1;
  bVar1 = vn_rx_active >> 5;
  bVar4 = DAT_ram_010d4bdf & 1;
  uVar5 = raw_ls_130_b1_2_get();
  *param_2 = uVar5;
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028880  add -0x10,sp
ram:00028882  st.w lp,0xc[sp]
ram:00028886  st.w r27,0x8[sp]
ram:0002888a  st.w r28,0x4[sp]
ram:0002888e  st.w r29,0x0[sp]
ram:00028892  mov r6,r28
ram:00028894  mov r7,r27
ram:00028896  mov 0x0,r29
ram:00028898  movhi 0x10d,r0,r17
ram:0002889c  ld.bu 0x4224[r17],r17
ram:000288a0  andi 0x1,r17,r17
ram:000288a4  mov r17,r10
ram:000288a6  mov r10,r16
ram:000288a8  cmp r0,r16
ram:000288aa  be 0x000288b0
ram:000288ac  mov 0x0,r10
ram:000288ae  br 0x000288b2
ram:000288b0  LAB_ram_000288b0: mov 0x1,r10
ram:000288b2  LAB_ram_000288b2: mov r29,r15
ram:000288b4  movea 0xef,r0,r18
ram:000288b8  and r18,r15
ram:000288ba  andi 0x1,r10,r14
ram:000288be  shl 0x4,r14
ram:000288c0  or r14,r15
ram:000288c2  mov r15,r29
ram:000288c4  zxb r29
ram:000288c6  mov 0x10d4c23,r12
ram:000288cc  addi 0x15,r12,r13
ram:000288d0  ld.bu 0x0[r13],r10
ram:000288d4  andi 0x1,r10,r11
ram:000288d8  cmp r0,r11
ram:000288da  be 0x000288e0
ram:000288dc  mov 0x1,r10
ram:000288de  br 0x000288e2
ram:000288e0  LAB_ram_000288e0: mov 0x0,r10
ram:000288e2  LAB_ram_000288e2: mov r29,r17
ram:000288e4  movea 0xfd,r0,r18
ram:000288e8  and r18,r17
ram:000288ea  andi 0x1,r10,r16
ram:000288ee  shl 0x1,r16
ram:000288f0  or r16,r17
ram:000288f2  mov r17,r29
ram:000288f4  zxb r29
ram:000288f6  movhi 0x10d,r0,r14
ram:000288fa  ld.bu 0x4c1c[r14],r14
ram:000288fe  mov r14,r15
ram:00028900  shr 0x5,r15
ram:00028902  mov r15,r13
ram:00028904  zxb r13
ram:00028906  andi 0x1,r13,r12
ram:0002890a  cmp r0,r12
ram:0002890c  setfe r10
ram:00028910  mov r29,r11
ram:00028912  movea 0xdf,r0,r18
ram:00028916  and r18,r11
ram:00028918  andi 0x1,r10,r10
ram:0002891c  shl 0x5,r10
ram:0002891e  or r10,r11
ram:00028920  mov r11,r29
ram:00028922  zxb r29
ram:00028924  mov 0x10d4bca,r16
ram:0002892a  addi 0x15,r16,r17
ram:0002892e  ld.bu 0x0[r17],r14
ram:00028932  andi 0x1,r14,r15
ram:00028936  cmp r0,r15
ram:00028938  setfe r10
ram:0002893c  mov r29,r13
ram:0002893e  movea 0xfe,r0,r18
ram:00028942  and r18,r13
ram:00028944  andi 0x1,r10,r12
ram:00028948  or r12,r13
ram:0002894a  mov r13,r29
ram:0002894c  zxb r29
ram:0002894e  jarl 0x0001aace,lp
ram:00028952  mov r10,r11
ram:00028954  st.h r11,0x0[r27]
ram:00028958  st.b r29,0x0[r28]
ram:0002895c  mov r28,r11
ram:0002895e  mov r11,r10
ram:00028960  ld.w 0xc[sp],lp
ram:00028964  ld.w 0x0[sp],r29
ram:00028968  ld.w 0x4[sp],r28
ram:0002896c  ld.w 0x8[sp],r27
ram:00028970  addi 0x10,sp,sp
ram:00028974  jmp [lp]
*/
