// Swc_OnRoller @ ram:000a3094  (142 bytes)

/* Signed 5-bit value */

void Swc_OnRoller(int param_1,undefined1 param_2)

{
  (&DAT_ram_0108286c)[param_1 * 0x10] = param_2;
  if ('\x0f' < (char)(&DAT_ram_0108286c)[param_1 * 0x10]) {
    (&DAT_ram_0108286c)[param_1 * 0x10] = (&DAT_ram_0108286c)[param_1 * 0x10] | 0xe0;
  }
  Swc_BuildEvent(param_1);
  Swc_Handle(param_1);
  (&DAT_ram_01082864)[param_1 * 8] = (&DAT_ram_01082864)[param_1 * 8] + 1;
  return;
}


/* ---- disassembly ----
ram:000a3094  add -0x8,sp
ram:000a3096  st.w lp,0x4[sp]
ram:000a309a  st.w r29,0x0[sp]
ram:000a309e  mov r6,r29
ram:000a30a0  zxb r7
ram:000a30a2  mov r29,r16
ram:000a30a4  shl 0x4,r16
ram:000a30a6  mov r16,r17
ram:000a30a8  mov 0x1082864,r14
ram:000a30ae  mov r17,r15
ram:000a30b0  add r14,r15
ram:000a30b2  mov r7,r13
ram:000a30b4  sxb r13
ram:000a30b6  st.b r13,0x8[r15]
ram:000a30ba  mov r29,r11
ram:000a30bc  shl 0x4,r11
ram:000a30be  mov r11,r12
ram:000a30c0  mov 0x1082864,r17
ram:000a30c6  mov r12,r10
ram:000a30c8  add r17,r10
ram:000a30ca  ld.b 0x8[r10],r16
ram:000a30ce  cmp 0xf,r16
ram:000a30d0  ble 0x000a30f0
ram:000a30d2  mov r29,r14
ram:000a30d4  shl 0x4,r14
ram:000a30d6  mov r14,r15
ram:000a30d8  mov 0x1082864,r12
ram:000a30de  mov r15,r13
ram:000a30e0  add r12,r13
ram:000a30e2  ld.b 0x8[r13],r11
ram:000a30e6  movea -0x20,r0,r10
ram:000a30ea  or r10,r11
ram:000a30ec  st.b r11,0x8[r13]
ram:000a30f0  LAB_ram_000a30f0: mov r29,r6
ram:000a30f2  jarl 0x000a2cfa,lp
ram:000a30f6  mov r29,r6
ram:000a30f8  jarl 0x000a2f30,lp
ram:000a30fc  mov r29,r16
ram:000a30fe  shl 0x4,r16
ram:000a3100  mov r16,r17
ram:000a3102  mov 0x1082864,r14
ram:000a3108  mov r17,r15
ram:000a310a  add r14,r15
ram:000a310c  ld.hu 0x0[r15],r13
ram:000a3110  add 0x1,r13
ram:000a3112  st.h r13,0x0[r15]
ram:000a3116  ld.w 0x4[sp],lp
ram:000a311a  ld.w 0x0[sp],r29
ram:000a311e  add 0x8,sp
ram:000a3120  jmp [lp]
*/
