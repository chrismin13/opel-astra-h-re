// tp2_fill @ ram:000a6d10  (58 bytes)

/* Channel 2: 2C1 */

undefined4 tp2_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(&DAT_ram_0110058c,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a6d10  addi -0x1c,sp,sp
ram:000a6d14  st.w r7,0x10[sp]
ram:000a6d18  st.w r6,0xc[sp]
ram:000a6d1c  st.w lp,0x8[sp]
ram:000a6d20  ld.w 0xc[sp],r17
ram:000a6d24  st.w r17,0x0[sp]
ram:000a6d28  mov 0x110058c,r6
ram:000a6d2e  mov 0x0,r7
ram:000a6d30  movea 0x6,sp,r8
ram:000a6d34  movea 0x5,sp,r9
ram:000a6d38  jarl 0x00022928,lp
ram:000a6d3c  mov 0x0,r11
ram:000a6d3e  mov r11,r10
ram:000a6d40  ld.w 0x8[sp],lp
ram:000a6d44  addi 0x1c,sp,sp
ram:000a6d48  jmp [lp]
*/
