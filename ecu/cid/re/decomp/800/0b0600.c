// GL_DrawLineTo @ ram:000b0600  (76 bytes)

/* Same without clipping loop */

void GL_DrawLineTo(undefined4 param_1,undefined4 param_2)

{
  GL_DrawLine((int)DAT_ram_010d46da,(int)DAT_ram_010d46dc,param_1,param_2);
  DAT_ram_010d46da = (short)param_1;
  DAT_ram_010d46dc = (short)param_2;
  return;
}


/* ---- disassembly ----
ram:000b0600  add -0x10,sp
ram:000b0602  st.w lp,0xc[sp]
ram:000b0606  st.w r27,0x8[sp]
ram:000b060a  mov r7,r27
ram:000b060c  st.w r28,0x4[sp]
ram:000b0610  mov r6,r28
ram:000b0612  st.w r29,0x0[sp]
ram:000b0616  movhi 0x10d,r0,r29
ram:000b061a  movea 0x46b4,r29,r29
ram:000b061e  ld.h 0x26[r29],r6
ram:000b0622  ld.h 0x28[r29],r7
ram:000b0626  mov r27,r9
ram:000b0628  mov r28,r8
ram:000b062a  jarl 0x000b0472,lp
ram:000b062e  st.h r28,0x26[r29]
ram:000b0632  st.h r27,0x28[r29]
ram:000b0636  ld.w 0x8[sp],r27
ram:000b063a  ld.w 0x4[sp],r28
ram:000b063e  ld.w 0x0[sp],r29
ram:000b0642  ld.w 0xc[sp],lp
ram:000b0646  addi 0x10,sp,sp
ram:000b064a  jmp [lp]
*/
