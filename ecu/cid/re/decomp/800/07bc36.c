// CTestPageDimming_dtor @ ram:0007bc36  (140 bytes)

/* Destructor */

void CTestPageDimming_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &CWodPage_vt;
    param_1[0x1b7] = 0;
    cxx_vec_delete_default(param_1 + 0x62,5,0x110,CTestPageDimming_LineDtor,0,0);
    cxx_vec_delete_default(param_1 + 0x52,4,0x10,CTestPageDimming_IconDtor,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007bc36  addi -0x14,sp,sp
ram:0007bc3a  st.w lp,0x10[sp]
ram:0007bc3e  st.w r28,0xc[sp]
ram:0007bc42  st.w r29,0x8[sp]
ram:0007bc46  mov r6,r29
ram:0007bc48  mov r7,r28
ram:0007bc4a  cmp r0,r29
ram:0007bc4c  be 0x0007bcb0
ram:0007bc4e  mov 0xd44f8,r17
ram:0007bc54  st.w r17,0x6d8[r29]
ram:0007bc58  st.w r0,0x6dc[r29]
ram:0007bc5c  movea 0x188,r29,r6
ram:0007bc60  mov 0x7bc12,r9
ram:0007bc66  st.w r0,0x0[sp]
ram:0007bc6a  st.w r0,0x4[sp]
ram:0007bc6e  mov 0x5,r7
ram:0007bc70  movea 0x110,r0,r8
ram:0007bc74  jarl 0x000af612,lp
ram:0007bc78  movea 0x148,r29,r6
ram:0007bc7c  mov 0x7bbf0,r9
ram:0007bc82  st.w r0,0x0[sp]
ram:0007bc86  st.w r0,0x4[sp]
ram:0007bc8a  mov 0x4,r7
ram:0007bc8c  movea 0x10,r0,r8
ram:0007bc90  jarl 0x000af612,lp
ram:0007bc94  mov 0xd4588,r16
ram:0007bc9a  st.w r16,0x0[r29]
ram:0007bc9e  st.w r0,0x8[r29]
ram:0007bca2  andi 0x1,r28,r15
ram:0007bca6  cmp r0,r15
ram:0007bca8  be 0x0007bcb0
ram:0007bcaa  mov r29,r6
ram:0007bcac  jarl 0x000afd6e,lp
ram:0007bcb0  LAB_ram_0007bcb0: ld.w 0x10[sp],lp
ram:0007bcb4  ld.w 0x8[sp],r29
ram:0007bcb8  ld.w 0xc[sp],r28
ram:0007bcbc  addi 0x14,sp,sp
ram:0007bcc0  jmp [lp]
*/
