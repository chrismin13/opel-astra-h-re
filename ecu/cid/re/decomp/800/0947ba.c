// CMainPageCombo_dtor @ ram:000947ba  (100 bytes)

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
ram:000947ba  addi -0x14,sp,sp
ram:000947be  st.w lp,0x10[sp]
ram:000947c2  st.w r28,0xc[sp]
ram:000947c6  st.w r29,0x8[sp]
ram:000947ca  mov r6,r29
ram:000947cc  mov r7,r28
ram:000947ce  cmp r0,r29
ram:000947d0  be 0x0009480c
ram:000947d2  movea 0xec,r29,r6
ram:000947d6  mov 0x94730,r9
ram:000947dc  st.w r0,0x0[sp]
ram:000947e0  st.w r0,0x4[sp]
ram:000947e4  movea 0x12,r0,r7
ram:000947e8  movea 0x10,r0,r8
ram:000947ec  jarl 0x000af612,lp
ram:000947f0  mov 0xd44f8,r17
ram:000947f6  st.w r17,0x0[r29]
ram:000947fa  st.w r0,0x4[r29]
ram:000947fe  andi 0x1,r28,r16
ram:00094802  cmp r0,r16
ram:00094804  be 0x0009480c
ram:00094806  mov r29,r6
ram:00094808  jarl 0x000afd6e,lp
ram:0009480c  LAB_ram_0009480c: ld.w 0x10[sp],lp
ram:00094810  ld.w 0x8[sp],r29
ram:00094814  ld.w 0xc[sp],r28
ram:00094818  addi 0x14,sp,sp
ram:0009481c  jmp [lp]
*/
