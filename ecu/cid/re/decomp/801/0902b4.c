// CMainPageBase_dtor @ ram:000902b4  (98 bytes)

/* Destructor */

void CMainPageBase_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    cxx_vec_delete_default(param_1 + 0x23,5,0x10,CMainItem_dtor2,0,0);
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000902b4  addi -0x14,sp,sp
ram:000902b8  st.w lp,0x10[sp]
ram:000902bc  st.w r28,0xc[sp]
ram:000902c0  st.w r29,0x8[sp]
ram:000902c4  mov r6,r29
ram:000902c6  mov r7,r28
ram:000902c8  cmp r0,r29
ram:000902ca  be 0x00090304
ram:000902cc  movea 0x8c,r29,r6
ram:000902d0  mov 0x901b8,r9
ram:000902d6  st.w r0,0x0[sp]
ram:000902da  st.w r0,0x4[sp]
ram:000902de  mov 0x5,r7
ram:000902e0  movea 0x10,r0,r8
ram:000902e4  jarl 0x000b04c2,lp
ram:000902e8  mov 0xd5688,r17
ram:000902ee  st.w r17,0x0[r29]
ram:000902f2  st.w r0,0x4[r29]
ram:000902f6  andi 0x1,r28,r16
ram:000902fa  cmp r0,r16
ram:000902fc  be 0x00090304
ram:000902fe  mov r29,r6
ram:00090300  jarl 0x000b0c1e,lp
ram:00090304  LAB_ram_00090304: ld.w 0x10[sp],lp
ram:00090308  ld.w 0x8[sp],r29
ram:0009030c  ld.w 0xc[sp],r28
ram:00090310  addi 0x14,sp,sp
ram:00090314  jmp [lp]
*/
