// sig_4e0_b1_1 @ ram:0002af56  (176 bytes)

/* Reads 4E0 b1.1; status 0 = good */

byte * sig_4e0_b1_1(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d5552 & 0x20;
  bVar3 = -1 < vn_rx_active;
  bVar1 = DAT_ram_010d54f9 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_010d4acd << 0x1e) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002af56  mov 0x0,r9
ram:0002af58  mov 0x10d554b,r16
ram:0002af5e  addi 0x7,r16,r17
ram:0002af62  ld.bu 0x0[r17],r14
ram:0002af66  andi 0x20,r14,r15
ram:0002af6a  cmp r0,r15
ram:0002af6c  be 0x0002af72
ram:0002af6e  mov 0x1,r10
ram:0002af70  br 0x0002af74
ram:0002af72  LAB_ram_0002af72: mov 0x0,r10
ram:0002af74  LAB_ram_0002af74: mov r9,r13
ram:0002af76  movea 0xfd,r0,r18
ram:0002af7a  and r18,r13
ram:0002af7c  andi 0x1,r10,r12
ram:0002af80  shl 0x1,r12
ram:0002af82  or r12,r13
ram:0002af84  mov r13,r9
ram:0002af86  zxb r9
ram:0002af88  movhi 0x10d,r0,r10
ram:0002af8c  ld.bu 0x5544[r10],r10
ram:0002af90  mov r10,r11
ram:0002af92  shr 0x7,r11
ram:0002af94  mov r11,r17
ram:0002af96  zxb r17
ram:0002af98  andi 0x1,r17,r16
ram:0002af9c  cmp r0,r16
ram:0002af9e  setfe r10
ram:0002afa2  mov r9,r15
ram:0002afa4  movea 0xdf,r0,r18
ram:0002afa8  and r18,r15
ram:0002afaa  andi 0x1,r10,r14
ram:0002afae  shl 0x5,r14
ram:0002afb0  or r14,r15
ram:0002afb2  mov r15,r9
ram:0002afb4  zxb r9
ram:0002afb6  mov 0x10d54f2,r12
ram:0002afbc  addi 0x7,r12,r13
ram:0002afc0  ld.bu 0x0[r13],r10
ram:0002afc4  mov r10,r11
ram:0002afc6  shr 0x5,r11
ram:0002afc8  mov r11,r17
ram:0002afca  zxb r17
ram:0002afcc  andi 0x1,r17,r16
ram:0002afd0  cmp r0,r16
ram:0002afd2  setfe r10
ram:0002afd6  mov r9,r15
ram:0002afd8  movea 0xfe,r0,r18
ram:0002afdc  and r18,r15
ram:0002afde  andi 0x1,r10,r14
ram:0002afe2  or r14,r15
ram:0002afe4  mov r15,r9
ram:0002afe6  zxb r9
ram:0002afe8  movhi 0x10d,r0,r13
ram:0002afec  ld.bu 0x4acd[r13],r13
ram:0002aff0  mov r13,r12
ram:0002aff2  shl 0x1e,r12
ram:0002aff4  shr 0x1f,r12
ram:0002aff6  mov r12,r13
ram:0002aff8  st.b r13,0x0[r7]
ram:0002affc  st.b r9,0x0[r6]
ram:0002b000  mov r6,r11
ram:0002b002  mov r11,r10
ram:0002b004  jmp [lp]
*/
