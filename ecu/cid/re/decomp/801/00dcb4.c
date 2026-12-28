// vn_time_left @ ram:0000dcb4  (90 bytes)

/* (network) Remaining time in ms */

short vn_time_left(int param_1,char param_2)

{
  return *(short *)(&DAT_ram_01083898 + (uint)(byte)(param_2 + (&DAT_ram_000bce74)[param_1]) * 2) *
         *(short *)(&DAT_ram_000bc9f0 + param_1 * 2);
}


/* ---- disassembly ----
ram:0000dcb4  zxb r7
ram:0000dcb6  mov 0xbce74,r16
ram:0000dcbc  mov r6,r17
ram:0000dcbe  add r16,r17
ram:0000dcc0  ld.bu 0x0[r17],r15
ram:0000dcc4  mov r7,r14
ram:0000dcc6  mov r14,r13
ram:0000dcc8  add r15,r13
ram:0000dcca  mov r13,r12
ram:0000dccc  zxb r12
ram:0000dcce  mov r12,r7
ram:0000dcd0  mov r7,r10
ram:0000dcd2  shl 0x1,r10
ram:0000dcd4  mov r10,r11
ram:0000dcd6  mov 0x1083898,r16
ram:0000dcdc  mov r11,r17
ram:0000dcde  add r16,r17
ram:0000dce0  mov r6,r14
ram:0000dce2  shl 0x1,r14
ram:0000dce4  mov r14,r15
ram:0000dce6  mov 0xbc9f0,r12
ram:0000dcec  mov r15,r13
ram:0000dcee  add r12,r13
ram:0000dcf0  ld.hu 0x0[r17],r16
ram:0000dcf4  mov r16,r10
ram:0000dcf6  ld.hu 0x0[r13],r15
ram:0000dcfa  mulu r15,r10,r0
ram:0000dcfe  mov r10,r11
ram:0000dd00  mov r11,r14
ram:0000dd02  zxh r14
ram:0000dd04  mov r14,r13
ram:0000dd06  mov r13,r11
ram:0000dd08  zxh r11
ram:0000dd0a  mov r11,r10
ram:0000dd0c  jmp [lp]
*/
