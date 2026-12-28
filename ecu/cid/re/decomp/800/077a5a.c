// CBcResetAllItem_dtor @ ram:00077a5a  (48 bytes)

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
ram:00077a5a  add -0x4,sp
ram:00077a5c  st.w lp,0x0[sp]
ram:00077a60  mov r6,r10
ram:00077a62  cmp r0,r10
ram:00077a64  be 0x00077a82
ram:00077a66  mov 0xd0680,r17
ram:00077a6c  st.w r17,0x0[r10]
ram:00077a70  st.w r0,0x110[r10]
ram:00077a74  andi 0x1,r7,r16
ram:00077a78  cmp r0,r16
ram:00077a7a  be 0x00077a82
ram:00077a7c  mov r10,r6
ram:00077a7e  jarl 0x000afd6e,lp
ram:00077a82  LAB_ram_00077a82: ld.w 0x0[sp],lp
ram:00077a86  add 0x4,sp
ram:00077a88  jmp [lp]
*/
