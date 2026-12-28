// FUN_ram_000286ac @ ram:000286ac  (168 bytes)

byte * FUN_ram_000286ac(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a1e & 1;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar3 = DAT_ram_010459c5 & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045005 << 0x1c) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000286ac  mov 0x0,r9
ram:000286ae  mov 0x1045a0f,r16
ram:000286b4  addi 0xf,r16,r17
ram:000286b8  ld.bu 0x0[r17],r14
ram:000286bc  andi 0x1,r14,r15
ram:000286c0  cmp r0,r15
ram:000286c2  be 0x000286c8
ram:000286c4  mov 0x1,r10
ram:000286c6  br 0x000286ca
ram:000286c8  LAB_ram_000286c8: mov 0x0,r10
ram:000286ca  LAB_ram_000286ca: mov r9,r13
ram:000286cc  movea 0xfd,r0,r18
ram:000286d0  and r18,r13
ram:000286d2  andi 0x1,r10,r12
ram:000286d6  shl 0x1,r12
ram:000286d8  or r12,r13
ram:000286da  mov r13,r9
ram:000286dc  zxb r9
ram:000286de  movhi 0x104,r0,r10
ram:000286e2  ld.bu 0x5a08[r10],r10
ram:000286e6  mov r10,r11
ram:000286e8  shr 0x5,r11
ram:000286ea  mov r11,r17
ram:000286ec  zxb r17
ram:000286ee  andi 0x1,r17,r16
ram:000286f2  cmp r0,r16
ram:000286f4  setfe r10
ram:000286f8  mov r9,r15
ram:000286fa  movea 0xdf,r0,r18
ram:000286fe  and r18,r15
ram:00028700  andi 0x1,r10,r14
ram:00028704  shl 0x5,r14
ram:00028706  or r14,r15
ram:00028708  mov r15,r9
ram:0002870a  zxb r9
ram:0002870c  mov 0x10459b6,r12
ram:00028712  addi 0xf,r12,r13
ram:00028716  ld.bu 0x0[r13],r10
ram:0002871a  andi 0x1,r10,r11
ram:0002871e  cmp r0,r11
ram:00028720  setfe r10
ram:00028724  mov r9,r17
ram:00028726  movea 0xfe,r0,r18
ram:0002872a  and r18,r17
ram:0002872c  andi 0x1,r10,r16
ram:00028730  or r16,r17
ram:00028732  mov r17,r9
ram:00028734  zxb r9
ram:00028736  movhi 0x104,r0,r15
ram:0002873a  ld.bu 0x5005[r15],r15
ram:0002873e  mov r15,r14
ram:00028740  shl 0x1c,r14
ram:00028742  shr 0x1f,r14
ram:00028744  mov r14,r15
ram:00028746  st.b r15,0x0[r7]
ram:0002874a  st.b r9,0x0[r6]
ram:0002874e  mov r6,r11
ram:00028750  mov r11,r10
ram:00028752  jmp [lp]
*/
