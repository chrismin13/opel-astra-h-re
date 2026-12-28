// nm_missing_check @ ram:00024502  (50 bytes)

/* Compares the ring with the configured nodes */

void nm_missing_check(char param_1,ushort param_2,ushort param_3)

{
  if (param_1 != '\0') {
    node_missing_stop(~param_2 & param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00024502  add -0x4,sp
ram:00024504  st.w lp,0x0[sp]
ram:00024508  zxb r6
ram:0002450a  zxh r7
ram:0002450c  zxh r8
ram:0002450e  mov r6,r17
ram:00024510  cmp r0,r17
ram:00024512  be 0x0002452c
ram:00024514  mov r8,r16
ram:00024516  mov r7,r15
ram:00024518  not r15,r14
ram:0002451a  mov r14,r13
ram:0002451c  and r16,r13
ram:0002451e  mov r13,r12
ram:00024520  zxh r12
ram:00024522  mov r12,r10
ram:00024524  mov r10,r11
ram:00024526  mov r11,r6
ram:00024528  jarl 0x00024cb2,lp
ram:0002452c  LAB_ram_0002452c: ld.w 0x0[sp],lp
ram:00024530  add 0x4,sp
ram:00024532  jmp [lp]
*/
