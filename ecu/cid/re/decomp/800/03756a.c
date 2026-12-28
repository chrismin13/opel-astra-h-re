// ring_set_overflow @ ram:0003756a  (10 bytes)

/* Ring buffer: data was lost */

void ring_set_overflow(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 6) = param_2 & 0xff;
  return;
}


/* ---- disassembly ----
ram:0003756a  zxb r7
ram:0003756c  mov r7,r17
ram:0003756e  st.h r17,0x6[r6]
ram:00037572  jmp [lp]
*/
