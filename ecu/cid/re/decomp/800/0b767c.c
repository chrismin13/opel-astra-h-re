// fmt_decimal @ ram:000b767c  (74 bytes)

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
ram:000b767c  add -0x8,sp
ram:000b767e  st.w lp,0x4[sp]
ram:000b7682  st.w r28,0x0[sp]
ram:000b7686  mov sp,r28
ram:000b7688  br 0x000b76a0
ram:000b768a  LAB_ram_000b768a: mov r6,r11
ram:000b768c  mov 0xa,r10
ram:000b768e  divu r10,r11,r12
ram:000b7692  addi 0x30,r12,r12
ram:000b7696  st.b r12,-0x1[r7]
ram:000b769a  add -0x1,r7
ram:000b769c  divu r10,r6,r0
ram:000b76a0  LAB_ram_000b76a0: cmp r0,r6
ram:000b76a2  bne 0x000b768a
ram:000b76a4  cmp r0,r8
ram:000b76a6  be 0x000b76b8
ram:000b76a8  br 0x000b76b4
ram:000b76aa  LAB_ram_000b76aa: movea 0x30,r0,r6
ram:000b76ae  st.b r6,-0x1[r7]
ram:000b76b2  add -0x1,r7
ram:000b76b4  LAB_ram_000b76b4: cmp r7,r8
ram:000b76b6  bc 0x000b76aa
ram:000b76b8  LAB_ram_000b76b8: ld.w 0x0[sp],r28
ram:000b76bc  ld.w 0x4[sp],lp
ram:000b76c0  mov r7,r10
ram:000b76c2  add 0x8,sp
ram:000b76c4  jmp [lp]
*/
