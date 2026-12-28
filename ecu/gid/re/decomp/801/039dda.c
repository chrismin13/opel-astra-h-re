// FUN_ram_00039dda @ ram:00039dda  (24 bytes)

void FUN_ram_00039dda(undefined4 param_1,short param_2)

{
  *(undefined4 *)(&DAT_ram_01006b8c + param_2 * 0x144) = param_1;
  return;
}


/* ---- disassembly ----
ram:00039dda  mov r7,r17
ram:00039ddc  sxh r17
ram:00039dde  mulhi 0x144,r17,r16
ram:00039de2  mov 0x1006b8c,r14
ram:00039de8  mov r16,r15
ram:00039dea  add r14,r15
ram:00039dec  st.w r6,0x0[r15]
ram:00039df0  jmp [lp]
*/
