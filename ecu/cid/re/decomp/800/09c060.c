// CSettingsScreen_dtor @ ram:0009c060  (214 bytes)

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
ram:0009c060  addi -0x14,sp,sp
ram:0009c064  st.w lp,0x10[sp]
ram:0009c068  st.w r28,0xc[sp]
ram:0009c06c  st.w r29,0x8[sp]
ram:0009c070  mov r6,r29
ram:0009c072  mov r7,r28
ram:0009c074  cmp r0,r29
ram:0009c076  be 0x0009c124
ram:0009c078  mov 0xd44f8,r17
ram:0009c07e  st.w r17,0x5a1c[r29]
ram:0009c082  st.w r0,0x5a20[r29]
ram:0009c086  mov 0xd44f8,r16
ram:0009c08c  st.w r16,0x5510[r29]
ram:0009c090  st.w r0,0x5514[r29]
ram:0009c094  mov 0xd44f8,r15
ram:0009c09a  st.w r15,0x5020[r29]
ram:0009c09e  st.w r0,0x5024[r29]
ram:0009c0a2  mov 0xd44f8,r14
ram:0009c0a8  st.w r14,0x4b10[r29]
ram:0009c0ac  st.w r0,0x4b14[r29]
ram:0009c0b0  movea 0x3040,r29,r6
ram:0009c0b4  mov 0x9c03e,r9
ram:0009c0ba  st.w r0,0x0[sp]
ram:0009c0be  st.w r0,0x4[sp]
ram:0009c0c2  movea 0x19,r0,r7
ram:0009c0c6  movea 0x110,r0,r8
ram:0009c0ca  jarl 0x000af612,lp
ram:0009c0ce  movea 0x15b0,r29,r6
ram:0009c0d2  mov 0x9c03e,r9
ram:0009c0d8  st.w r0,0x0[sp]
ram:0009c0dc  st.w r0,0x4[sp]
ram:0009c0e0  movea 0x19,r0,r7
ram:0009c0e4  movea 0x110,r0,r8
ram:0009c0e8  jarl 0x000af612,lp
ram:0009c0ec  mov 0xd44f8,r13
ram:0009c0f2  st.w r13,0x11a4[r29]
ram:0009c0f6  st.w r0,0x11a8[r29]
ram:0009c0fa  mov 0xd44f8,r12
ram:0009c100  st.w r12,0x6c4[r29]
ram:0009c104  st.w r0,0x6c8[r29]
ram:0009c108  mov 0xd4588,r11
ram:0009c10e  st.w r11,0x0[r29]
ram:0009c112  st.w r0,0x8[r29]
ram:0009c116  andi 0x1,r28,r10
ram:0009c11a  cmp r0,r10
ram:0009c11c  be 0x0009c124
ram:0009c11e  mov r29,r6
ram:0009c120  jarl 0x000afd6e,lp
ram:0009c124  LAB_ram_0009c124: ld.w 0x10[sp],lp
ram:0009c128  ld.w 0x8[sp],r29
ram:0009c12c  ld.w 0xc[sp],r28
ram:0009c130  addi 0x14,sp,sp
ram:0009c134  jmp [lp]
*/
