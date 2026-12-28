// CDisplayManager_dtor @ ram:0004e688  (596 bytes)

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
ram:0004e688  addi -0x14,sp,sp
ram:0004e68c  st.w lp,0x10[sp]
ram:0004e690  st.w r28,0xc[sp]
ram:0004e694  st.w r29,0x8[sp]
ram:0004e698  mov r6,r29
ram:0004e69a  mov r7,r28
ram:0004e69c  cmp r0,r29
ram:0004e69e  bne 0x0004e6a4
ram:0004e6a0  jr 0x0004e8ca
ram:0004e6a4  LAB_ram_0004e6a4: movhi 0x1,r29,r6
ram:0004e6a8  movea 0x75b8,r6,r6
ram:0004e6ac  mov 0x2,r7
ram:0004e6ae  jarl 0x00058f42,lp
ram:0004e6b2  movhi 0x1,r29,r6
ram:0004e6b6  movea 0x7430,r6,r6
ram:0004e6ba  mov 0x2,r7
ram:0004e6bc  jarl 0x00058f42,lp
ram:0004e6c0  movhi 0x1,r29,r6
ram:0004e6c4  movea 0x72a8,r6,r6
ram:0004e6c8  mov 0x2,r7
ram:0004e6ca  jarl 0x00058f42,lp
ram:0004e6ce  movhi 0x1,r29,r6
ram:0004e6d2  movea 0x7120,r6,r6
ram:0004e6d6  mov 0x2,r7
ram:0004e6d8  jarl 0x00058f42,lp
ram:0004e6dc  movhi 0x1,r29,r6
ram:0004e6e0  movea 0x6f98,r6,r6
ram:0004e6e4  mov 0x2,r7
ram:0004e6e6  jarl 0x00058f42,lp
ram:0004e6ea  movhi 0x1,r29,r6
ram:0004e6ee  movea 0x6f58,r6,r6
ram:0004e6f2  mov 0x2,r7
ram:0004e6f4  jarl 0x0005e960,lp
ram:0004e6f8  movhi 0x1,r29,r6
ram:0004e6fc  movea 0x6458,r6,r6
ram:0004e700  mov 0x57eac,r9
ram:0004e706  st.w r0,0x0[sp]
ram:0004e70a  st.w r0,0x4[sp]
ram:0004e70e  mov 0x7,r7
ram:0004e710  movea 0x190,r0,r8
ram:0004e714  jarl 0x000b04c2,lp
ram:0004e718  movhi 0x1,r29,r6
ram:0004e71c  movea 0x5da4,r6,r6
ram:0004e720  mov 0x2,r7
ram:0004e722  jarl 0x00056346,lp
ram:0004e726  movhi 0x1,r29,r6
ram:0004e72a  movea 0x5c14,r6,r6
ram:0004e72e  mov 0x2,r7
ram:0004e730  jarl 0x0005876e,lp
ram:0004e734  movhi 0x1,r29,r6
ram:0004e738  movea 0x5b48,r6,r6
ram:0004e73c  mov 0x2,r7
ram:0004e73e  jarl 0x0005f556,lp
ram:0004e742  movhi 0x1,r29,r6
ram:0004e746  movea 0x5818,r6,r6
ram:0004e74a  mov 0x4e400,r9
ram:0004e750  st.w r0,0x0[sp]
ram:0004e754  st.w r0,0x4[sp]
ram:0004e758  mov 0x6,r7
ram:0004e75a  movea 0x88,r0,r8
ram:0004e75e  jarl 0x000b04c2,lp
ram:0004e762  movhi 0x1,r29,r6
ram:0004e766  movea 0x5778,r6,r6
ram:0004e76a  mov 0x4e436,r9
ram:0004e770  st.w r0,0x0[sp]
ram:0004e774  st.w r0,0x4[sp]
ram:0004e778  mov 0x1,r7
ram:0004e77a  movea 0xa0,r0,r8
ram:0004e77e  jarl 0x000b04c2,lp
ram:0004e782  movhi 0x1,r29,r6
ram:0004e786  movea 0x47f8,r6,r6
ram:0004e78a  mov 0x4e46c,r9
ram:0004e790  st.w r0,0x0[sp]
ram:0004e794  st.w r0,0x4[sp]
ram:0004e798  movea 0x10,r0,r7
ram:0004e79c  movea 0xf8,r0,r8
ram:0004e7a0  jarl 0x000b04c2,lp
ram:0004e7a4  movhi 0x1,r29,r6
ram:0004e7a8  movea 0x3858,r6,r6
ram:0004e7ac  mov 0x4e4a2,r9
ram:0004e7b2  st.w r0,0x0[sp]
ram:0004e7b6  st.w r0,0x4[sp]
ram:0004e7ba  mov 0x5,r7
ram:0004e7bc  movea 0x320,r0,r8
ram:0004e7c0  jarl 0x000b04c2,lp
ram:0004e7c4  movhi 0x1,r29,r6
ram:0004e7c8  movea 0x2160,r6,r6
ram:0004e7cc  mov 0x4e4d8,r9
ram:0004e7d2  st.w r0,0x0[sp]
ram:0004e7d6  st.w r0,0x4[sp]
ram:0004e7da  mov 0xa,r7
ram:0004e7dc  movea 0x24c,r0,r8
ram:0004e7e0  jarl 0x000b04c2,lp
ram:0004e7e4  movhi 0x1,r29,r6
ram:0004e7e8  movea 0x5ac,r6,r6
ram:0004e7ec  mov 0x4e50e,r9
ram:0004e7f2  st.w r0,0x0[sp]
ram:0004e7f6  st.w r0,0x4[sp]
ram:0004e7fa  mov 0x3,r7
ram:0004e7fc  movea 0x93c,r0,r8
ram:0004e800  jarl 0x000b04c2,lp
ram:0004e804  movhi 0x1,r29,r6
ram:0004e808  movea 0x42c,r6,r6
ram:0004e80c  mov 0x4e544,r9
ram:0004e812  st.w r0,0x0[sp]
ram:0004e816  st.w r0,0x4[sp]
ram:0004e81a  mov 0x3,r7
ram:0004e81c  movea 0x80,r0,r8
ram:0004e820  jarl 0x000b04c2,lp
ram:0004e824  movhi 0x1,r29,r6
ram:0004e828  movea -0x3a54,r6,r6
ram:0004e82c  mov 0x4e57a,r9
ram:0004e832  st.w r0,0x0[sp]
ram:0004e836  st.w r0,0x4[sp]
ram:0004e83a  movea 0x64,r0,r7
ram:0004e83e  movea 0xa0,r0,r8
ram:0004e842  jarl 0x000b04c2,lp
ram:0004e846  movhi 0x1,r29,r6
ram:0004e84a  movea -0x6394,r6,r6
ram:0004e84e  mov 0x4e5b0,r9
ram:0004e854  st.w r0,0x0[sp]
ram:0004e858  st.w r0,0x4[sp]
ram:0004e85c  movea 0x50,r0,r7
ram:0004e860  movea 0x84,r0,r8
ram:0004e864  jarl 0x000b04c2,lp
ram:0004e868  movea 0x57ac,r29,r6
ram:0004e86c  mov 0x4e5e6,r9
ram:0004e872  st.w r0,0x0[sp]
ram:0004e876  st.w r0,0x4[sp]
ram:0004e87a  movea 0x50,r0,r7
ram:0004e87e  movea 0xdc,r0,r8
ram:0004e882  jarl 0x000b04c2,lp
ram:0004e886  movea 0x4fb4,r29,r6
ram:0004e88a  mov 0x4e61c,r9
ram:0004e890  st.w r0,0x0[sp]
ram:0004e894  st.w r0,0x4[sp]
ram:0004e898  mov 0xa,r7
ram:0004e89a  movea 0xcc,r0,r8
ram:0004e89e  jarl 0x000b04c2,lp
ram:0004e8a2  movea 0x4,r29,r6
ram:0004e8a6  mov 0x4e652,r9
ram:0004e8ac  st.w r0,0x0[sp]
ram:0004e8b0  st.w r0,0x4[sp]
ram:0004e8b4  movea 0x64,r0,r7
ram:0004e8b8  movea 0xcc,r0,r8
ram:0004e8bc  jarl 0x000b04c2,lp
ram:0004e8c0  shr 0x1,r28
ram:0004e8c2  bnc 0x0004e8ca
ram:0004e8c4  mov r29,r6
ram:0004e8c6  jarl 0x000b0c1e,lp
ram:0004e8ca  LAB_ram_0004e8ca: ld.w 0xc[sp],r28
ram:0004e8ce  ld.w 0x8[sp],r29
ram:0004e8d2  ld.w 0x10[sp],lp
ram:0004e8d6  addi 0x14,sp,sp
ram:0004e8da  jmp [lp]
*/
