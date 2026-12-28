// CTimerOptPage_dtor @ ram:00082a06  (98 bytes)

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
ram:00082a06  addi -0x14,sp,sp
ram:00082a0a  st.w lp,0x10[sp]
ram:00082a0e  st.w r28,0xc[sp]
ram:00082a12  st.w r29,0x8[sp]
ram:00082a16  mov r6,r29
ram:00082a18  mov r7,r28
ram:00082a1a  cmp r0,r29
ram:00082a1c  be 0x00082a56
ram:00082a1e  movea 0xcc,r29,r6
ram:00082a22  mov 0x8288c,r9
ram:00082a28  st.w r0,0x0[sp]
ram:00082a2c  st.w r0,0x4[sp]
ram:00082a30  mov 0x3,r7
ram:00082a32  movea 0x110,r0,r8
ram:00082a36  jarl 0x000b04c2,lp
ram:00082a3a  mov 0xd5688,r17
ram:00082a40  st.w r17,0x0[r29]
ram:00082a44  st.w r0,0x4[r29]
ram:00082a48  andi 0x1,r28,r16
ram:00082a4c  cmp r0,r16
ram:00082a4e  be 0x00082a56
ram:00082a50  mov r29,r6
ram:00082a52  jarl 0x000b0c1e,lp
ram:00082a56  LAB_ram_00082a56: ld.w 0x10[sp],lp
ram:00082a5a  ld.w 0x8[sp],r29
ram:00082a5e  ld.w 0xc[sp],r28
ram:00082a62  addi 0x14,sp,sp
ram:00082a66  jmp [lp]
*/
