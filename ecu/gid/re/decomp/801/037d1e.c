// FUN_ram_00037d1e @ ram:00037d1e  (10 bytes)

void FUN_ram_00037d1e(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 6) = param_2 & 0xff;
  return;
}


/* ---- disassembly ----
ram:00037d1e  zxb r7
ram:00037d20  mov r7,r17
ram:00037d22  st.h r17,0x6[r6]
ram:00037d26  jmp [lp]
*/
