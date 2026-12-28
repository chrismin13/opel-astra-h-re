// sig_power_mode @ ram:000270b6  (190 bytes)

/* LS 170 b0.1-2 system power mode (2 = run) with status */

byte * sig_power_mode(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_010d4c36 & 1;
  bVar1 = true;
  if (((vn_rx_active & 0x3e) == 0) && ((DAT_ram_010d4c1d & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010d4bdd & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41f8 << 0x1d) >> 0x1e);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000270b6  mov 0x0,r9
ram:000270b8  mov 0x10d4c23,r16
ram:000270be  addi 0x13,r16,r17
ram:000270c2  ld.bu 0x0[r17],r14
ram:000270c6  andi 0x1,r14,r15
ram:000270ca  cmp r0,r15
ram:000270cc  be 0x000270d2
ram:000270ce  mov 0x1,r10
ram:000270d0  br 0x000270d4
ram:000270d2  LAB_ram_000270d2: mov 0x0,r10
ram:000270d4  LAB_ram_000270d4: mov r9,r13
ram:000270d6  movea 0xfd,r0,r18
ram:000270da  and r18,r13
ram:000270dc  andi 0x1,r10,r12
ram:000270e0  shl 0x1,r12
ram:000270e2  or r12,r13
ram:000270e4  mov r13,r9
ram:000270e6  zxb r9
ram:000270e8  mov 0x1,r12
ram:000270ea  movhi 0x10d,r0,r10
ram:000270ee  ld.bu 0x4c1c[r10],r10
ram:000270f2  andi 0x3e,r10,r11
ram:000270f6  cmp r0,r11
ram:000270f8  bne 0x00027112
ram:000270fa  mov 0x10d4c1c,r16
ram:00027100  addi 0x1,r16,r17
ram:00027104  ld.bu 0x0[r17],r14
ram:00027108  andi 0xe0,r14,r15
ram:0002710c  cmp r0,r15
ram:0002710e  bne 0x00027112
ram:00027110  mov 0x0,r12
ram:00027112  LAB_ram_00027112: cmp r0,r12
ram:00027114  setfe r10
ram:00027118  mov r9,r13
ram:0002711a  movea 0xdf,r0,r18
ram:0002711e  and r18,r13
ram:00027120  andi 0x1,r10,r12
ram:00027124  shl 0x5,r12
ram:00027126  or r12,r13
ram:00027128  mov r13,r9
ram:0002712a  zxb r9
ram:0002712c  mov 0x10d4bca,r10
ram:00027132  addi 0x13,r10,r11
ram:00027136  ld.bu 0x0[r11],r16
ram:0002713a  andi 0x1,r16,r17
ram:0002713e  cmp r0,r17
ram:00027140  setfe r10
ram:00027144  mov r9,r15
ram:00027146  movea 0xfe,r0,r18
ram:0002714a  and r18,r15
ram:0002714c  andi 0x1,r10,r14
ram:00027150  or r14,r15
ram:00027152  mov r15,r9
ram:00027154  zxb r9
ram:00027156  movhi 0x10d,r0,r13
ram:0002715a  ld.bu 0x41f8[r13],r13
ram:0002715e  mov r13,r12
ram:00027160  shl 0x1d,r12
ram:00027162  shr 0x1e,r12
ram:00027164  mov r12,r13
ram:00027166  st.b r13,0x0[r7]
ram:0002716a  st.b r9,0x0[r6]
ram:0002716e  mov r6,r11
ram:00027170  mov r11,r10
ram:00027172  jmp [lp]
*/
