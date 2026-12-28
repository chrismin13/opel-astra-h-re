// FUN_ram_00094ed6 @ ram:00094ed6  (28 bytes)

void FUN_ram_00094ed6(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(int *)(param_1 + 8) = param_1 + 0xafc;
  }
  else {
    *(int *)(param_1 + 8) = param_1 + 0xc38;
  }
  return;
}


/* ---- disassembly ----
ram:00094ed6  zxb r7
ram:00094ed8  mov r7,r17
ram:00094eda  cmp r0,r17
ram:00094edc  be 0x00094ee8
ram:00094ede  movea 0xc38,r6,r16
ram:00094ee2  st.w r16,0x8[r6]
ram:00094ee6  br 0x00094ef0
ram:00094ee8  LAB_ram_00094ee8: movea 0xafc,r6,r15
ram:00094eec  st.w r15,0x8[r6]
ram:00094ef0  LAB_ram_00094ef0: jmp [lp]
*/
