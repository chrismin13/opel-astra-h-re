// os_sem_try @ ram:00008fd4  (60 bytes)

/* (sem) Counter - 1, or error 7 when 0 */

undefined4 os_sem_try(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 7;
  if (0 < (int)(&DAT_ram_0108329c)[param_1 * 2]) {
    (&DAT_ram_0108329c)[param_1 * 2] = (&DAT_ram_0108329c)[param_1 * 2] + -1;
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00008fd4  mov 0x7,r10
ram:00008fd6  mov r6,r16
ram:00008fd8  shl 0x3,r16
ram:00008fda  mov r16,r17
ram:00008fdc  mov 0x1083298,r14
ram:00008fe2  mov r17,r15
ram:00008fe4  add r14,r15
ram:00008fe6  ld.w 0x4[r15],r13
ram:00008fea  cmp r0,r13
ram:00008fec  ble 0x0000900a
ram:00008fee  mov r6,r11
ram:00008ff0  shl 0x3,r11
ram:00008ff2  mov r11,r12
ram:00008ff4  mov 0x1083298,r17
ram:00008ffa  mov r12,r10
ram:00008ffc  add r17,r10
ram:00008ffe  ld.w 0x4[r10],r16
ram:00009002  add -0x1,r16
ram:00009004  st.w r16,0x4[r10]
ram:00009008  mov 0x0,r10
ram:0000900a  LAB_ram_0000900a: mov r10,r11
ram:0000900c  mov r11,r10
ram:0000900e  jmp [lp]
*/
