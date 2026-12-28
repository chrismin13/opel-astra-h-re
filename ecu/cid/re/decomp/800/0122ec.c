// il_clear_timeout_flags @ ram:000122ec  (112 bytes)

/* (channel) Clears the timeout flags */

void il_clear_timeout_flags(int param_1)

{
  il_clear(&DAT_ram_010d4c23 + *(ushort *)(&DAT_ram_000bbc00 + param_1 * 2),
           *(short *)(&DAT_ram_000bbc00 + (param_1 + 1) * 2) -
           *(short *)(&DAT_ram_000bbc00 + param_1 * 2) & 0xff);
  return;
}


/* ---- disassembly ----
ram:000122ec  add -0x4,sp
ram:000122ee  st.w lp,0x0[sp]
ram:000122f2  mov r6,r9
ram:000122f4  mov r9,r10
ram:000122f6  mov r10,r9
ram:000122f8  mov r9,r16
ram:000122fa  shl 0x1,r16
ram:000122fc  mov r16,r17
ram:000122fe  mov 0xbbc00,r14
ram:00012304  mov r17,r15
ram:00012306  add r14,r15
ram:00012308  ld.hu 0x0[r15],r12
ram:0001230c  mov 0x10d4c23,r11
ram:00012312  mov r12,r13
ram:00012314  add r11,r13
ram:00012316  mov r13,r6
ram:00012318  addi 0x1,r9,r10
ram:0001231c  mov r10,r16
ram:0001231e  shl 0x1,r16
ram:00012320  mov r16,r17
ram:00012322  mov 0xbbc00,r14
ram:00012328  mov r17,r15
ram:0001232a  add r14,r15
ram:0001232c  ld.hu 0x0[r15],r13
ram:00012330  mov r9,r11
ram:00012332  shl 0x1,r11
ram:00012334  mov r11,r12
ram:00012336  mov 0xbbc00,r17
ram:0001233c  mov r12,r10
ram:0001233e  add r17,r10
ram:00012340  ld.hu 0x0[r10],r16
ram:00012344  mov r13,r15
ram:00012346  sub r16,r15
ram:00012348  mov r15,r14
ram:0001234a  zxb r14
ram:0001234c  mov r14,r13
ram:0001234e  mov r13,r7
ram:00012350  jarl 0x0000fe5c,lp
ram:00012354  ld.w 0x0[sp],lp
ram:00012358  add 0x4,sp
ram:0001235a  jmp [lp]
*/
