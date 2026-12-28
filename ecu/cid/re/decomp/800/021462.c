// theft_0213ba @ ram:00021462  (90 bytes)

/* Theft protection, not analysed */

char theft_0213ba(void)

{
  char cVar1;
  
  if (DAT_ram_01083cb1 < DAT_ram_01083cb2) {
    cVar1 = (DAT_ram_01083cb1 + 0x41) - DAT_ram_01083cb2;
  }
  else {
    cVar1 = DAT_ram_01083cb1 - DAT_ram_01083cb2;
  }
  return cVar1;
}


/* ---- disassembly ----
ram:00021462  mov 0x0,r10
ram:00021464  movhi 0x108,r0,r17
ram:00021468  ld.bu 0x3cb1[r17],r17
ram:0002146c  movhi 0x108,r0,r16
ram:00021470  ld.bu 0x3cb2[r16],r16
ram:00021474  cmp r16,r17
ram:00021476  bc 0x00021494
ram:00021478  movhi 0x108,r0,r15
ram:0002147c  ld.bu 0x3cb1[r15],r15
ram:00021480  movhi 0x108,r0,r14
ram:00021484  ld.bu 0x3cb2[r14],r14
ram:00021488  mov r15,r13
ram:0002148a  sub r14,r13
ram:0002148c  mov r13,r12
ram:0002148e  zxb r12
ram:00021490  mov r12,r10
ram:00021492  br 0x000214b2
ram:00021494  LAB_ram_00021494: movhi 0x108,r0,r11
ram:00021498  ld.bu 0x3cb1[r11],r11
ram:0002149c  addi 0x41,r11,r10
ram:000214a0  movhi 0x108,r0,r17
ram:000214a4  ld.bu 0x3cb2[r17],r17
ram:000214a8  mov r10,r16
ram:000214aa  sub r17,r16
ram:000214ac  mov r16,r15
ram:000214ae  zxb r15
ram:000214b0  mov r15,r10
ram:000214b2  LAB_ram_000214b2: mov r10,r14
ram:000214b4  mov r14,r11
ram:000214b6  zxb r11
ram:000214b8  mov r11,r10
ram:000214ba  jmp [lp]
*/
