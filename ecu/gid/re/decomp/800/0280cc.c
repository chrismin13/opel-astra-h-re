// FUN_ram_000280cc @ ram:000280cc  (160 bytes)

byte * FUN_ram_000280cc(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a1a & 0x40;
  bVar3 = DAT_ram_01045a08 & 0x28;
  bVar1 = DAT_ram_010459c1 >> 6;
  *param_2 = DAT_ram_01044ff5;
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000280cc  mov 0x0,r9
ram:000280ce  mov 0x1045a0f,r16
ram:000280d4  addi 0xb,r16,r17
ram:000280d8  ld.bu 0x0[r17],r14
ram:000280dc  andi 0x40,r14,r15
ram:000280e0  cmp r0,r15
ram:000280e2  be 0x000280e8
ram:000280e4  mov 0x1,r10
ram:000280e6  br 0x000280ea
ram:000280e8  LAB_ram_000280e8: mov 0x0,r10
ram:000280ea  LAB_ram_000280ea: mov r9,r13
ram:000280ec  movea 0xfd,r0,r18
ram:000280f0  and r18,r13
ram:000280f2  andi 0x1,r10,r12
ram:000280f6  shl 0x1,r12
ram:000280f8  or r12,r13
ram:000280fa  mov r13,r9
ram:000280fc  zxb r9
ram:000280fe  movhi 0x104,r0,r10
ram:00028102  ld.bu 0x5a08[r10],r10
ram:00028106  andi 0x28,r10,r11
ram:0002810a  cmp r0,r11
ram:0002810c  setfe r10
ram:00028110  mov r9,r17
ram:00028112  movea 0xdf,r0,r18
ram:00028116  and r18,r17
ram:00028118  andi 0x1,r10,r16
ram:0002811c  shl 0x5,r16
ram:0002811e  or r16,r17
ram:00028120  mov r17,r9
ram:00028122  zxb r9
ram:00028124  mov 0x10459b6,r14
ram:0002812a  addi 0xb,r14,r15
ram:0002812e  ld.bu 0x0[r15],r12
ram:00028132  mov r12,r13
ram:00028134  shr 0x6,r13
ram:00028136  mov r13,r11
ram:00028138  zxb r11
ram:0002813a  andi 0x1,r11,r10
ram:0002813e  cmp r0,r10
ram:00028140  setfe r10
ram:00028144  mov r9,r17
ram:00028146  movea 0xfe,r0,r18
ram:0002814a  and r18,r17
ram:0002814c  andi 0x1,r10,r16
ram:00028150  or r16,r17
ram:00028152  mov r17,r9
ram:00028154  zxb r9
ram:00028156  movhi 0x104,r0,r15
ram:0002815a  ld.bu 0x4ff5[r15],r15
ram:0002815e  st.b r15,0x0[r7]
ram:00028162  st.b r9,0x0[r6]
ram:00028166  mov r6,r11
ram:00028168  mov r11,r10
ram:0002816a  jmp [lp]
*/
