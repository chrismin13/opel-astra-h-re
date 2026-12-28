// CTypewriter_dtor @ ram:0006463c  (126 bytes)

/* takes the object apart */

void CTypewriter_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000caf7c;
    *(undefined4 *)(param_1 + 0x488) = 0;
    CLensItem_dtor(param_1 + 0xca4,2);
    cxx_vec_delete_default(param_1 + 0x188,3,0xd4,Pool_Dtor1_copy,0,0);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c6fdc;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006463c  addi -0x14,sp,sp
ram:00064640  st.w lp,0x10[sp]
ram:00064644  st.w r28,0xc[sp]
ram:00064648  st.w r29,0x8[sp]
ram:0006464c  mov r6,r29
ram:0006464e  mov r7,r28
ram:00064650  cmp r0,r29
ram:00064652  be 0x000646a8
ram:00064654  mov 0xcaf7c,r17
ram:0006465a  st.w r17,0x2c[r29]
ram:0006465e  st.w r0,0x488[r29]
ram:00064662  movea 0xca4,r29,r6
ram:00064666  mov 0x2,r7
ram:00064668  jarl 0x0004a1a2,lp
ram:0006466c  movea 0x188,r29,r6
ram:00064670  mov 0x62836,r9
ram:00064676  st.w r0,0x0[sp]
ram:0006467a  st.w r0,0x4[sp]
ram:0006467e  mov 0x3,r7
ram:00064680  movea 0xd4,r0,r8
ram:00064684  jarl 0x000af612,lp
ram:00064688  mov 0xc6fdc,r16
ram:0006468e  st.w r16,0x2c[r29]
ram:00064692  st.w r0,0x78[r29]
ram:00064696  mov r29,r6
ram:00064698  mov 0x0,r7
ram:0006469a  jarl 0x000679d6,lp
ram:0006469e  shr 0x1,r28
ram:000646a0  bnc 0x000646a8
ram:000646a2  mov r29,r6
ram:000646a4  jarl 0x000afd6e,lp
ram:000646a8  LAB_ram_000646a8: ld.w 0xc[sp],r28
ram:000646ac  ld.w 0x8[sp],r29
ram:000646b0  ld.w 0x10[sp],lp
ram:000646b4  addi 0x14,sp,sp
ram:000646b8  jmp [lp]
*/
