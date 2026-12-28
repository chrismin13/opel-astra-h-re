// tp2_fill @ ram:000a7bc2  (58 bytes)

/* Channel 2: 2C1 */

undefined4 tp2_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(&DAT_ram_01100eb4,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a7bc2  addi -0x1c,sp,sp
ram:000a7bc6  st.w r7,0x10[sp]
ram:000a7bca  st.w r6,0xc[sp]
ram:000a7bce  st.w lp,0x8[sp]
ram:000a7bd2  ld.w 0xc[sp],r17
ram:000a7bd6  st.w r17,0x0[sp]
ram:000a7bda  mov 0x1100eb4,r6
ram:000a7be0  mov 0x0,r7
ram:000a7be2  movea 0x6,sp,r8
ram:000a7be6  movea 0x5,sp,r9
ram:000a7bea  jarl 0x00022928,lp
ram:000a7bee  mov 0x0,r11
ram:000a7bf0  mov r11,r10
ram:000a7bf2  ld.w 0x8[sp],lp
ram:000a7bf6  addi 0x1c,sp,sp
ram:000a7bfa  jmp [lp]
*/
