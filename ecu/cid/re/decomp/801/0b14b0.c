// GL_DrawLineTo @ ram:000b14b0  (76 bytes)

/* Same without clipping loop */

void GL_DrawLineTo(undefined4 param_1,undefined4 param_2)

{
  GL_DrawLine((int)DAT_ram_010d5002,(int)DAT_ram_010d5004,param_1,param_2);
  DAT_ram_010d5002 = (short)param_1;
  DAT_ram_010d5004 = (short)param_2;
  return;
}


/* ---- disassembly ----
ram:000b14b0  add -0x10,sp
ram:000b14b2  st.w lp,0xc[sp]
ram:000b14b6  st.w r27,0x8[sp]
ram:000b14ba  mov r7,r27
ram:000b14bc  st.w r28,0x4[sp]
ram:000b14c0  mov r6,r28
ram:000b14c2  st.w r29,0x0[sp]
ram:000b14c6  movhi 0x10d,r0,r29
ram:000b14ca  movea 0x4fdc,r29,r29
ram:000b14ce  ld.h 0x26[r29],r6
ram:000b14d2  ld.h 0x28[r29],r7
ram:000b14d6  mov r27,r9
ram:000b14d8  mov r28,r8
ram:000b14da  jarl 0x000b1322,lp
ram:000b14de  st.h r28,0x26[r29]
ram:000b14e2  st.h r27,0x28[r29]
ram:000b14e6  ld.w 0x8[sp],r27
ram:000b14ea  ld.w 0x4[sp],r28
ram:000b14ee  ld.w 0x0[sp],r29
ram:000b14f2  ld.w 0xc[sp],lp
ram:000b14f6  addi 0x10,sp,sp
ram:000b14fa  jmp [lp]
*/
