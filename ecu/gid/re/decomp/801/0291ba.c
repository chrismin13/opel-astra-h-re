// FUN_ram_000291ba @ ram:000291ba  (172 bytes)

byte * FUN_ram_000291ba(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046351 & 0x20;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f8 >> 5;
  *param_2 = DAT_ram_01045988 & 3;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000291ba  mov 0x0,r9
ram:000291bc  mov 0x104633b,r16
ram:000291c2  addi 0x16,r16,r17
ram:000291c6  ld.bu 0x0[r17],r14
ram:000291ca  andi 0x20,r14,r15
ram:000291ce  cmp r0,r15
ram:000291d0  be 0x000291d6
ram:000291d2  mov 0x1,r10
ram:000291d4  br 0x000291d8
ram:000291d6  LAB_ram_000291d6: mov 0x0,r10
ram:000291d8  LAB_ram_000291d8: mov r9,r13
ram:000291da  movea 0xfd,r0,r18
ram:000291de  and r18,r13
ram:000291e0  andi 0x1,r10,r12
ram:000291e4  shl 0x1,r12
ram:000291e6  or r12,r13
ram:000291e8  mov r13,r9
ram:000291ea  zxb r9
ram:000291ec  movhi 0x104,r0,r10
ram:000291f0  ld.bu 0x6334[r10],r10
ram:000291f4  mov r10,r11
ram:000291f6  shr 0x5,r11
ram:000291f8  mov r11,r17
ram:000291fa  zxb r17
ram:000291fc  andi 0x1,r17,r16
ram:00029200  cmp r0,r16
ram:00029202  setfe r10
ram:00029206  mov r9,r15
ram:00029208  movea 0xdf,r0,r18
ram:0002920c  and r18,r15
ram:0002920e  andi 0x1,r10,r14
ram:00029212  shl 0x5,r14
ram:00029214  or r14,r15
ram:00029216  mov r15,r9
ram:00029218  zxb r9
ram:0002921a  mov 0x10462e2,r12
ram:00029220  addi 0x16,r12,r13
ram:00029224  ld.bu 0x0[r13],r10
ram:00029228  mov r10,r11
ram:0002922a  shr 0x5,r11
ram:0002922c  mov r11,r17
ram:0002922e  zxb r17
ram:00029230  andi 0x1,r17,r16
ram:00029234  cmp r0,r16
ram:00029236  setfe r10
ram:0002923a  mov r9,r15
ram:0002923c  movea 0xfe,r0,r18
ram:00029240  and r18,r15
ram:00029242  andi 0x1,r10,r14
ram:00029246  or r14,r15
ram:00029248  mov r15,r9
ram:0002924a  zxb r9
ram:0002924c  movhi 0x104,r0,r13
ram:00029250  ld.bu 0x5988[r13],r13
ram:00029254  andi 0x3,r13,r13
ram:00029258  st.b r13,0x0[r7]
ram:0002925c  st.b r9,0x0[r6]
ram:00029260  mov r6,r11
ram:00029262  mov r11,r10
ram:00029264  jmp [lp]
*/
