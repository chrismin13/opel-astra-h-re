// CMainPageCombo_dtor @ ram:000953ac  (100 bytes)

/* Destructor */

void CMainPageCombo_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    cxx_vec_delete_default(param_1 + 0x3b,0x12,0x10,CMainPageComboItem_dtor2,0,0);
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000953ac  addi -0x14,sp,sp
ram:000953b0  st.w lp,0x10[sp]
ram:000953b4  st.w r28,0xc[sp]
ram:000953b8  st.w r29,0x8[sp]
ram:000953bc  mov r6,r29
ram:000953be  mov r7,r28
ram:000953c0  cmp r0,r29
ram:000953c2  be 0x000953fe
ram:000953c4  movea 0xec,r29,r6
ram:000953c8  mov 0x95322,r9
ram:000953ce  st.w r0,0x0[sp]
ram:000953d2  st.w r0,0x4[sp]
ram:000953d6  movea 0x12,r0,r7
ram:000953da  movea 0x10,r0,r8
ram:000953de  jarl 0x000b04c2,lp
ram:000953e2  mov 0xd5688,r17
ram:000953e8  st.w r17,0x0[r29]
ram:000953ec  st.w r0,0x4[r29]
ram:000953f0  andi 0x1,r28,r16
ram:000953f4  cmp r0,r16
ram:000953f6  be 0x000953fe
ram:000953f8  mov r29,r6
ram:000953fa  jarl 0x000b0c1e,lp
ram:000953fe  LAB_ram_000953fe: ld.w 0x10[sp],lp
ram:00095402  ld.w 0x8[sp],r29
ram:00095406  ld.w 0xc[sp],r28
ram:0009540a  addi 0x14,sp,sp
ram:0009540e  jmp [lp]
*/
