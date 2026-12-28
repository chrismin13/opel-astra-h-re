// FUN_ram_00037fc0 @ ram:00037fc0  (10 bytes)

void FUN_ram_00037fc0(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 6) = param_2 & 0xff;
  return;
}


/* ---- disassembly ----
ram:00037fc0  zxb r7
ram:00037fc2  mov r7,r17
ram:00037fc4  st.h r17,0x6[r6]
ram:00037fc8  jmp [lp]
*/
