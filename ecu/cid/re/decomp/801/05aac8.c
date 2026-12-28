// CGraphicalScale_Reset @ ram:0005aac8  (86 bytes)

/* back to start values */

void CGraphicalScale_Reset(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  CScaleData_Reset(param_1 + 0x7c);
  CScaleItem_Reset(param_1 + 0xb0);
  CScaleItem_Reset(param_1 + 0x17c);
  return;
}


/* ---- disassembly ----
ram:0005aac8  add -0x8,sp
ram:0005aaca  st.w lp,0x4[sp]
ram:0005aace  st.w r29,0x0[sp]
ram:0005aad2  mov r6,r29
ram:0005aad4  st.b r0,0x68[r29]
ram:0005aad8  mov 0x1,r17
ram:0005aada  st.b r17,0x69[r29]
ram:0005aade  st.b r0,0x6a[r29]
ram:0005aae2  st.b r0,0x71[r29]
ram:0005aae6  st.w r0,0x6c[r29]
ram:0005aaea  st.b r0,0x70[r29]
ram:0005aaee  st.b r0,0xd[r29]
ram:0005aaf2  st.b r0,0x73[r29]
ram:0005aaf6  st.b r0,0x74[r29]
ram:0005aafa  movea 0x7c,r29,r6
ram:0005aafe  jarl 0x0005aa9e,lp
ram:0005ab02  movea 0xb0,r29,r6
ram:0005ab06  jarl 0x0005a788,lp
ram:0005ab0a  movea 0x17c,r29,r6
ram:0005ab0e  jarl 0x0005a788,lp
ram:0005ab12  ld.w 0x0[sp],r29
ram:0005ab16  ld.w 0x4[sp],lp
ram:0005ab1a  add 0x8,sp
ram:0005ab1c  jmp [lp]
*/
