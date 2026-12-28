// get_string @ ram:000a5688  (56 bytes)

/* String lookup by language and string ID */

undefined * get_string(int *param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 < 0x9f) {
    puVar1 = *(undefined **)(param_2 * 4 + *(int *)(&DAT_ram_010024f4 + *param_1 * 4));
  }
  else {
    puVar1 = &DAT_ram_000f101c;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000a5688  addi -0x9f,r7,r0
ram:000a568c  bge 0x000a56b6
ram:000a568e  ld.w 0x0[r6],r17
ram:000a5692  mov r17,r16
ram:000a5694  shl 0x2,r16
ram:000a5696  mov r16,r17
ram:000a5698  mov 0x10024f4,r14
ram:000a569e  mov r17,r15
ram:000a56a0  add r14,r15
ram:000a56a2  mov r7,r12
ram:000a56a4  shl 0x2,r12
ram:000a56a6  mov r12,r13
ram:000a56a8  ld.w 0x0[r15],r10
ram:000a56ac  mov r13,r11
ram:000a56ae  add r10,r11
ram:000a56b0  ld.w 0x0[r11],r11
ram:000a56b4  br 0x000a56bc
ram:000a56b6  LAB_ram_000a56b6: mov 0xf101c,r11
ram:000a56bc  LAB_ram_000a56bc: mov r11,r10
ram:000a56be  jmp [lp]
*/
