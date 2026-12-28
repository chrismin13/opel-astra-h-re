// CTimerOptScreen_dtor @ ram:00082a6e  (140 bytes)

/* Destructor */

void CTimerOptScreen_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    cxx_vec_delete_default(param_1 + 0x10c,1,0x118,CTimerOptMenuEntry_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x36,3,0x110,CTimerOptItem_dtor,0,0);
    param_1[3] = &CWodPage_vt;
    param_1[4] = 0;
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082a6e  addi -0x14,sp,sp
ram:00082a72  st.w lp,0x10[sp]
ram:00082a76  st.w r28,0xc[sp]
ram:00082a7a  st.w r29,0x8[sp]
ram:00082a7e  mov r6,r29
ram:00082a80  mov r7,r28
ram:00082a82  cmp r0,r29
ram:00082a84  be 0x00082ae8
ram:00082a86  movea 0x430,r29,r6
ram:00082a8a  mov 0x82984,r9
ram:00082a90  st.w r0,0x0[sp]
ram:00082a94  st.w r0,0x4[sp]
ram:00082a98  mov 0x1,r7
ram:00082a9a  movea 0x118,r0,r8
ram:00082a9e  jarl 0x000b04c2,lp
ram:00082aa2  movea 0xd8,r29,r6
ram:00082aa6  mov 0x8288c,r9
ram:00082aac  st.w r0,0x0[sp]
ram:00082ab0  st.w r0,0x4[sp]
ram:00082ab4  mov 0x3,r7
ram:00082ab6  movea 0x110,r0,r8
ram:00082aba  jarl 0x000b04c2,lp
ram:00082abe  mov 0xd5688,r17
ram:00082ac4  st.w r17,0xc[r29]
ram:00082ac8  st.w r0,0x10[r29]
ram:00082acc  mov 0xd5718,r16
ram:00082ad2  st.w r16,0x0[r29]
ram:00082ad6  st.w r0,0x8[r29]
ram:00082ada  andi 0x1,r28,r15
ram:00082ade  cmp r0,r15
ram:00082ae0  be 0x00082ae8
ram:00082ae2  mov r29,r6
ram:00082ae4  jarl 0x000b0c1e,lp
ram:00082ae8  LAB_ram_00082ae8: ld.w 0x10[sp],lp
ram:00082aec  ld.w 0x8[sp],r29
ram:00082af0  ld.w 0xc[sp],r28
ram:00082af4  addi 0x14,sp,sp
ram:00082af8  jmp [lp]
*/
