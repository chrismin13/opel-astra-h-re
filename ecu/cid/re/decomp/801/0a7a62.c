// tp0_fill @ ram:000a7a62  (58 bytes)

/* Channel 0: 646 */

undefined4 tp0_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(&DAT_ram_01100e3c,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a7a62  addi -0x1c,sp,sp
ram:000a7a66  st.w r7,0x10[sp]
ram:000a7a6a  st.w r6,0xc[sp]
ram:000a7a6e  st.w lp,0x8[sp]
ram:000a7a72  ld.w 0xc[sp],r17
ram:000a7a76  st.w r17,0x0[sp]
ram:000a7a7a  mov 0x1100e3c,r6
ram:000a7a80  mov 0x0,r7
ram:000a7a82  movea 0x6,sp,r8
ram:000a7a86  movea 0x5,sp,r9
ram:000a7a8a  jarl 0x00022928,lp
ram:000a7a8e  mov 0x0,r11
ram:000a7a90  mov r11,r10
ram:000a7a92  ld.w 0x8[sp],lp
ram:000a7a96  addi 0x1c,sp,sp
ram:000a7a9a  jmp [lp]
*/
