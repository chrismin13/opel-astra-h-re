// Swc_OnButton @ ram:000a2270  (134 bytes)

/* Counts while pressed */

void Swc_OnButton(int param_1)

{
  (&DAT_ram_0108286c)[param_1 * 4] = 0;
  Swc_BuildEvent(param_1);
  Swc_Handle(param_1);
  if ((&DAT_ram_01082864)[param_1 * 8] == -1) {
    (&DAT_ram_01082864)[param_1 * 8] = 0xffff;
  }
  else {
    (&DAT_ram_01082864)[param_1 * 8] = (&DAT_ram_01082864)[param_1 * 8] + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000a2270  add -0x8,sp
ram:000a2272  st.w lp,0x4[sp]
ram:000a2276  st.w r29,0x0[sp]
ram:000a227a  mov r6,r29
ram:000a227c  mov r29,r16
ram:000a227e  shl 0x4,r16
ram:000a2280  mov r16,r17
ram:000a2282  mov 0x1082864,r14
ram:000a2288  mov r17,r15
ram:000a228a  add r14,r15
ram:000a228c  st.w r0,0x8[r15]
ram:000a2290  mov r29,r6
ram:000a2292  jarl 0x000a1e48,lp
ram:000a2296  mov r29,r6
ram:000a2298  jarl 0x000a207e,lp
ram:000a229c  mov r29,r12
ram:000a229e  shl 0x4,r12
ram:000a22a0  mov r12,r13
ram:000a22a2  mov 0x1082864,r10
ram:000a22a8  mov r13,r11
ram:000a22aa  add r10,r11
ram:000a22ac  ld.hu 0x0[r11],r17
ram:000a22b0  xori 0xffff,r17,r0
ram:000a22b4  be 0x000a22d2
ram:000a22b6  mov r29,r15
ram:000a22b8  shl 0x4,r15
ram:000a22ba  mov r15,r16
ram:000a22bc  mov 0x1082864,r13
ram:000a22c2  mov r16,r14
ram:000a22c4  add r13,r14
ram:000a22c6  ld.hu 0x0[r14],r12
ram:000a22ca  add 0x1,r12
ram:000a22cc  st.h r12,0x0[r14]
ram:000a22d0  br 0x000a22ea
ram:000a22d2  LAB_ram_000a22d2: mov r29,r10
ram:000a22d4  shl 0x4,r10
ram:000a22d6  mov r10,r11
ram:000a22d8  mov 0x1082864,r16
ram:000a22de  mov r11,r17
ram:000a22e0  add r16,r17
ram:000a22e2  ori 0xffff,r0,r15
ram:000a22e6  st.h r15,0x0[r17]
ram:000a22ea  LAB_ram_000a22ea: ld.w 0x4[sp],lp
ram:000a22ee  ld.w 0x0[sp],r29
ram:000a22f2  add 0x8,sp
ram:000a22f4  jmp [lp]
*/
