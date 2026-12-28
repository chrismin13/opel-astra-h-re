// sig_4e0_b1_1 @ ram:0002af44  (176 bytes)

/* Reads 4E0 b1.1; status 0 = good */

byte * sig_4e0_b1_1(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d4c2a & 0x20;
  bVar3 = -1 < vn_rx_active;
  bVar1 = DAT_ram_010d4bd1 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d41a5 << 0x1e) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002af44  mov 0x0,r9
ram:0002af46  mov 0x10d4c23,r16
ram:0002af4c  addi 0x7,r16,r17
ram:0002af50  ld.bu 0x0[r17],r14
ram:0002af54  andi 0x20,r14,r15
ram:0002af58  cmp r0,r15
ram:0002af5a  be 0x0002af60
ram:0002af5c  mov 0x1,r10
ram:0002af5e  br 0x0002af62
ram:0002af60  LAB_ram_0002af60: mov 0x0,r10
ram:0002af62  LAB_ram_0002af62: mov r9,r13
ram:0002af64  movea 0xfd,r0,r18
ram:0002af68  and r18,r13
ram:0002af6a  andi 0x1,r10,r12
ram:0002af6e  shl 0x1,r12
ram:0002af70  or r12,r13
ram:0002af72  mov r13,r9
ram:0002af74  zxb r9
ram:0002af76  movhi 0x10d,r0,r10
ram:0002af7a  ld.bu 0x4c1c[r10],r10
ram:0002af7e  mov r10,r11
ram:0002af80  shr 0x7,r11
ram:0002af82  mov r11,r17
ram:0002af84  zxb r17
ram:0002af86  andi 0x1,r17,r16
ram:0002af8a  cmp r0,r16
ram:0002af8c  setfe r10
ram:0002af90  mov r9,r15
ram:0002af92  movea 0xdf,r0,r18
ram:0002af96  and r18,r15
ram:0002af98  andi 0x1,r10,r14
ram:0002af9c  shl 0x5,r14
ram:0002af9e  or r14,r15
ram:0002afa0  mov r15,r9
ram:0002afa2  zxb r9
ram:0002afa4  mov 0x10d4bca,r12
ram:0002afaa  addi 0x7,r12,r13
ram:0002afae  ld.bu 0x0[r13],r10
ram:0002afb2  mov r10,r11
ram:0002afb4  shr 0x5,r11
ram:0002afb6  mov r11,r17
ram:0002afb8  zxb r17
ram:0002afba  andi 0x1,r17,r16
ram:0002afbe  cmp r0,r16
ram:0002afc0  setfe r10
ram:0002afc4  mov r9,r15
ram:0002afc6  movea 0xfe,r0,r18
ram:0002afca  and r18,r15
ram:0002afcc  andi 0x1,r10,r14
ram:0002afd0  or r14,r15
ram:0002afd2  mov r15,r9
ram:0002afd4  zxb r9
ram:0002afd6  movhi 0x10d,r0,r13
ram:0002afda  ld.bu 0x41a5[r13],r13
ram:0002afde  mov r13,r12
ram:0002afe0  shl 0x1e,r12
ram:0002afe2  shr 0x1f,r12
ram:0002afe4  mov r12,r13
ram:0002afe6  st.b r13,0x0[r7]
ram:0002afea  st.b r9,0x0[r6]
ram:0002afee  mov r6,r11
ram:0002aff0  mov r11,r10
ram:0002aff2  jmp [lp]
*/
