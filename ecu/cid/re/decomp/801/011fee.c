// il_rx_enable @ ram:00011fee  (122 bytes)

/* (frame, on) Unused */

undefined4 il_rx_enable(uint param_1,char param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_1 & 0xffff) >> 3;
  if (param_2 == '\x01') {
    (&DAT_ram_010d553c)[iVar1] = (&DAT_ram_010d553c)[iVar1] | (&DAT_ram_000bbf96)[param_1 & 7];
  }
  else {
    (&DAT_ram_010d553c)[iVar1] = (&DAT_ram_010d553c)[iVar1] & ~(&DAT_ram_000bbf96)[param_1 & 7];
  }
  return 0;
}


/* ---- disassembly ----
ram:00011fee  zxh r6
ram:00011ff0  zxb r7
ram:00011ff2  mov r7,r17
ram:00011ff4  cmp 0x1,r17
ram:00011ff6  bne 0x0001202a
ram:00011ff8  mov r6,r16
ram:00011ffa  andi 0x7,r16,r15
ram:00011ffe  mov 0xbbf96,r13
ram:00012004  mov r15,r14
ram:00012006  add r13,r14
ram:00012008  ld.bu 0x0[r14],r12
ram:0001200c  mov r12,r11
ram:0001200e  mov r6,r10
ram:00012010  mov r10,r17
ram:00012012  sar 0x3,r17
ram:00012014  mov 0x10d553c,r15
ram:0001201a  mov r17,r16
ram:0001201c  add r15,r16
ram:0001201e  ld.bu 0x0[r16],r14
ram:00012022  or r11,r14
ram:00012024  st.b r14,0x0[r16]
ram:00012028  br 0x00012062
ram:0001202a  LAB_ram_0001202a: mov r6,r13
ram:0001202c  andi 0x7,r13,r12
ram:00012030  mov 0xbbf96,r10
ram:00012036  mov r12,r11
ram:00012038  add r10,r11
ram:0001203a  ld.bu 0x0[r11],r17
ram:0001203e  not r17,r16
ram:00012040  mov r16,r15
ram:00012042  zxb r15
ram:00012044  mov r15,r14
ram:00012046  mov r14,r13
ram:00012048  mov r6,r12
ram:0001204a  mov r12,r11
ram:0001204c  sar 0x3,r11
ram:0001204e  mov 0x10d553c,r17
ram:00012054  mov r11,r10
ram:00012056  add r17,r10
ram:00012058  ld.bu 0x0[r10],r16
ram:0001205c  and r13,r16
ram:0001205e  st.b r16,0x0[r10]
ram:00012062  LAB_ram_00012062: mov 0x0,r11
ram:00012064  mov r11,r10
ram:00012066  jmp [lp]
*/
