// CTimerOptScreen_dtor @ ram:00081fc0  (140 bytes)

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
ram:00081fc0  addi -0x14,sp,sp
ram:00081fc4  st.w lp,0x10[sp]
ram:00081fc8  st.w r28,0xc[sp]
ram:00081fcc  st.w r29,0x8[sp]
ram:00081fd0  mov r6,r29
ram:00081fd2  mov r7,r28
ram:00081fd4  cmp r0,r29
ram:00081fd6  be 0x0008203a
ram:00081fd8  movea 0x430,r29,r6
ram:00081fdc  mov 0x81ed6,r9
ram:00081fe2  st.w r0,0x0[sp]
ram:00081fe6  st.w r0,0x4[sp]
ram:00081fea  mov 0x1,r7
ram:00081fec  movea 0x118,r0,r8
ram:00081ff0  jarl 0x000af612,lp
ram:00081ff4  movea 0xd8,r29,r6
ram:00081ff8  mov 0x81dde,r9
ram:00081ffe  st.w r0,0x0[sp]
ram:00082002  st.w r0,0x4[sp]
ram:00082006  mov 0x3,r7
ram:00082008  movea 0x110,r0,r8
ram:0008200c  jarl 0x000af612,lp
ram:00082010  mov 0xd44f8,r17
ram:00082016  st.w r17,0xc[r29]
ram:0008201a  st.w r0,0x10[r29]
ram:0008201e  mov 0xd4588,r16
ram:00082024  st.w r16,0x0[r29]
ram:00082028  st.w r0,0x8[r29]
ram:0008202c  andi 0x1,r28,r15
ram:00082030  cmp r0,r15
ram:00082032  be 0x0008203a
ram:00082034  mov r29,r6
ram:00082036  jarl 0x000afd6e,lp
ram:0008203a  LAB_ram_0008203a: ld.w 0x10[sp],lp
ram:0008203e  ld.w 0x8[sp],r29
ram:00082042  ld.w 0xc[sp],r28
ram:00082046  addi 0x14,sp,sp
ram:0008204a  jmp [lp]
*/
