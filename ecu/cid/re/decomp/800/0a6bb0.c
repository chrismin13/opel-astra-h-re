// tp0_fill @ ram:000a6bb0  (58 bytes)

/* Channel 0: 646 */

undefined4 tp0_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(&DAT_ram_01100514,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a6bb0  addi -0x1c,sp,sp
ram:000a6bb4  st.w r7,0x10[sp]
ram:000a6bb8  st.w r6,0xc[sp]
ram:000a6bbc  st.w lp,0x8[sp]
ram:000a6bc0  ld.w 0xc[sp],r17
ram:000a6bc4  st.w r17,0x0[sp]
ram:000a6bc8  mov 0x1100514,r6
ram:000a6bce  mov 0x0,r7
ram:000a6bd0  movea 0x6,sp,r8
ram:000a6bd4  movea 0x5,sp,r9
ram:000a6bd8  jarl 0x00022928,lp
ram:000a6bdc  mov 0x0,r11
ram:000a6bde  mov r11,r10
ram:000a6be0  ld.w 0x8[sp],lp
ram:000a6be4  addi 0x1c,sp,sp
ram:000a6be8  jmp [lp]
*/
