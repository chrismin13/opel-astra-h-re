// nm_missing_check @ ram:000244f0  (50 bytes)

/* Compares the ring with the configured nodes */

void nm_missing_check(char param_1,ushort param_2,ushort param_3)

{
  if (param_1 != '\0') {
    node_missing_stop(~param_2 & param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000244f0  add -0x4,sp
ram:000244f2  st.w lp,0x0[sp]
ram:000244f6  zxb r6
ram:000244f8  zxh r7
ram:000244fa  zxh r8
ram:000244fc  mov r6,r17
ram:000244fe  cmp r0,r17
ram:00024500  be 0x0002451a
ram:00024502  mov r8,r16
ram:00024504  mov r7,r15
ram:00024506  not r15,r14
ram:00024508  mov r14,r13
ram:0002450a  and r16,r13
ram:0002450c  mov r13,r12
ram:0002450e  zxh r12
ram:00024510  mov r12,r10
ram:00024512  mov r10,r11
ram:00024514  mov r11,r6
ram:00024516  jarl 0x00024ca0,lp
ram:0002451a  LAB_ram_0002451a: ld.w 0x0[sp],lp
ram:0002451e  add 0x4,sp
ram:00024520  jmp [lp]
*/
