// tp567_fill @ ram:000a70e8  (60 bytes)

/* Channels 5-7: 666 */

undefined4 tp567_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(DAT_ram_01082bb8,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a70e8  addi -0x1c,sp,sp
ram:000a70ec  st.w r7,0x10[sp]
ram:000a70f0  st.w r6,0xc[sp]
ram:000a70f4  st.w lp,0x8[sp]
ram:000a70f8  movhi 0x108,r0,r6
ram:000a70fc  ld.w 0x2bb8[r6],r6
ram:000a7100  ld.w 0xc[sp],r17
ram:000a7104  st.w r17,0x0[sp]
ram:000a7108  mov 0x0,r7
ram:000a710a  movea 0x6,sp,r8
ram:000a710e  movea 0x5,sp,r9
ram:000a7112  jarl 0x00022928,lp
ram:000a7116  mov 0x0,r11
ram:000a7118  mov r11,r10
ram:000a711a  ld.w 0x8[sp],lp
ram:000a711e  addi 0x1c,sp,sp
ram:000a7122  jmp [lp]
*/
