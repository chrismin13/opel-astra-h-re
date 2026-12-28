// fmt_decimal @ ram:000b852c  (74 bytes)

/* Digits of a number */

uint fmt_decimal(uint param_1,uint param_2,uint param_3)

{
  for (; param_1 != 0; param_1 = param_1 / 10) {
    *(char *)(param_2 - 1) = (char)(param_1 % 10) + '0';
    param_2 = param_2 - 1;
  }
  if (param_3 != 0) {
    for (; param_3 < param_2; param_2 = param_2 - 1) {
      *(undefined1 *)(param_2 - 1) = 0x30;
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:000b852c  add -0x8,sp
ram:000b852e  st.w lp,0x4[sp]
ram:000b8532  st.w r28,0x0[sp]
ram:000b8536  mov sp,r28
ram:000b8538  br 0x000b8550
ram:000b853a  LAB_ram_000b853a: mov r6,r11
ram:000b853c  mov 0xa,r10
ram:000b853e  divu r10,r11,r12
ram:000b8542  addi 0x30,r12,r12
ram:000b8546  st.b r12,-0x1[r7]
ram:000b854a  add -0x1,r7
ram:000b854c  divu r10,r6,r0
ram:000b8550  LAB_ram_000b8550: cmp r0,r6
ram:000b8552  bne 0x000b853a
ram:000b8554  cmp r0,r8
ram:000b8556  be 0x000b8568
ram:000b8558  br 0x000b8564
ram:000b855a  LAB_ram_000b855a: movea 0x30,r0,r6
ram:000b855e  st.b r6,-0x1[r7]
ram:000b8562  add -0x1,r7
ram:000b8564  LAB_ram_000b8564: cmp r7,r8
ram:000b8566  bc 0x000b855a
ram:000b8568  LAB_ram_000b8568: ld.w 0x0[sp],r28
ram:000b856c  ld.w 0x4[sp],lp
ram:000b8570  mov r7,r10
ram:000b8572  add 0x8,sp
ram:000b8574  jmp [lp]
*/
