// CTimerOptMenu_dtor @ ram:000829ac  (84 bytes)

/* Destructor */

void CTimerOptMenu_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    cxx_vec_delete_default(param_1 + 0x24,1,0x118,CTimerOptMenuEntry_dtor,0,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000829ac  addi -0x14,sp,sp
ram:000829b0  st.w lp,0x10[sp]
ram:000829b4  st.w r28,0xc[sp]
ram:000829b8  st.w r29,0x8[sp]
ram:000829bc  mov r6,r29
ram:000829be  mov r7,r28
ram:000829c0  cmp r0,r29
ram:000829c2  be 0x000829ee
ram:000829c4  movea 0x24,r29,r6
ram:000829c8  mov 0x82984,r9
ram:000829ce  st.w r0,0x0[sp]
ram:000829d2  st.w r0,0x4[sp]
ram:000829d6  mov 0x1,r7
ram:000829d8  movea 0x118,r0,r8
ram:000829dc  jarl 0x000b04c2,lp
ram:000829e0  andi 0x1,r28,r17
ram:000829e4  cmp r0,r17
ram:000829e6  be 0x000829ee
ram:000829e8  mov r29,r6
ram:000829ea  jarl 0x000b0c1e,lp
ram:000829ee  LAB_ram_000829ee: ld.w 0x10[sp],lp
ram:000829f2  ld.w 0x8[sp],r29
ram:000829f6  ld.w 0xc[sp],r28
ram:000829fa  addi 0x14,sp,sp
ram:000829fe  jmp [lp]
*/
