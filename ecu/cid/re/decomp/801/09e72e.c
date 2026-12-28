// Gateway_SetHandlers @ ram:0009e72e  (46 bytes)

/* Handler and indication function of a place 0-16 */

void Gateway_SetHandlers(short param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(&DAT_ram_010c230c + param_1 * 0xc) = param_2;
  *(undefined4 *)(&DAT_ram_010c2310 + param_1 * 0xc) = param_3;
  return;
}


/* ---- disassembly ----
ram:0009e72e  mov r6,r17
ram:0009e730  sxh r17
ram:0009e732  mulhi 0xc,r17,r16
ram:0009e736  mov 0x10c2308,r14
ram:0009e73c  mov r16,r15
ram:0009e73e  add r14,r15
ram:0009e740  st.w r7,0x4[r15]
ram:0009e744  mov r6,r13
ram:0009e746  sxh r13
ram:0009e748  mulhi 0xc,r13,r12
ram:0009e74c  mov 0x10c2308,r10
ram:0009e752  mov r12,r11
ram:0009e754  add r10,r11
ram:0009e756  st.w r8,0x8[r11]
ram:0009e75a  jmp [lp]
*/
