// FUN_ram_0002965e @ ram:0002965e  (176 bytes)

byte * FUN_ram_0002965e(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046351 & 0x40;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f8 >> 6;
  *param_2 = DAT_ram_01045988 >> 7;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002965e  mov 0x0,r9
ram:00029660  mov 0x104633b,r16
ram:00029666  addi 0x16,r16,r17
ram:0002966a  ld.bu 0x0[r17],r14
ram:0002966e  andi 0x40,r14,r15
ram:00029672  cmp r0,r15
ram:00029674  be 0x0002967a
ram:00029676  mov 0x1,r10
ram:00029678  br 0x0002967c
ram:0002967a  LAB_ram_0002967a: mov 0x0,r10
ram:0002967c  LAB_ram_0002967c: mov r9,r13
ram:0002967e  movea 0xfd,r0,r18
ram:00029682  and r18,r13
ram:00029684  andi 0x1,r10,r12
ram:00029688  shl 0x1,r12
ram:0002968a  or r12,r13
ram:0002968c  mov r13,r9
ram:0002968e  zxb r9
ram:00029690  movhi 0x104,r0,r10
ram:00029694  ld.bu 0x6334[r10],r10
ram:00029698  mov r10,r11
ram:0002969a  shr 0x5,r11
ram:0002969c  mov r11,r17
ram:0002969e  zxb r17
ram:000296a0  andi 0x1,r17,r16
ram:000296a4  cmp r0,r16
ram:000296a6  setfe r10
ram:000296aa  mov r9,r15
ram:000296ac  movea 0xdf,r0,r18
ram:000296b0  and r18,r15
ram:000296b2  andi 0x1,r10,r14
ram:000296b6  shl 0x5,r14
ram:000296b8  or r14,r15
ram:000296ba  mov r15,r9
ram:000296bc  zxb r9
ram:000296be  mov 0x10462e2,r12
ram:000296c4  addi 0x16,r12,r13
ram:000296c8  ld.bu 0x0[r13],r10
ram:000296cc  mov r10,r11
ram:000296ce  shr 0x6,r11
ram:000296d0  mov r11,r17
ram:000296d2  zxb r17
ram:000296d4  andi 0x1,r17,r16
ram:000296d8  cmp r0,r16
ram:000296da  setfe r10
ram:000296de  mov r9,r15
ram:000296e0  movea 0xfe,r0,r18
ram:000296e4  and r18,r15
ram:000296e6  andi 0x1,r10,r14
ram:000296ea  or r14,r15
ram:000296ec  mov r15,r9
ram:000296ee  zxb r9
ram:000296f0  movhi 0x104,r0,r13
ram:000296f4  ld.bu 0x5988[r13],r13
ram:000296f8  mov r13,r12
ram:000296fa  shl 0x18,r12
ram:000296fc  shr 0x1f,r12
ram:000296fe  mov r12,r13
ram:00029700  st.b r13,0x0[r7]
ram:00029704  st.b r9,0x0[r6]
ram:00029708  mov r6,r11
ram:0002970a  mov r11,r10
ram:0002970c  jmp [lp]
*/
