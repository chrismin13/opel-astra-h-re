// tp89_fill @ ram:000a81f8  (60 bytes)

/* Channels 8-9: 766 */

undefined4 tp89_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(DAT_ram_01082bbc,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a81f8  addi -0x1c,sp,sp
ram:000a81fc  st.w r7,0x10[sp]
ram:000a8200  st.w r6,0xc[sp]
ram:000a8204  st.w lp,0x8[sp]
ram:000a8208  movhi 0x108,r0,r6
ram:000a820c  ld.w 0x2bbc[r6],r6
ram:000a8210  ld.w 0xc[sp],r17
ram:000a8214  st.w r17,0x0[sp]
ram:000a8218  mov 0x0,r7
ram:000a821a  movea 0x6,sp,r8
ram:000a821e  movea 0x5,sp,r9
ram:000a8222  jarl 0x00022928,lp
ram:000a8226  mov 0x0,r11
ram:000a8228  mov r11,r10
ram:000a822a  ld.w 0x8[sp],lp
ram:000a822e  addi 0x1c,sp,sp
ram:000a8232  jmp [lp]
*/
