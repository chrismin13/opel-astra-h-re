// FUN_ram_000ac350 @ ram:000ac350  (80 bytes)

void FUN_ram_000ac350(undefined4 param_1,undefined4 param_2)

{
  __disable_irq();
  *(BADSPACEBASE **)param_2 = register0x0000000c;
  __enable_irq();
  return;
}


/* ---- disassembly ----
ram:000ac350  di
ram:000ac354  st.w sp,0x0[r7]
ram:000ac358  st.w r22,-0x4[sp]
ram:000ac35c  st.w r23,-0x8[sp]
ram:000ac360  st.w r24,-0xc[sp]
ram:000ac364  st.w r25,-0x10[sp]
ram:000ac368  st.w r26,-0x14[sp]
ram:000ac36c  st.w r27,-0x18[sp]
ram:000ac370  st.w r28,-0x1c[sp]
ram:000ac374  st.w r29,-0x20[sp]
ram:000ac378  mov r6,sp
ram:000ac37a  ld.w -0x4[sp],r22
ram:000ac37e  ld.w -0x8[sp],r23
ram:000ac382  ld.w -0xc[sp],r24
ram:000ac386  ld.w -0x10[sp],r25
ram:000ac38a  ld.w -0x14[sp],r26
ram:000ac38e  ld.w -0x18[sp],r27
ram:000ac392  ld.w -0x1c[sp],r28
ram:000ac396  ld.w -0x20[sp],r29
ram:000ac39a  ei
ram:000ac39e  jmp [lp]
*/
