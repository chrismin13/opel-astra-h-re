// CAverageSpeed_GetRtcAddresses @ ram:0006ee5c  (20 bytes)

/* Clock-RAM and enable-bit record of BC1 / BC2 (table D31A4) */

undefined * CAverageSpeed_GetRtcAddresses(undefined4 param_1,int param_2)

{
  return &UNK_ram_000cfb70 + param_2 * 8;
}


/* ---- disassembly ----
ram:0006ee5c  mov r7,r16
ram:0006ee5e  shl 0x3,r16
ram:0006ee60  mov r16,r17
ram:0006ee62  mov 0xcfb70,r15
ram:0006ee68  mov r17,r11
ram:0006ee6a  add r15,r11
ram:0006ee6c  mov r11,r10
ram:0006ee6e  jmp [lp]
*/
