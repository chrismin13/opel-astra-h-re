// TempCalc_dtor @ ram:0004668a  (48 bytes)

/* Resets the vtable to CB7DC and frees */

void TempCalc_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000c6644;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004668a  add -0x4,sp
ram:0004668c  st.w lp,0x0[sp]
ram:00046690  mov r6,r10
ram:00046692  cmp r0,r10
ram:00046694  be 0x000466b2
ram:00046696  mov 0xc6644,r17
ram:0004669c  st.w r17,0x0[r10]
ram:000466a0  st.w r0,0x8[r10]
ram:000466a4  andi 0x1,r7,r16
ram:000466a8  cmp r0,r16
ram:000466aa  be 0x000466b2
ram:000466ac  mov r10,r6
ram:000466ae  jarl 0x000afd6e,lp
ram:000466b2  LAB_ram_000466b2: ld.w 0x0[sp],lp
ram:000466b6  add 0x4,sp
ram:000466b8  jmp [lp]
*/
