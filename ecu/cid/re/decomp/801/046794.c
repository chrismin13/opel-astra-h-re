// TempCalc_dtor @ ram:00046794  (48 bytes)

/* Resets the vtable to CB7DC and frees */

void TempCalc_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000c7580;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00046794  add -0x4,sp
ram:00046796  st.w lp,0x0[sp]
ram:0004679a  mov r6,r10
ram:0004679c  cmp r0,r10
ram:0004679e  be 0x000467bc
ram:000467a0  mov 0xc7580,r17
ram:000467a6  st.w r17,0x0[r10]
ram:000467aa  st.w r0,0x8[r10]
ram:000467ae  andi 0x1,r7,r16
ram:000467b2  cmp r0,r16
ram:000467b4  be 0x000467bc
ram:000467b6  mov r10,r6
ram:000467b8  jarl 0x000b0c1e,lp
ram:000467bc  LAB_ram_000467bc: ld.w 0x0[sp],lp
ram:000467c0  add 0x4,sp
ram:000467c2  jmp [lp]
*/
