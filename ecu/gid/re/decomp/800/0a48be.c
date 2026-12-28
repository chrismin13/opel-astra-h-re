// get_string @ ram:000a48be  (56 bytes)

/* String lookup by language and string ID */

undefined * get_string(int *param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 < 0x9e) {
    puVar1 = *(undefined **)(param_2 * 4 + *(int *)(&DAT_ram_010024f0 + *param_1 * 4));
  }
  else {
    puVar1 = &DAT_ram_000efc88;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000a48be  addi -0x9e,r7,r0
ram:000a48c2  bge 0x000a48ec
ram:000a48c4  ld.w 0x0[r6],r17
ram:000a48c8  mov r17,r16
ram:000a48ca  shl 0x2,r16
ram:000a48cc  mov r16,r17
ram:000a48ce  mov 0x10024f0,r14
ram:000a48d4  mov r17,r15
ram:000a48d6  add r14,r15
ram:000a48d8  mov r7,r12
ram:000a48da  shl 0x2,r12
ram:000a48dc  mov r12,r13
ram:000a48de  ld.w 0x0[r15],r10
ram:000a48e2  mov r13,r11
ram:000a48e4  add r10,r11
ram:000a48e6  ld.w 0x0[r11],r11
ram:000a48ea  br 0x000a48f2
ram:000a48ec  LAB_ram_000a48ec: mov 0xefc88,r11
ram:000a48f2  LAB_ram_000a48f2: mov r11,r10
ram:000a48f4  jmp [lp]
*/
