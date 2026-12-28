// CBcResetAllItem_dtor @ ram:00077fe4  (48 bytes)

/* Destructor */

void CBcResetAllItem_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CBcResetAllItem_vt;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00077fe4  add -0x4,sp
ram:00077fe6  st.w lp,0x0[sp]
ram:00077fea  mov r6,r10
ram:00077fec  cmp r0,r10
ram:00077fee  be 0x0007800c
ram:00077ff0  mov 0xd16d4,r17
ram:00077ff6  st.w r17,0x0[r10]
ram:00077ffa  st.w r0,0x110[r10]
ram:00077ffe  andi 0x1,r7,r16
ram:00078002  cmp r0,r16
ram:00078004  be 0x0007800c
ram:00078006  mov r10,r6
ram:00078008  jarl 0x000b0c1e,lp
ram:0007800c  LAB_ram_0007800c: ld.w 0x0[sp],lp
ram:00078010  add 0x4,sp
ram:00078012  jmp [lp]
*/
