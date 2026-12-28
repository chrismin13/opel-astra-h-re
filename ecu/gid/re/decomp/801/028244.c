// FUN_ram_00028244 @ ram:00028244  (176 bytes)

byte * FUN_ram_00028244(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046349 & 0x40;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f0 >> 6;
  *param_2 = DAT_ram_0104592c >> 7;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028244  mov 0x0,r9
ram:00028246  mov 0x104633b,r16
ram:0002824c  addi 0xe,r16,r17
ram:00028250  ld.bu 0x0[r17],r14
ram:00028254  andi 0x40,r14,r15
ram:00028258  cmp r0,r15
ram:0002825a  be 0x00028260
ram:0002825c  mov 0x1,r10
ram:0002825e  br 0x00028262
ram:00028260  LAB_ram_00028260: mov 0x0,r10
ram:00028262  LAB_ram_00028262: mov r9,r13
ram:00028264  movea 0xfd,r0,r18
ram:00028268  and r18,r13
ram:0002826a  andi 0x1,r10,r12
ram:0002826e  shl 0x1,r12
ram:00028270  or r12,r13
ram:00028272  mov r13,r9
ram:00028274  zxb r9
ram:00028276  movhi 0x104,r0,r10
ram:0002827a  ld.bu 0x6334[r10],r10
ram:0002827e  mov r10,r11
ram:00028280  shr 0x5,r11
ram:00028282  mov r11,r17
ram:00028284  zxb r17
ram:00028286  andi 0x1,r17,r16
ram:0002828a  cmp r0,r16
ram:0002828c  setfe r10
ram:00028290  mov r9,r15
ram:00028292  movea 0xdf,r0,r18
ram:00028296  and r18,r15
ram:00028298  andi 0x1,r10,r14
ram:0002829c  shl 0x5,r14
ram:0002829e  or r14,r15
ram:000282a0  mov r15,r9
ram:000282a2  zxb r9
ram:000282a4  mov 0x10462e2,r12
ram:000282aa  addi 0xe,r12,r13
ram:000282ae  ld.bu 0x0[r13],r10
ram:000282b2  mov r10,r11
ram:000282b4  shr 0x6,r11
ram:000282b6  mov r11,r17
ram:000282b8  zxb r17
ram:000282ba  andi 0x1,r17,r16
ram:000282be  cmp r0,r16
ram:000282c0  setfe r10
ram:000282c4  mov r9,r15
ram:000282c6  movea 0xfe,r0,r18
ram:000282ca  and r18,r15
ram:000282cc  andi 0x1,r10,r14
ram:000282d0  or r14,r15
ram:000282d2  mov r15,r9
ram:000282d4  zxb r9
ram:000282d6  movhi 0x104,r0,r13
ram:000282da  ld.bu 0x592c[r13],r13
ram:000282de  mov r13,r12
ram:000282e0  shl 0x18,r12
ram:000282e2  shr 0x1f,r12
ram:000282e4  mov r12,r13
ram:000282e6  st.b r13,0x0[r7]
ram:000282ea  st.b r9,0x0[r6]
ram:000282ee  mov r6,r11
ram:000282f0  mov r11,r10
ram:000282f2  jmp [lp]
*/
