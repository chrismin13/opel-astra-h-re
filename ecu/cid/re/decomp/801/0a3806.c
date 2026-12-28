// CLanguage_ctor @ ram:000a3806  (50 bytes)

/* Start values: language 1, language set 0x37FF */

undefined4 * CLanguage_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(8), param_1 != (undefined4 *)0x0)) {
    *param_1 = 1;
    *(undefined2 *)(param_1 + 1) = 0x37ff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000a3806  add -0x4,sp
ram:000a3808  st.w lp,0x0[sp]
ram:000a380c  cmp r0,r6
ram:000a380e  bne 0x000a381e
ram:000a3810  mov 0x8,r6
ram:000a3812  jarl 0x000b0a9c,lp
ram:000a3816  mov r10,r11
ram:000a3818  mov r11,r6
ram:000a381a  cmp r0,r6
ram:000a381c  be 0x000a382c
ram:000a381e  LAB_ram_000a381e: mov 0x1,r17
ram:000a3820  st.w r17,0x0[r6]
ram:000a3824  movea 0x37ff,r0,r16
ram:000a3828  st.h r16,0x4[r6]
ram:000a382c  LAB_ram_000a382c: mov r6,r11
ram:000a382e  mov r11,r10
ram:000a3830  ld.w 0x0[sp],lp
ram:000a3834  add 0x4,sp
ram:000a3836  jmp [lp]
*/
