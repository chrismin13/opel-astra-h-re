// tp4_fill @ ram:000a7d46  (58 bytes)

/* Channel 4: 2C8 */

undefined4 tp4_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(&DAT_ram_01100f2c,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a7d46  addi -0x1c,sp,sp
ram:000a7d4a  st.w r7,0x10[sp]
ram:000a7d4e  st.w r6,0xc[sp]
ram:000a7d52  st.w lp,0x8[sp]
ram:000a7d56  ld.w 0xc[sp],r17
ram:000a7d5a  st.w r17,0x0[sp]
ram:000a7d5e  mov 0x1100f2c,r6
ram:000a7d64  mov 0x0,r7
ram:000a7d66  movea 0x6,sp,r8
ram:000a7d6a  movea 0x5,sp,r9
ram:000a7d6e  jarl 0x00022928,lp
ram:000a7d72  mov 0x0,r11
ram:000a7d74  mov r11,r10
ram:000a7d76  ld.w 0x8[sp],lp
ram:000a7d7a  addi 0x1c,sp,sp
ram:000a7d7e  jmp [lp]
*/
