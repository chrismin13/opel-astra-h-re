// sig_ls_108_b0_4 @ ram:0002782e  (250 bytes)

/* Reads LS 108 b0.4-5; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine
   data present) set) */

byte * sig_ls_108_b0_4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_010d4224 & 1;
  if ((DAT_ram_010d4224 & 1) == 0) {
    DAT_ram_010d4224 = DAT_ram_010d4224 & 0xcf;
  }
  bVar4 = DAT_ram_010d4c39 & 4;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4be0 >> 2;
  *param_2 = (byte)(((uint)DAT_ram_010d4224 << 0x1a) >> 0x1e);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002782e  mov 0x0,r9
ram:00027830  movhi 0x10d,r0,r17
ram:00027834  ld.bu 0x4224[r17],r17
ram:00027838  andi 0x1,r17,r17
ram:0002783c  mov r17,r10
ram:0002783e  mov r10,r16
ram:00027840  cmp r0,r16
ram:00027842  bne 0x0002785a
ram:00027844  movhi 0x10d,r0,r15
ram:00027848  ld.b 0x4224[r15],r15
ram:0002784c  movea 0xcf,r0,r18
ram:00027850  and r18,r15
ram:00027852  movhi 0x10d,r0,r1
ram:00027856  st.b r15,0x4224[r1]
ram:0002785a  LAB_ram_0002785a: mov r10,r13
ram:0002785c  cmp r0,r13
ram:0002785e  be 0x00027864
ram:00027860  mov 0x0,r10
ram:00027862  br 0x00027866
ram:00027864  LAB_ram_00027864: mov 0x1,r10
ram:00027866  LAB_ram_00027866: mov r9,r12
ram:00027868  movea 0xef,r0,r18
ram:0002786c  and r18,r12
ram:0002786e  andi 0x1,r10,r11
ram:00027872  shl 0x4,r11
ram:00027874  or r11,r12
ram:00027876  mov r12,r9
ram:00027878  zxb r9
ram:0002787a  mov 0x10d4c23,r17
ram:00027880  addi 0x16,r17,r10
ram:00027884  ld.bu 0x0[r10],r15
ram:00027888  andi 0x4,r15,r16
ram:0002788c  cmp r0,r16
ram:0002788e  be 0x00027894
ram:00027890  mov 0x1,r10
ram:00027892  br 0x00027896
ram:00027894  LAB_ram_00027894: mov 0x0,r10
ram:00027896  LAB_ram_00027896: mov r9,r14
ram:00027898  movea 0xfd,r0,r18
ram:0002789c  and r18,r14
ram:0002789e  andi 0x1,r10,r13
ram:000278a2  shl 0x1,r13
ram:000278a4  or r13,r14
ram:000278a6  mov r14,r9
ram:000278a8  zxb r9
ram:000278aa  movhi 0x10d,r0,r11
ram:000278ae  ld.bu 0x4c1c[r11],r11
ram:000278b2  mov r11,r12
ram:000278b4  shr 0x5,r12
ram:000278b6  mov r12,r10
ram:000278b8  zxb r10
ram:000278ba  andi 0x1,r10,r17
ram:000278be  cmp r0,r17
ram:000278c0  setfe r10
ram:000278c4  mov r9,r16
ram:000278c6  movea 0xdf,r0,r18
ram:000278ca  and r18,r16
ram:000278cc  andi 0x1,r10,r15
ram:000278d0  shl 0x5,r15
ram:000278d2  or r15,r16
ram:000278d4  mov r16,r9
ram:000278d6  zxb r9
ram:000278d8  mov 0x10d4bca,r13
ram:000278de  addi 0x16,r13,r14
ram:000278e2  ld.bu 0x0[r14],r11
ram:000278e6  mov r11,r12
ram:000278e8  shr 0x2,r12
ram:000278ea  mov r12,r10
ram:000278ec  zxb r10
ram:000278ee  andi 0x1,r10,r17
ram:000278f2  cmp r0,r17
ram:000278f4  setfe r10
ram:000278f8  mov r9,r16
ram:000278fa  movea 0xfe,r0,r18
ram:000278fe  and r18,r16
ram:00027900  andi 0x1,r10,r15
ram:00027904  or r15,r16
ram:00027906  mov r16,r9
ram:00027908  zxb r9
ram:0002790a  movhi 0x10d,r0,r14
ram:0002790e  ld.bu 0x4224[r14],r14
ram:00027912  mov r14,r13
ram:00027914  shl 0x1a,r13
ram:00027916  shr 0x1e,r13
ram:00027918  mov r13,r14
ram:0002791a  st.b r14,0x0[r7]
ram:0002791e  st.b r9,0x0[r6]
ram:00027922  mov r6,r11
ram:00027924  mov r11,r10
ram:00027926  jmp [lp]
*/
