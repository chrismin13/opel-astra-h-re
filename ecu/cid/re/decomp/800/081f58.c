// CTimerOptPage_dtor @ ram:00081f58  (98 bytes)

/* Destructor */

void CTimerOptPage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    cxx_vec_delete_default(param_1 + 0x33,3,0x110,CTimerOptItem_dtor,0,0);
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00081f58  addi -0x14,sp,sp
ram:00081f5c  st.w lp,0x10[sp]
ram:00081f60  st.w r28,0xc[sp]
ram:00081f64  st.w r29,0x8[sp]
ram:00081f68  mov r6,r29
ram:00081f6a  mov r7,r28
ram:00081f6c  cmp r0,r29
ram:00081f6e  be 0x00081fa8
ram:00081f70  movea 0xcc,r29,r6
ram:00081f74  mov 0x81dde,r9
ram:00081f7a  st.w r0,0x0[sp]
ram:00081f7e  st.w r0,0x4[sp]
ram:00081f82  mov 0x3,r7
ram:00081f84  movea 0x110,r0,r8
ram:00081f88  jarl 0x000af612,lp
ram:00081f8c  mov 0xd44f8,r17
ram:00081f92  st.w r17,0x0[r29]
ram:00081f96  st.w r0,0x4[r29]
ram:00081f9a  andi 0x1,r28,r16
ram:00081f9e  cmp r0,r16
ram:00081fa0  be 0x00081fa8
ram:00081fa2  mov r29,r6
ram:00081fa4  jarl 0x000afd6e,lp
ram:00081fa8  LAB_ram_00081fa8: ld.w 0x10[sp],lp
ram:00081fac  ld.w 0x8[sp],r29
ram:00081fb0  ld.w 0xc[sp],r28
ram:00081fb4  addi 0x14,sp,sp
ram:00081fb8  jmp [lp]
*/
