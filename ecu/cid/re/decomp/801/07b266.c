// CTestPage_dtor @ ram:0007b266  (140 bytes)

/* Destructor */

void CTestPage_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestLineItem_dtor0,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestIconItem_dtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007b266  addi -0x14,sp,sp
ram:0007b26a  st.w lp,0x10[sp]
ram:0007b26e  st.w r28,0xc[sp]
ram:0007b272  st.w r29,0x8[sp]
ram:0007b276  mov r6,r29
ram:0007b278  mov r7,r28
ram:0007b27a  cmp r0,r29
ram:0007b27c  be 0x0007b2e0
ram:0007b27e  mov 0xd5688,r17
ram:0007b284  st.w r17,0x6d8[r29]
ram:0007b288  st.w r0,0x6dc[r29]
ram:0007b28c  movea 0x188,r29,r6
ram:0007b290  mov 0x7b1c6,r9
ram:0007b296  st.w r0,0x0[sp]
ram:0007b29a  st.w r0,0x4[sp]
ram:0007b29e  mov 0x5,r7
ram:0007b2a0  movea 0x110,r0,r8
ram:0007b2a4  jarl 0x000b04c2,lp
ram:0007b2a8  movea 0x148,r29,r6
ram:0007b2ac  mov 0x7b13e,r9
ram:0007b2b2  st.w r0,0x0[sp]
ram:0007b2b6  st.w r0,0x4[sp]
ram:0007b2ba  mov 0x4,r7
ram:0007b2bc  movea 0x10,r0,r8
ram:0007b2c0  jarl 0x000b04c2,lp
ram:0007b2c4  mov 0xd5718,r16
ram:0007b2ca  st.w r16,0x0[r29]
ram:0007b2ce  st.w r0,0x8[r29]
ram:0007b2d2  andi 0x1,r28,r15
ram:0007b2d6  cmp r0,r15
ram:0007b2d8  be 0x0007b2e0
ram:0007b2da  mov r29,r6
ram:0007b2dc  jarl 0x000b0c1e,lp
ram:0007b2e0  LAB_ram_0007b2e0: ld.w 0x10[sp],lp
ram:0007b2e4  ld.w 0x8[sp],r29
ram:0007b2e8  ld.w 0xc[sp],r28
ram:0007b2ec  addi 0x14,sp,sp
ram:0007b2f0  jmp [lp]
*/
