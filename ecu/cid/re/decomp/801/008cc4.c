// os_start_task @ ram:00008cc4  (118 bytes)

/* (task) Builds the stack from the task table 0xC076C and makes the task ready; error 4 for number
   >= 20 */

undefined4 os_start_task(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x14) {
    if ((&DAT_ram_010d479a)[param_1 * 0x10] == '\0') {
      os_clear_timer(param_1);
      task_init_stack(&os_task_table + param_1 * 0x10,&DAT_ram_010d478c + param_1 * 4);
    }
    os_make_ready(param_1);
    os_schedule();
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00008cc4  add -0x8,sp
ram:00008cc6  st.w lp,0x4[sp]
ram:00008cca  st.w r29,0x0[sp]
ram:00008cce  mov r6,r29
ram:00008cd0  addi -0x14,r29,r0
ram:00008cd4  bge 0x00008d2a
ram:00008cd6  mov r29,r16
ram:00008cd8  shl 0x4,r16
ram:00008cda  mov r16,r17
ram:00008cdc  mov 0x10d478c,r14
ram:00008ce2  mov r17,r15
ram:00008ce4  add r14,r15
ram:00008ce6  ld.b 0xe[r15],r13
ram:00008cea  cmp r0,r13
ram:00008cec  bne 0x00008d1c
ram:00008cee  mov r29,r6
ram:00008cf0  jarl 0x00008f5c,lp
ram:00008cf4  mov r29,r11
ram:00008cf6  shl 0x4,r11
ram:00008cf8  mov r11,r12
ram:00008cfa  mov 0xbbcb4,r17
ram:00008d00  mov r12,r10
ram:00008d02  add r17,r10
ram:00008d04  mov r10,r6
ram:00008d06  mov r29,r15
ram:00008d08  shl 0x4,r15
ram:00008d0a  mov r15,r16
ram:00008d0c  mov 0x10d478c,r13
ram:00008d12  mov r16,r14
ram:00008d14  add r13,r14
ram:00008d16  mov r14,r7
ram:00008d18  jarl 0x000ab27a,lp
ram:00008d1c  LAB_ram_00008d1c: mov r29,r6
ram:00008d1e  jarl 0x00008a28,lp
ram:00008d22  jarl 0x00008ac0,lp
ram:00008d26  mov 0x0,r11
ram:00008d28  br 0x00008d2c
ram:00008d2a  LAB_ram_00008d2a: mov 0x4,r11
ram:00008d2c  LAB_ram_00008d2c: mov r11,r10
ram:00008d2e  ld.w 0x4[sp],lp
ram:00008d32  ld.w 0x0[sp],r29
ram:00008d36  add 0x8,sp
ram:00008d38  jmp [lp]
*/
