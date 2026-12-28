// CTimerOptMenu_dtor @ ram:00081efe  (84 bytes)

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
ram:00081efe  addi -0x14,sp,sp
ram:00081f02  st.w lp,0x10[sp]
ram:00081f06  st.w r28,0xc[sp]
ram:00081f0a  st.w r29,0x8[sp]
ram:00081f0e  mov r6,r29
ram:00081f10  mov r7,r28
ram:00081f12  cmp r0,r29
ram:00081f14  be 0x00081f40
ram:00081f16  movea 0x24,r29,r6
ram:00081f1a  mov 0x81ed6,r9
ram:00081f20  st.w r0,0x0[sp]
ram:00081f24  st.w r0,0x4[sp]
ram:00081f28  mov 0x1,r7
ram:00081f2a  movea 0x118,r0,r8
ram:00081f2e  jarl 0x000af612,lp
ram:00081f32  andi 0x1,r28,r17
ram:00081f36  cmp r0,r17
ram:00081f38  be 0x00081f40
ram:00081f3a  mov r29,r6
ram:00081f3c  jarl 0x000afd6e,lp
ram:00081f40  LAB_ram_00081f40: ld.w 0x10[sp],lp
ram:00081f44  ld.w 0x8[sp],r29
ram:00081f48  ld.w 0xc[sp],r28
ram:00081f4c  addi 0x14,sp,sp
ram:00081f50  jmp [lp]
*/
