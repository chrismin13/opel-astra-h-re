// CDisplayManager_dtor @ ram:0004e57e  (596 bytes)

/* takes the object apart */

void CDisplayManager_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    CPopupInfoStringPanel_dtor(param_1 + 0x175b8,2);
    CPopupInfoStringPanel_dtor(param_1 + 0x17430,2);
    CPopupInfoStringPanel_dtor(param_1 + 0x172a8,2);
    CPopupInfoStringPanel_dtor(param_1 + 0x17120,2);
    CPopupInfoStringPanel_dtor(param_1 + 0x16f98,2);
    CTestScreen_dtor(param_1 + 0x16f58,2);
    cxx_vec_delete_default(param_1 + 0x16458,7,400,CPageCtrlPanel_dtor,0,0);
    CMenuCtrlPanel_dtor(param_1 + 0x15da4,2);
    CPopupCtrlPanel_dtor(param_1 + 0x15c14,2);
    CItem_dtor(param_1 + 0x15b48,2);
    cxx_vec_delete_default(param_1 + 0x15818,6,0x88,Pool_Dtor1,0,0);
    cxx_vec_delete_default(param_1 + 0x15778,1,0xa0,Pool_Dtor2,0,0);
    cxx_vec_delete_default(param_1 + 0x147f8,0x10,0xf8,Pool_Dtor3,0,0);
    cxx_vec_delete_default(param_1 + 0x13858,5,800,Pool_Dtor4,0,0);
    cxx_vec_delete_default(il_tx_resend + param_1,10,0x24c,Pool_Dtor5,0,0);
    cxx_vec_delete_default(param_1 + 0x105ac,3,0x93c,Pool_Dtor6,0,0);
    cxx_vec_delete_default(param_1 + 0x1042c,3,0x80,Pool_Dtor7,0,0);
    cxx_vec_delete_default(param_1 + 0xc5ac,100,0xa0,Pool_Dtor8,0,0);
    cxx_vec_delete_default(param_1 + 0x9c6c,0x50,0x84,Pool_Dtor9,0,0);
    cxx_vec_delete_default(param_1 + 0x57ac,0x50,0xdc,Pool_Dtor10,0,0);
    cxx_vec_delete_default(param_1 + 0x4fb4,10,0xcc,Pool_Dtor11,0,0);
    cxx_vec_delete_default(param_1 + 4,100,0xcc,Pool_Dtor12,0,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004e57e  addi -0x14,sp,sp
ram:0004e582  st.w lp,0x10[sp]
ram:0004e586  st.w r28,0xc[sp]
ram:0004e58a  st.w r29,0x8[sp]
ram:0004e58e  mov r6,r29
ram:0004e590  mov r7,r28
ram:0004e592  cmp r0,r29
ram:0004e594  bne 0x0004e59a
ram:0004e596  jr 0x0004e7c0
ram:0004e59a  LAB_ram_0004e59a: movhi 0x1,r29,r6
ram:0004e59e  movea 0x75b8,r6,r6
ram:0004e5a2  mov 0x2,r7
ram:0004e5a4  jarl 0x00058e20,lp
ram:0004e5a8  movhi 0x1,r29,r6
ram:0004e5ac  movea 0x7430,r6,r6
ram:0004e5b0  mov 0x2,r7
ram:0004e5b2  jarl 0x00058e20,lp
ram:0004e5b6  movhi 0x1,r29,r6
ram:0004e5ba  movea 0x72a8,r6,r6
ram:0004e5be  mov 0x2,r7
ram:0004e5c0  jarl 0x00058e20,lp
ram:0004e5c4  movhi 0x1,r29,r6
ram:0004e5c8  movea 0x7120,r6,r6
ram:0004e5cc  mov 0x2,r7
ram:0004e5ce  jarl 0x00058e20,lp
ram:0004e5d2  movhi 0x1,r29,r6
ram:0004e5d6  movea 0x6f98,r6,r6
ram:0004e5da  mov 0x2,r7
ram:0004e5dc  jarl 0x00058e20,lp
ram:0004e5e0  movhi 0x1,r29,r6
ram:0004e5e4  movea 0x6f58,r6,r6
ram:0004e5e8  mov 0x2,r7
ram:0004e5ea  jarl 0x0005e83e,lp
ram:0004e5ee  movhi 0x1,r29,r6
ram:0004e5f2  movea 0x6458,r6,r6
ram:0004e5f6  mov 0x57d8a,r9
ram:0004e5fc  st.w r0,0x0[sp]
ram:0004e600  st.w r0,0x4[sp]
ram:0004e604  mov 0x7,r7
ram:0004e606  movea 0x190,r0,r8
ram:0004e60a  jarl 0x000af612,lp
ram:0004e60e  movhi 0x1,r29,r6
ram:0004e612  movea 0x5da4,r6,r6
ram:0004e616  mov 0x2,r7
ram:0004e618  jarl 0x00056224,lp
ram:0004e61c  movhi 0x1,r29,r6
ram:0004e620  movea 0x5c14,r6,r6
ram:0004e624  mov 0x2,r7
ram:0004e626  jarl 0x0005864c,lp
ram:0004e62a  movhi 0x1,r29,r6
ram:0004e62e  movea 0x5b48,r6,r6
ram:0004e632  mov 0x2,r7
ram:0004e634  jarl 0x0005f434,lp
ram:0004e638  movhi 0x1,r29,r6
ram:0004e63c  movea 0x5818,r6,r6
ram:0004e640  mov 0x4e2f6,r9
ram:0004e646  st.w r0,0x0[sp]
ram:0004e64a  st.w r0,0x4[sp]
ram:0004e64e  mov 0x6,r7
ram:0004e650  movea 0x88,r0,r8
ram:0004e654  jarl 0x000af612,lp
ram:0004e658  movhi 0x1,r29,r6
ram:0004e65c  movea 0x5778,r6,r6
ram:0004e660  mov 0x4e32c,r9
ram:0004e666  st.w r0,0x0[sp]
ram:0004e66a  st.w r0,0x4[sp]
ram:0004e66e  mov 0x1,r7
ram:0004e670  movea 0xa0,r0,r8
ram:0004e674  jarl 0x000af612,lp
ram:0004e678  movhi 0x1,r29,r6
ram:0004e67c  movea 0x47f8,r6,r6
ram:0004e680  mov 0x4e362,r9
ram:0004e686  st.w r0,0x0[sp]
ram:0004e68a  st.w r0,0x4[sp]
ram:0004e68e  movea 0x10,r0,r7
ram:0004e692  movea 0xf8,r0,r8
ram:0004e696  jarl 0x000af612,lp
ram:0004e69a  movhi 0x1,r29,r6
ram:0004e69e  movea 0x3858,r6,r6
ram:0004e6a2  mov 0x4e398,r9
ram:0004e6a8  st.w r0,0x0[sp]
ram:0004e6ac  st.w r0,0x4[sp]
ram:0004e6b0  mov 0x5,r7
ram:0004e6b2  movea 0x320,r0,r8
ram:0004e6b6  jarl 0x000af612,lp
ram:0004e6ba  movhi 0x1,r29,r6
ram:0004e6be  movea 0x2160,r6,r6
ram:0004e6c2  mov 0x4e3ce,r9
ram:0004e6c8  st.w r0,0x0[sp]
ram:0004e6cc  st.w r0,0x4[sp]
ram:0004e6d0  mov 0xa,r7
ram:0004e6d2  movea 0x24c,r0,r8
ram:0004e6d6  jarl 0x000af612,lp
ram:0004e6da  movhi 0x1,r29,r6
ram:0004e6de  movea 0x5ac,r6,r6
ram:0004e6e2  mov 0x4e404,r9
ram:0004e6e8  st.w r0,0x0[sp]
ram:0004e6ec  st.w r0,0x4[sp]
ram:0004e6f0  mov 0x3,r7
ram:0004e6f2  movea 0x93c,r0,r8
ram:0004e6f6  jarl 0x000af612,lp
ram:0004e6fa  movhi 0x1,r29,r6
ram:0004e6fe  movea 0x42c,r6,r6
ram:0004e702  mov 0x4e43a,r9
ram:0004e708  st.w r0,0x0[sp]
ram:0004e70c  st.w r0,0x4[sp]
ram:0004e710  mov 0x3,r7
ram:0004e712  movea 0x80,r0,r8
ram:0004e716  jarl 0x000af612,lp
ram:0004e71a  movhi 0x1,r29,r6
ram:0004e71e  movea -0x3a54,r6,r6
ram:0004e722  mov 0x4e470,r9
ram:0004e728  st.w r0,0x0[sp]
ram:0004e72c  st.w r0,0x4[sp]
ram:0004e730  movea 0x64,r0,r7
ram:0004e734  movea 0xa0,r0,r8
ram:0004e738  jarl 0x000af612,lp
ram:0004e73c  movhi 0x1,r29,r6
ram:0004e740  movea -0x6394,r6,r6
ram:0004e744  mov 0x4e4a6,r9
ram:0004e74a  st.w r0,0x0[sp]
ram:0004e74e  st.w r0,0x4[sp]
ram:0004e752  movea 0x50,r0,r7
ram:0004e756  movea 0x84,r0,r8
ram:0004e75a  jarl 0x000af612,lp
ram:0004e75e  movea 0x57ac,r29,r6
ram:0004e762  mov 0x4e4dc,r9
ram:0004e768  st.w r0,0x0[sp]
ram:0004e76c  st.w r0,0x4[sp]
ram:0004e770  movea 0x50,r0,r7
ram:0004e774  movea 0xdc,r0,r8
ram:0004e778  jarl 0x000af612,lp
ram:0004e77c  movea 0x4fb4,r29,r6
ram:0004e780  mov 0x4e512,r9
ram:0004e786  st.w r0,0x0[sp]
ram:0004e78a  st.w r0,0x4[sp]
ram:0004e78e  mov 0xa,r7
ram:0004e790  movea 0xcc,r0,r8
ram:0004e794  jarl 0x000af612,lp
ram:0004e798  movea 0x4,r29,r6
ram:0004e79c  mov 0x4e548,r9
ram:0004e7a2  st.w r0,0x0[sp]
ram:0004e7a6  st.w r0,0x4[sp]
ram:0004e7aa  movea 0x64,r0,r7
ram:0004e7ae  movea 0xcc,r0,r8
ram:0004e7b2  jarl 0x000af612,lp
ram:0004e7b6  shr 0x1,r28
ram:0004e7b8  bnc 0x0004e7c0
ram:0004e7ba  mov r29,r6
ram:0004e7bc  jarl 0x000afd6e,lp
ram:0004e7c0  LAB_ram_0004e7c0: ld.w 0xc[sp],r28
ram:0004e7c4  ld.w 0x8[sp],r29
ram:0004e7c8  ld.w 0x10[sp],lp
ram:0004e7cc  addi 0x14,sp,sp
ram:0004e7d0  jmp [lp]
*/
