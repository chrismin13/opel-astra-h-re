// FUN_ram_00012244 @ ram:00012244  (112 bytes)

void FUN_ram_00012244(int param_1)

{
  FUN_ram_0000fdb4(&DAT_ram_0104633b + *(ushort *)(&DAT_ram_000c2428 + param_1 * 2),
                   *(short *)(&DAT_ram_000c2428 + (param_1 + 1) * 2) -
                   *(short *)(&DAT_ram_000c2428 + param_1 * 2) & 0xff);
  return;
}


/* ---- disassembly ----
ram:00012244  add -0x4,sp
ram:00012246  st.w lp,0x0[sp]
ram:0001224a  mov r6,r9
ram:0001224c  mov r9,r10
ram:0001224e  mov r10,r9
ram:00012250  mov r9,r16
ram:00012252  shl 0x1,r16
ram:00012254  mov r16,r17
ram:00012256  mov 0xc2428,r14
ram:0001225c  mov r17,r15
ram:0001225e  add r14,r15
ram:00012260  ld.hu 0x0[r15],r12
ram:00012264  mov 0x104633b,r11
ram:0001226a  mov r12,r13
ram:0001226c  add r11,r13
ram:0001226e  mov r13,r6
ram:00012270  addi 0x1,r9,r10
ram:00012274  mov r10,r16
ram:00012276  shl 0x1,r16
ram:00012278  mov r16,r17
ram:0001227a  mov 0xc2428,r14
ram:00012280  mov r17,r15
ram:00012282  add r14,r15
ram:00012284  ld.hu 0x0[r15],r13
ram:00012288  mov r9,r11
ram:0001228a  shl 0x1,r11
ram:0001228c  mov r11,r12
ram:0001228e  mov 0xc2428,r17
ram:00012294  mov r12,r10
ram:00012296  add r17,r10
ram:00012298  ld.hu 0x0[r10],r16
ram:0001229c  mov r13,r15
ram:0001229e  sub r16,r15
ram:000122a0  mov r15,r14
ram:000122a2  zxb r14
ram:000122a4  mov r14,r13
ram:000122a6  mov r13,r7
ram:000122a8  jarl 0x0000fdb4,lp
ram:000122ac  ld.w 0x0[sp],lp
ram:000122b0  add 0x4,sp
ram:000122b2  jmp [lp]
*/
