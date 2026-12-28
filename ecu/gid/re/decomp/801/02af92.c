// FUN_ram_0002af92 @ ram:0002af92  (176 bytes)

byte * FUN_ram_0002af92(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01046343 & 0x10;
  bVar3 = -1 < DAT_ram_01046334;
  bVar1 = DAT_ram_010462ea >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045902 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002af92  mov 0x0,r9
ram:0002af94  mov 0x104633b,r16
ram:0002af9a  addi 0x8,r16,r17
ram:0002af9e  ld.bu 0x0[r17],r14
ram:0002afa2  andi 0x10,r14,r15
ram:0002afa6  cmp r0,r15
ram:0002afa8  be 0x0002afae
ram:0002afaa  mov 0x1,r10
ram:0002afac  br 0x0002afb0
ram:0002afae  LAB_ram_0002afae: mov 0x0,r10
ram:0002afb0  LAB_ram_0002afb0: mov r9,r13
ram:0002afb2  movea 0xfd,r0,r18
ram:0002afb6  and r18,r13
ram:0002afb8  andi 0x1,r10,r12
ram:0002afbc  shl 0x1,r12
ram:0002afbe  or r12,r13
ram:0002afc0  mov r13,r9
ram:0002afc2  zxb r9
ram:0002afc4  movhi 0x104,r0,r10
ram:0002afc8  ld.bu 0x6334[r10],r10
ram:0002afcc  mov r10,r11
ram:0002afce  shr 0x7,r11
ram:0002afd0  mov r11,r17
ram:0002afd2  zxb r17
ram:0002afd4  andi 0x1,r17,r16
ram:0002afd8  cmp r0,r16
ram:0002afda  setfe r10
ram:0002afde  mov r9,r15
ram:0002afe0  movea 0xdf,r0,r18
ram:0002afe4  and r18,r15
ram:0002afe6  andi 0x1,r10,r14
ram:0002afea  shl 0x5,r14
ram:0002afec  or r14,r15
ram:0002afee  mov r15,r9
ram:0002aff0  zxb r9
ram:0002aff2  mov 0x10462e2,r12
ram:0002aff8  addi 0x8,r12,r13
ram:0002affc  ld.bu 0x0[r13],r10
ram:0002b000  mov r10,r11
ram:0002b002  shr 0x4,r11
ram:0002b004  mov r11,r17
ram:0002b006  zxb r17
ram:0002b008  andi 0x1,r17,r16
ram:0002b00c  cmp r0,r16
ram:0002b00e  setfe r10
ram:0002b012  mov r9,r15
ram:0002b014  movea 0xfe,r0,r18
ram:0002b018  and r18,r15
ram:0002b01a  andi 0x1,r10,r14
ram:0002b01e  or r14,r15
ram:0002b020  mov r15,r9
ram:0002b022  zxb r9
ram:0002b024  movhi 0x104,r0,r13
ram:0002b028  ld.bu 0x5902[r13],r13
ram:0002b02c  mov r13,r12
ram:0002b02e  shl 0x1b,r12
ram:0002b030  shr 0x1f,r12
ram:0002b032  mov r12,r13
ram:0002b034  st.b r13,0x0[r7]
ram:0002b038  st.b r9,0x0[r6]
ram:0002b03c  mov r6,r11
ram:0002b03e  mov r11,r10
ram:0002b040  jmp [lp]
*/
