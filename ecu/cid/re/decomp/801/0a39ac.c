// get_string @ ram:000a39ac  (56 bytes)

/* Text n (0..9D) of the current language from the table list 10024F0; else an empty text */

undefined * get_string(int *param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 < 0x9f) {
    puVar1 = *(undefined **)(param_2 * 4 + *(int *)(&DAT_ram_010828d4 + *param_1 * 4));
  }
  else {
    puVar1 = &DAT_ram_000ec8ac;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000a39ac  addi -0x9f,r7,r0
ram:000a39b0  bge 0x000a39da
ram:000a39b2  ld.w 0x0[r6],r17
ram:000a39b6  mov r17,r16
ram:000a39b8  shl 0x2,r16
ram:000a39ba  mov r16,r17
ram:000a39bc  mov 0x10828d4,r14
ram:000a39c2  mov r17,r15
ram:000a39c4  add r14,r15
ram:000a39c6  mov r7,r12
ram:000a39c8  shl 0x2,r12
ram:000a39ca  mov r12,r13
ram:000a39cc  ld.w 0x0[r15],r10
ram:000a39d0  mov r13,r11
ram:000a39d2  add r10,r11
ram:000a39d4  ld.w 0x0[r11],r11
ram:000a39d8  br 0x000a39e0
ram:000a39da  LAB_ram_000a39da: mov 0xec8ac,r11
ram:000a39e0  LAB_ram_000a39e0: mov r11,r10
ram:000a39e2  jmp [lp]
*/
