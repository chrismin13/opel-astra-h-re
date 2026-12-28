// FUN_ram_000bcbf8 @ ram:000bcbf8  (74 bytes)

uint FUN_ram_000bcbf8(uint param_1,uint param_2,uint param_3)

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
ram:000bcbf8  add -0x8,sp
ram:000bcbfa  st.w lp,0x4[sp]
ram:000bcbfe  st.w r28,0x0[sp]
ram:000bcc02  mov sp,r28
ram:000bcc04  br 0x000bcc1c
ram:000bcc06  LAB_ram_000bcc06: mov r6,r11
ram:000bcc08  mov 0xa,r10
ram:000bcc0a  divu r10,r11,r12
ram:000bcc0e  addi 0x30,r12,r12
ram:000bcc12  st.b r12,-0x1[r7]
ram:000bcc16  add -0x1,r7
ram:000bcc18  divu r10,r6,r0
ram:000bcc1c  LAB_ram_000bcc1c: cmp r0,r6
ram:000bcc1e  bne 0x000bcc06
ram:000bcc20  cmp r0,r8
ram:000bcc22  be 0x000bcc34
ram:000bcc24  br 0x000bcc30
ram:000bcc26  LAB_ram_000bcc26: movea 0x30,r0,r6
ram:000bcc2a  st.b r6,-0x1[r7]
ram:000bcc2e  add -0x1,r7
ram:000bcc30  LAB_ram_000bcc30: cmp r7,r8
ram:000bcc32  bc 0x000bcc26
ram:000bcc34  LAB_ram_000bcc34: ld.w 0x0[sp],r28
ram:000bcc38  ld.w 0x4[sp],lp
ram:000bcc3c  mov r7,r10
ram:000bcc3e  add 0x8,sp
ram:000bcc40  jmp [lp]
*/
