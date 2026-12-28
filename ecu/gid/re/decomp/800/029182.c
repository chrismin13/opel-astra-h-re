// FUN_ram_00029182 @ ram:00029182  (172 bytes)

byte * FUN_ram_00029182(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a25 & 0x20;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cc >> 5;
  *param_2 = DAT_ram_01045060 & 3;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029182  mov 0x0,r9
ram:00029184  mov 0x1045a0f,r16
ram:0002918a  addi 0x16,r16,r17
ram:0002918e  ld.bu 0x0[r17],r14
ram:00029192  andi 0x20,r14,r15
ram:00029196  cmp r0,r15
ram:00029198  be 0x0002919e
ram:0002919a  mov 0x1,r10
ram:0002919c  br 0x000291a0
ram:0002919e  LAB_ram_0002919e: mov 0x0,r10
ram:000291a0  LAB_ram_000291a0: mov r9,r13
ram:000291a2  movea 0xfd,r0,r18
ram:000291a6  and r18,r13
ram:000291a8  andi 0x1,r10,r12
ram:000291ac  shl 0x1,r12
ram:000291ae  or r12,r13
ram:000291b0  mov r13,r9
ram:000291b2  zxb r9
ram:000291b4  movhi 0x104,r0,r10
ram:000291b8  ld.bu 0x5a08[r10],r10
ram:000291bc  mov r10,r11
ram:000291be  shr 0x5,r11
ram:000291c0  mov r11,r17
ram:000291c2  zxb r17
ram:000291c4  andi 0x1,r17,r16
ram:000291c8  cmp r0,r16
ram:000291ca  setfe r10
ram:000291ce  mov r9,r15
ram:000291d0  movea 0xdf,r0,r18
ram:000291d4  and r18,r15
ram:000291d6  andi 0x1,r10,r14
ram:000291da  shl 0x5,r14
ram:000291dc  or r14,r15
ram:000291de  mov r15,r9
ram:000291e0  zxb r9
ram:000291e2  mov 0x10459b6,r12
ram:000291e8  addi 0x16,r12,r13
ram:000291ec  ld.bu 0x0[r13],r10
ram:000291f0  mov r10,r11
ram:000291f2  shr 0x5,r11
ram:000291f4  mov r11,r17
ram:000291f6  zxb r17
ram:000291f8  andi 0x1,r17,r16
ram:000291fc  cmp r0,r16
ram:000291fe  setfe r10
ram:00029202  mov r9,r15
ram:00029204  movea 0xfe,r0,r18
ram:00029208  and r18,r15
ram:0002920a  andi 0x1,r10,r14
ram:0002920e  or r14,r15
ram:00029210  mov r15,r9
ram:00029212  zxb r9
ram:00029214  movhi 0x104,r0,r13
ram:00029218  ld.bu 0x5060[r13],r13
ram:0002921c  andi 0x3,r13,r13
ram:00029220  st.b r13,0x0[r7]
ram:00029224  st.b r9,0x0[r6]
ram:00029228  mov r6,r11
ram:0002922a  mov r11,r10
ram:0002922c  jmp [lp]
*/
