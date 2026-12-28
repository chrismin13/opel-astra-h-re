// tp567_fill @ ram:000a7f9a  (60 bytes)

/* Channels 5-7: 666 */

undefined4 tp567_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(DAT_ram_01082bb8,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a7f9a  addi -0x1c,sp,sp
ram:000a7f9e  st.w r7,0x10[sp]
ram:000a7fa2  st.w r6,0xc[sp]
ram:000a7fa6  st.w lp,0x8[sp]
ram:000a7faa  movhi 0x108,r0,r6
ram:000a7fae  ld.w 0x2bb8[r6],r6
ram:000a7fb2  ld.w 0xc[sp],r17
ram:000a7fb6  st.w r17,0x0[sp]
ram:000a7fba  mov 0x0,r7
ram:000a7fbc  movea 0x6,sp,r8
ram:000a7fc0  movea 0x5,sp,r9
ram:000a7fc4  jarl 0x00022928,lp
ram:000a7fc8  mov 0x0,r11
ram:000a7fca  mov r11,r10
ram:000a7fcc  ld.w 0x8[sp],lp
ram:000a7fd0  addi 0x1c,sp,sp
ram:000a7fd4  jmp [lp]
*/
