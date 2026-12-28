// tp4_fill @ ram:000a6e94  (58 bytes)

/* Channel 4: 2C8 */

undefined4 tp4_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(&DAT_ram_01100604,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a6e94  addi -0x1c,sp,sp
ram:000a6e98  st.w r7,0x10[sp]
ram:000a6e9c  st.w r6,0xc[sp]
ram:000a6ea0  st.w lp,0x8[sp]
ram:000a6ea4  ld.w 0xc[sp],r17
ram:000a6ea8  st.w r17,0x0[sp]
ram:000a6eac  mov 0x1100604,r6
ram:000a6eb2  mov 0x0,r7
ram:000a6eb4  movea 0x6,sp,r8
ram:000a6eb8  movea 0x5,sp,r9
ram:000a6ebc  jarl 0x00022928,lp
ram:000a6ec0  mov 0x0,r11
ram:000a6ec2  mov r11,r10
ram:000a6ec4  ld.w 0x8[sp],lp
ram:000a6ec8  addi 0x1c,sp,sp
ram:000a6ecc  jmp [lp]
*/
