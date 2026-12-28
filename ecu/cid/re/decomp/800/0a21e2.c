// Swc_OnRoller @ ram:000a21e2  (142 bytes)

/* Signed 5-bit value */

void Swc_OnRoller(int param_1,undefined1 param_2)

{
  *(undefined1 *)(&DAT_ram_0108286c + param_1 * 4) = param_2;
  if ('\x0f' < *(char *)(&DAT_ram_0108286c + param_1 * 4)) {
    *(byte *)(&DAT_ram_0108286c + param_1 * 4) = *(byte *)(&DAT_ram_0108286c + param_1 * 4) | 0xe0;
  }
  Swc_BuildEvent(param_1);
  Swc_Handle(param_1);
  (&DAT_ram_01082864)[param_1 * 8] = (&DAT_ram_01082864)[param_1 * 8] + 1;
  return;
}


/* ---- disassembly ----
ram:000a21e2  add -0x8,sp
ram:000a21e4  st.w lp,0x4[sp]
ram:000a21e8  st.w r29,0x0[sp]
ram:000a21ec  mov r6,r29
ram:000a21ee  zxb r7
ram:000a21f0  mov r29,r16
ram:000a21f2  shl 0x4,r16
ram:000a21f4  mov r16,r17
ram:000a21f6  mov 0x1082864,r14
ram:000a21fc  mov r17,r15
ram:000a21fe  add r14,r15
ram:000a2200  mov r7,r13
ram:000a2202  sxb r13
ram:000a2204  st.b r13,0x8[r15]
ram:000a2208  mov r29,r11
ram:000a220a  shl 0x4,r11
ram:000a220c  mov r11,r12
ram:000a220e  mov 0x1082864,r17
ram:000a2214  mov r12,r10
ram:000a2216  add r17,r10
ram:000a2218  ld.b 0x8[r10],r16
ram:000a221c  cmp 0xf,r16
ram:000a221e  ble 0x000a223e
ram:000a2220  mov r29,r14
ram:000a2222  shl 0x4,r14
ram:000a2224  mov r14,r15
ram:000a2226  mov 0x1082864,r12
ram:000a222c  mov r15,r13
ram:000a222e  add r12,r13
ram:000a2230  ld.b 0x8[r13],r11
ram:000a2234  movea -0x20,r0,r10
ram:000a2238  or r10,r11
ram:000a223a  st.b r11,0x8[r13]
ram:000a223e  LAB_ram_000a223e: mov r29,r6
ram:000a2240  jarl 0x000a1e48,lp
ram:000a2244  mov r29,r6
ram:000a2246  jarl 0x000a207e,lp
ram:000a224a  mov r29,r16
ram:000a224c  shl 0x4,r16
ram:000a224e  mov r16,r17
ram:000a2250  mov 0x1082864,r14
ram:000a2256  mov r17,r15
ram:000a2258  add r14,r15
ram:000a225a  ld.hu 0x0[r15],r13
ram:000a225e  add 0x1,r13
ram:000a2260  st.h r13,0x0[r15]
ram:000a2264  ld.w 0x4[sp],lp
ram:000a2268  ld.w 0x0[sp],r29
ram:000a226c  add 0x8,sp
ram:000a226e  jmp [lp]
*/
