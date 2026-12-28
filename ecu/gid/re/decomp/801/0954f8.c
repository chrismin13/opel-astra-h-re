// FuMain_fu_to_tab @ ram:000954f8  (60 bytes)

/* FU id to tab position */

uint FuMain_fu_to_tab(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == *(int *)(uVar1 * 4 + param_1 + 0x2100)) {
      return uVar1 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return 0;
}


/* ---- disassembly ----
ram:000954f8  mov 0x0,r11
ram:000954fa  mov 0x0,r10
ram:000954fc  LAB_ram_000954fc: mov r10,r16
ram:000954fe  shl 0x2,r16
ram:00095500  mov r16,r17
ram:00095502  movea 0x2100,r6,r14
ram:00095506  mov r17,r15
ram:00095508  add r14,r15
ram:0009550a  ld.w 0x0[r15],r13
ram:0009550e  cmp r13,r7
ram:00095510  bne 0x00095520
ram:00095512  mov r10,r12
ram:00095514  addi 0x1,r12,r11
ram:00095518  mov r11,r10
ram:0009551a  zxb r10
ram:0009551c  mov r10,r11
ram:0009551e  br 0x0009552a
ram:00095520  LAB_ram_00095520: add 0x1,r10
ram:00095522  zxb r10
ram:00095524  mov r10,r17
ram:00095526  cmp 0x4,r17
ram:00095528  bc 0x000954fc
ram:0009552a  LAB_ram_0009552a: mov r11,r16
ram:0009552c  mov r16,r11
ram:0009552e  zxb r11
ram:00095530  mov r11,r10
ram:00095532  jmp [lp]
*/
