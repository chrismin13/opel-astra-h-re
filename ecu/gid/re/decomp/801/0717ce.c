// FUN_ram_000717ce @ ram:000717ce  (22 bytes)

undefined1 * FUN_ram_000717ce(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_3 = *param_2;
  *param_1 = *(undefined1 *)((int)param_2 + 0xd);
  return param_1;
}


/* ---- disassembly ----
ram:000717ce  ld.hu 0x0[r7],r17
ram:000717d2  st.h r17,0x0[r8]
ram:000717d6  ld.bu 0xd[r7],r16
ram:000717da  st.b r16,0x0[r6]
ram:000717de  mov r6,r11
ram:000717e0  mov r11,r10
ram:000717e2  jmp [lp]
*/
