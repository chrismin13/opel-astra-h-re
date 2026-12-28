// CInfoText80_ctor @ ram:000502ce  (76 bytes)

/* text of up to 80 characters */

undefined1 * CInfoText80_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0xb4), param_1 != (undefined1 *)0x0)) {
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000c89f8;
    *param_1 = 0x28;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000502ce  add -0x4,sp
ram:000502d0  st.w lp,0x0[sp]
ram:000502d4  cmp r0,r6
ram:000502d6  bne 0x000502e6
ram:000502d8  movea 0xb4,r0,r6
ram:000502dc  jarl 0x000b0a9c,lp
ram:000502e0  mov r10,r6
ram:000502e2  cmp r0,r6
ram:000502e4  be 0x00050310
ram:000502e6  LAB_ram_000502e6: movea 0x28,r0,r16
ram:000502ea  st.b r0,0x1[r6]
ram:000502ee  st.w r0,0x4[r6]
ram:000502f2  st.b r0,0x8[r6]
ram:000502f6  st.b r0,0x9[r6]
ram:000502fa  st.b r0,0xa[r6]
ram:000502fe  mov 0xc89f8,r15
ram:00050304  st.w r15,0xc[r6]
ram:00050308  st.b r16,0x0[r6]
ram:0005030c  st.h r0,0x10[r6]
ram:00050310  LAB_ram_00050310: ld.w 0x0[sp],lp
ram:00050314  mov r6,r10
ram:00050316  add 0x4,sp
ram:00050318  jmp [lp]
*/
