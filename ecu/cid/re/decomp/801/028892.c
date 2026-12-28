// sig_ls_130_b1_2 @ ram:00028892  (246 bytes)

/* Reads LS 130 byte 1, 2 with its validity bit; status 0 = good (status bit 4 set unless LS 108
   b0.0 (engine data present) set) */

byte * sig_ls_130_b1_2(byte *param_1,undefined2 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  
  bVar2 = DAT_ram_010d4b4c & 1;
  bVar3 = DAT_ram_010d5560 & 1;
  bVar1 = vn_rx_active >> 5;
  bVar4 = DAT_ram_010d5507 & 1;
  uVar5 = raw_ls_130_b1_2_get();
  *param_2 = uVar5;
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028892  add -0x10,sp
ram:00028894  st.w lp,0xc[sp]
ram:00028898  st.w r27,0x8[sp]
ram:0002889c  st.w r28,0x4[sp]
ram:000288a0  st.w r29,0x0[sp]
ram:000288a4  mov r6,r28
ram:000288a6  mov r7,r27
ram:000288a8  mov 0x0,r29
ram:000288aa  movhi 0x10d,r0,r17
ram:000288ae  ld.bu 0x4b4c[r17],r17
ram:000288b2  andi 0x1,r17,r17
ram:000288b6  mov r17,r10
ram:000288b8  mov r10,r16
ram:000288ba  cmp r0,r16
ram:000288bc  be 0x000288c2
ram:000288be  mov 0x0,r10
ram:000288c0  br 0x000288c4
ram:000288c2  LAB_ram_000288c2: mov 0x1,r10
ram:000288c4  LAB_ram_000288c4: mov r29,r15
ram:000288c6  movea 0xef,r0,r18
ram:000288ca  and r18,r15
ram:000288cc  andi 0x1,r10,r14
ram:000288d0  shl 0x4,r14
ram:000288d2  or r14,r15
ram:000288d4  mov r15,r29
ram:000288d6  zxb r29
ram:000288d8  mov 0x10d554b,r12
ram:000288de  addi 0x15,r12,r13
ram:000288e2  ld.bu 0x0[r13],r10
ram:000288e6  andi 0x1,r10,r11
ram:000288ea  cmp r0,r11
ram:000288ec  be 0x000288f2
ram:000288ee  mov 0x1,r10
ram:000288f0  br 0x000288f4
ram:000288f2  LAB_ram_000288f2: mov 0x0,r10
ram:000288f4  LAB_ram_000288f4: mov r29,r17
ram:000288f6  movea 0xfd,r0,r18
ram:000288fa  and r18,r17
ram:000288fc  andi 0x1,r10,r16
ram:00028900  shl 0x1,r16
ram:00028902  or r16,r17
ram:00028904  mov r17,r29
ram:00028906  zxb r29
ram:00028908  movhi 0x10d,r0,r14
ram:0002890c  ld.bu 0x5544[r14],r14
ram:00028910  mov r14,r15
ram:00028912  shr 0x5,r15
ram:00028914  mov r15,r13
ram:00028916  zxb r13
ram:00028918  andi 0x1,r13,r12
ram:0002891c  cmp r0,r12
ram:0002891e  setfe r10
ram:00028922  mov r29,r11
ram:00028924  movea 0xdf,r0,r18
ram:00028928  and r18,r11
ram:0002892a  andi 0x1,r10,r10
ram:0002892e  shl 0x5,r10
ram:00028930  or r10,r11
ram:00028932  mov r11,r29
ram:00028934  zxb r29
ram:00028936  mov 0x10d54f2,r16
ram:0002893c  addi 0x15,r16,r17
ram:00028940  ld.bu 0x0[r17],r14
ram:00028944  andi 0x1,r14,r15
ram:00028948  cmp r0,r15
ram:0002894a  setfe r10
ram:0002894e  mov r29,r13
ram:00028950  movea 0xfe,r0,r18
ram:00028954  and r18,r13
ram:00028956  andi 0x1,r10,r12
ram:0002895a  or r12,r13
ram:0002895c  mov r13,r29
ram:0002895e  zxb r29
ram:00028960  jarl 0x0001aace,lp
ram:00028964  mov r10,r11
ram:00028966  st.h r11,0x0[r27]
ram:0002896a  st.b r29,0x0[r28]
ram:0002896e  mov r28,r11
ram:00028970  mov r11,r10
ram:00028972  ld.w 0xc[sp],lp
ram:00028976  ld.w 0x0[sp],r29
ram:0002897a  ld.w 0x4[sp],r28
ram:0002897e  ld.w 0x8[sp],r27
ram:00028982  addi 0x10,sp,sp
ram:00028986  jmp [lp]
*/
