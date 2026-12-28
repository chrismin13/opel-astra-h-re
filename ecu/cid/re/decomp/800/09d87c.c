// Gateway_SetHandlers @ ram:0009d87c  (46 bytes)

/* Handler and indication function of a place 0-16 */

void Gateway_SetHandlers(short param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(&DAT_ram_010c19e4 + param_1 * 0xc) = param_2;
  *(undefined4 *)(&DAT_ram_010c19e8 + param_1 * 0xc) = param_3;
  return;
}


/* ---- disassembly ----
ram:0009d87c  mov r6,r17
ram:0009d87e  sxh r17
ram:0009d880  mulhi 0xc,r17,r16
ram:0009d884  mov 0x10c19e0,r14
ram:0009d88a  mov r16,r15
ram:0009d88c  add r14,r15
ram:0009d88e  st.w r7,0x4[r15]
ram:0009d892  mov r6,r13
ram:0009d894  sxh r13
ram:0009d896  mulhi 0xc,r13,r12
ram:0009d89a  mov 0x10c19e0,r10
ram:0009d8a0  mov r12,r11
ram:0009d8a2  add r10,r11
ram:0009d8a4  st.w r8,0x8[r11]
ram:0009d8a8  jmp [lp]
*/
