// tp3_fill @ ram:000a6dd2  (58 bytes)

/* Channel 3: 2C7 */

undefined4 tp3_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(&DAT_ram_011005c8,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a6dd2  addi -0x1c,sp,sp
ram:000a6dd6  st.w r7,0x10[sp]
ram:000a6dda  st.w r6,0xc[sp]
ram:000a6dde  st.w lp,0x8[sp]
ram:000a6de2  ld.w 0xc[sp],r17
ram:000a6de6  st.w r17,0x0[sp]
ram:000a6dea  mov 0x11005c8,r6
ram:000a6df0  mov 0x0,r7
ram:000a6df2  movea 0x6,sp,r8
ram:000a6df6  movea 0x5,sp,r9
ram:000a6dfa  jarl 0x00022928,lp
ram:000a6dfe  mov 0x0,r11
ram:000a6e00  mov r11,r10
ram:000a6e02  ld.w 0x8[sp],lp
ram:000a6e06  addi 0x1c,sp,sp
ram:000a6e0a  jmp [lp]
*/
