// tp1_fill @ ram:000a7b18  (58 bytes)

/* Channel 1: LS 646 */

undefined4 tp1_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(&DAT_ram_01100e78,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a7b18  addi -0x1c,sp,sp
ram:000a7b1c  st.w r7,0x10[sp]
ram:000a7b20  st.w r6,0xc[sp]
ram:000a7b24  st.w lp,0x8[sp]
ram:000a7b28  ld.w 0xc[sp],r17
ram:000a7b2c  st.w r17,0x0[sp]
ram:000a7b30  mov 0x1100e78,r6
ram:000a7b36  mov 0x0,r7
ram:000a7b38  movea 0x6,sp,r8
ram:000a7b3c  movea 0x5,sp,r9
ram:000a7b40  jarl 0x00022928,lp
ram:000a7b44  mov 0x0,r11
ram:000a7b46  mov r11,r10
ram:000a7b48  ld.w 0x8[sp],lp
ram:000a7b4c  addi 0x1c,sp,sp
ram:000a7b50  jmp [lp]
*/
