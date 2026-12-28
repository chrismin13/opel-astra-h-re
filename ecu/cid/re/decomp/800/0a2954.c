// CLanguage_ctor @ ram:000a2954  (50 bytes)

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
ram:000a2954  add -0x4,sp
ram:000a2956  st.w lp,0x0[sp]
ram:000a295a  cmp r0,r6
ram:000a295c  bne 0x000a296c
ram:000a295e  mov 0x8,r6
ram:000a2960  jarl 0x000afbec,lp
ram:000a2964  mov r10,r11
ram:000a2966  mov r11,r6
ram:000a2968  cmp r0,r6
ram:000a296a  be 0x000a297a
ram:000a296c  LAB_ram_000a296c: mov 0x1,r17
ram:000a296e  st.w r17,0x0[r6]
ram:000a2972  movea 0x37ff,r0,r16
ram:000a2976  st.h r16,0x4[r6]
ram:000a297a  LAB_ram_000a297a: mov r6,r11
ram:000a297c  mov r11,r10
ram:000a297e  ld.w 0x0[sp],lp
ram:000a2982  add 0x4,sp
ram:000a2984  jmp [lp]
*/
