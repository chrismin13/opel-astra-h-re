// sig_ls_108_b0_4 @ ram:00027840  (250 bytes)

/* Reads LS 108 b0.4-5; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine
   data present) set) */

byte * sig_ls_108_b0_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_010d4b4c & 1;
  if ((DAT_ram_010d4b4c & 1) == 0) {
    DAT_ram_010d4b4c = DAT_ram_010d4b4c & 0xcf;
  }
  bVar4 = DAT_ram_010d5561 & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5508 >> 2;
  *param_2 = (byte)(((uint)DAT_ram_010d4b4c << 0x1a) >> 0x1e);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027840  mov 0x0,r9
ram:00027842  movhi 0x10d,r0,r17
ram:00027846  ld.bu 0x4b4c[r17],r17
ram:0002784a  andi 0x1,r17,r17
ram:0002784e  mov r17,r10
ram:00027850  mov r10,r16
ram:00027852  cmp r0,r16
ram:00027854  bne 0x0002786c
ram:00027856  movhi 0x10d,r0,r15
ram:0002785a  ld.b 0x4b4c[r15],r15
ram:0002785e  movea 0xcf,r0,r18
ram:00027862  and r18,r15
ram:00027864  movhi 0x10d,r0,r1
ram:00027868  st.b r15,0x4b4c[r1]
ram:0002786c  LAB_ram_0002786c: mov r10,r13
ram:0002786e  cmp r0,r13
ram:00027870  be 0x00027876
ram:00027872  mov 0x0,r10
ram:00027874  br 0x00027878
ram:00027876  LAB_ram_00027876: mov 0x1,r10
ram:00027878  LAB_ram_00027878: mov r9,r12
ram:0002787a  movea 0xef,r0,r18
ram:0002787e  and r18,r12
ram:00027880  andi 0x1,r10,r11
ram:00027884  shl 0x4,r11
ram:00027886  or r11,r12
ram:00027888  mov r12,r9
ram:0002788a  zxb r9
ram:0002788c  mov 0x10d554b,r17
ram:00027892  addi 0x16,r17,r10
ram:00027896  ld.bu 0x0[r10],r15
ram:0002789a  andi 0x4,r15,r16
ram:0002789e  cmp r0,r16
ram:000278a0  be 0x000278a6
ram:000278a2  mov 0x1,r10
ram:000278a4  br 0x000278a8
ram:000278a6  LAB_ram_000278a6: mov 0x0,r10
ram:000278a8  LAB_ram_000278a8: mov r9,r14
ram:000278aa  movea 0xfd,r0,r18
ram:000278ae  and r18,r14
ram:000278b0  andi 0x1,r10,r13
ram:000278b4  shl 0x1,r13
ram:000278b6  or r13,r14
ram:000278b8  mov r14,r9
ram:000278ba  zxb r9
ram:000278bc  movhi 0x10d,r0,r11
ram:000278c0  ld.bu 0x5544[r11],r11
ram:000278c4  mov r11,r12
ram:000278c6  shr 0x5,r12
ram:000278c8  mov r12,r10
ram:000278ca  zxb r10
ram:000278cc  andi 0x1,r10,r17
ram:000278d0  cmp r0,r17
ram:000278d2  setfe r10
ram:000278d6  mov r9,r16
ram:000278d8  movea 0xdf,r0,r18
ram:000278dc  and r18,r16
ram:000278de  andi 0x1,r10,r15
ram:000278e2  shl 0x5,r15
ram:000278e4  or r15,r16
ram:000278e6  mov r16,r9
ram:000278e8  zxb r9
ram:000278ea  mov 0x10d54f2,r13
ram:000278f0  addi 0x16,r13,r14
ram:000278f4  ld.bu 0x0[r14],r11
ram:000278f8  mov r11,r12
ram:000278fa  shr 0x2,r12
ram:000278fc  mov r12,r10
ram:000278fe  zxb r10
ram:00027900  andi 0x1,r10,r17
ram:00027904  cmp r0,r17
ram:00027906  setfe r10
ram:0002790a  mov r9,r16
ram:0002790c  movea 0xfe,r0,r18
ram:00027910  and r18,r16
ram:00027912  andi 0x1,r10,r15
ram:00027916  or r15,r16
ram:00027918  mov r16,r9
ram:0002791a  zxb r9
ram:0002791c  movhi 0x10d,r0,r14
ram:00027920  ld.bu 0x4b4c[r14],r14
ram:00027924  mov r14,r13
ram:00027926  shl 0x1a,r13
ram:00027928  shr 0x1e,r13
ram:0002792a  mov r13,r14
ram:0002792c  st.b r14,0x0[r7]
ram:00027930  st.b r9,0x0[r6]
ram:00027934  mov r6,r11
ram:00027936  mov r11,r10
ram:00027938  jmp [lp]
*/
