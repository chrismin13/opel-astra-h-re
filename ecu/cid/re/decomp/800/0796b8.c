// CBcResetAllItem_dtor2 @ ram:000796b8  (48 bytes)

/* Destructor */

void CBcResetAllItem_dtor2(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CBcScreenResetText_vt;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000796b8  add -0x4,sp
ram:000796ba  st.w lp,0x0[sp]
ram:000796be  mov r6,r10
ram:000796c0  cmp r0,r10
ram:000796c2  be 0x000796e0
ram:000796c4  mov 0xd09e0,r17
ram:000796ca  st.w r17,0x0[r10]
ram:000796ce  st.w r0,0x110[r10]
ram:000796d2  andi 0x1,r7,r16
ram:000796d6  cmp r0,r16
ram:000796d8  be 0x000796e0
ram:000796da  mov r10,r6
ram:000796dc  jarl 0x000afd6e,lp
ram:000796e0  LAB_ram_000796e0: ld.w 0x0[sp],lp
ram:000796e4  add 0x4,sp
ram:000796e6  jmp [lp]
*/
