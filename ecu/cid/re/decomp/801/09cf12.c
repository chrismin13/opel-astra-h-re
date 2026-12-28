// CSettingsScreen_dtor @ ram:0009cf12  (214 bytes)

/* Destructor */

void CSettingsScreen_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1687] = &CWodPage_vt;
    param_1[0x1688] = 0;
    param_1[0x1544] = &CWodPage_vt;
    param_1[0x1545] = 0;
    param_1[0x1408] = &CWodPage_vt;
    param_1[0x1409] = 0;
    param_1[0x12c4] = &CWodPage_vt;
    param_1[0x12c5] = 0;
    cxx_vec_delete_default(param_1 + 0xc10,0x19,0x110,CSettingsMenuEntry_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x56c,0x19,0x110,CSettingsMenuEntry_dtor,0,0);
    param_1[0x469] = &CWodPage_vt;
    param_1[0x46a] = 0;
    param_1[0x1b1] = &CWodPage_vt;
    param_1[0x1b2] = 0;
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009cf12  addi -0x14,sp,sp
ram:0009cf16  st.w lp,0x10[sp]
ram:0009cf1a  st.w r28,0xc[sp]
ram:0009cf1e  st.w r29,0x8[sp]
ram:0009cf22  mov r6,r29
ram:0009cf24  mov r7,r28
ram:0009cf26  cmp r0,r29
ram:0009cf28  be 0x0009cfd6
ram:0009cf2a  mov 0xd5688,r17
ram:0009cf30  st.w r17,0x5a1c[r29]
ram:0009cf34  st.w r0,0x5a20[r29]
ram:0009cf38  mov 0xd5688,r16
ram:0009cf3e  st.w r16,0x5510[r29]
ram:0009cf42  st.w r0,0x5514[r29]
ram:0009cf46  mov 0xd5688,r15
ram:0009cf4c  st.w r15,0x5020[r29]
ram:0009cf50  st.w r0,0x5024[r29]
ram:0009cf54  mov 0xd5688,r14
ram:0009cf5a  st.w r14,0x4b10[r29]
ram:0009cf5e  st.w r0,0x4b14[r29]
ram:0009cf62  movea 0x3040,r29,r6
ram:0009cf66  mov 0x9cef0,r9
ram:0009cf6c  st.w r0,0x0[sp]
ram:0009cf70  st.w r0,0x4[sp]
ram:0009cf74  movea 0x19,r0,r7
ram:0009cf78  movea 0x110,r0,r8
ram:0009cf7c  jarl 0x000b04c2,lp
ram:0009cf80  movea 0x15b0,r29,r6
ram:0009cf84  mov 0x9cef0,r9
ram:0009cf8a  st.w r0,0x0[sp]
ram:0009cf8e  st.w r0,0x4[sp]
ram:0009cf92  movea 0x19,r0,r7
ram:0009cf96  movea 0x110,r0,r8
ram:0009cf9a  jarl 0x000b04c2,lp
ram:0009cf9e  mov 0xd5688,r13
ram:0009cfa4  st.w r13,0x11a4[r29]
ram:0009cfa8  st.w r0,0x11a8[r29]
ram:0009cfac  mov 0xd5688,r12
ram:0009cfb2  st.w r12,0x6c4[r29]
ram:0009cfb6  st.w r0,0x6c8[r29]
ram:0009cfba  mov 0xd5718,r11
ram:0009cfc0  st.w r11,0x0[r29]
ram:0009cfc4  st.w r0,0x8[r29]
ram:0009cfc8  andi 0x1,r28,r10
ram:0009cfcc  cmp r0,r10
ram:0009cfce  be 0x0009cfd6
ram:0009cfd0  mov r29,r6
ram:0009cfd2  jarl 0x000b0c1e,lp
ram:0009cfd6  LAB_ram_0009cfd6: ld.w 0x10[sp],lp
ram:0009cfda  ld.w 0x8[sp],r29
ram:0009cfde  ld.w 0xc[sp],r28
ram:0009cfe2  addi 0x14,sp,sp
ram:0009cfe6  jmp [lp]
*/
