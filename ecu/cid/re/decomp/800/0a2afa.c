// get_string @ ram:000a2afa  (56 bytes)

/* Text n (0..9D) of the current language from the table list 10024F0; else an empty text */

undefined * get_string(int *param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 < 0x9e) {
    puVar1 = *(undefined **)(param_2 * 4 + *(int *)(&DAT_ram_010828d4 + *param_1 * 4));
  }
  else {
    puVar1 = &DAT_ram_000eb600;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000a2afa  addi -0x9e,r7,r0
ram:000a2afe  bge 0x000a2b28
ram:000a2b00  ld.w 0x0[r6],r17
ram:000a2b04  mov r17,r16
ram:000a2b06  shl 0x2,r16
ram:000a2b08  mov r16,r17
ram:000a2b0a  mov 0x10828d4,r14
ram:000a2b10  mov r17,r15
ram:000a2b12  add r14,r15
ram:000a2b14  mov r7,r12
ram:000a2b16  shl 0x2,r12
ram:000a2b18  mov r12,r13
ram:000a2b1a  ld.w 0x0[r15],r10
ram:000a2b1e  mov r13,r11
ram:000a2b20  add r10,r11
ram:000a2b22  ld.w 0x0[r11],r11
ram:000a2b26  br 0x000a2b2e
ram:000a2b28  LAB_ram_000a2b28: mov 0xeb600,r11
ram:000a2b2e  LAB_ram_000a2b2e: mov r11,r10
ram:000a2b30  jmp [lp]
*/
