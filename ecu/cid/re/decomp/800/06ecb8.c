// CAverageSpeed_GetRtcAddresses @ ram:0006ecb8  (20 bytes)

/* Clock-RAM and enable-bit record of BC1 / BC2 (table D31A4) */

undefined * CAverageSpeed_GetRtcAddresses(undefined4 param_1,int param_2)

{
  return &UNK_ram_000ceb50 + param_2 * 8;
}


/* ---- disassembly ----
ram:0006ecb8  mov r7,r16
ram:0006ecba  shl 0x3,r16
ram:0006ecbc  mov r16,r17
ram:0006ecbe  mov 0xceb50,r15
ram:0006ecc4  mov r17,r11
ram:0006ecc6  add r15,r11
ram:0006ecc8  mov r11,r10
ram:0006ecca  jmp [lp]
*/
