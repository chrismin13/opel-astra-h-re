// FUN_ram_0009f640 @ ram:0009f640  (46 bytes)

void FUN_ram_0009f640(short param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(&DAT_ram_010413ec + param_1 * 0xc) = param_2;
  *(undefined4 *)(&DAT_ram_010413f0 + param_1 * 0xc) = param_3;
  return;
}


/* ---- disassembly ----
ram:0009f640  mov r6,r17
ram:0009f642  sxh r17
ram:0009f644  mulhi 0xc,r17,r16
ram:0009f648  mov 0x10413e8,r14
ram:0009f64e  mov r16,r15
ram:0009f650  add r14,r15
ram:0009f652  st.w r7,0x4[r15]
ram:0009f656  mov r6,r13
ram:0009f658  sxh r13
ram:0009f65a  mulhi 0xc,r13,r12
ram:0009f65e  mov 0x10413e8,r10
ram:0009f664  mov r12,r11
ram:0009f666  add r10,r11
ram:0009f668  st.w r8,0x8[r11]
ram:0009f66c  jmp [lp]
*/
