// FUN_ram_00094510 @ ram:00094510  (28 bytes)

void FUN_ram_00094510(int param_1,char param_2)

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
ram:00094510  zxb r7
ram:00094512  mov r7,r17
ram:00094514  cmp r0,r17
ram:00094516  be 0x00094522
ram:00094518  movea 0xc38,r6,r16
ram:0009451c  st.w r16,0x8[r6]
ram:00094520  br 0x0009452a
ram:00094522  LAB_ram_00094522: movea 0xafc,r6,r15
ram:00094526  st.w r15,0x8[r6]
ram:0009452a  LAB_ram_0009452a: jmp [lp]
*/
