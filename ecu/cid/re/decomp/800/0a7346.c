// tp89_fill @ ram:000a7346  (60 bytes)

/* Channels 8-9: 766 */

undefined4 tp89_fill(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  tp_fill_frame(DAT_ram_01082bbc,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a7346  addi -0x1c,sp,sp
ram:000a734a  st.w r7,0x10[sp]
ram:000a734e  st.w r6,0xc[sp]
ram:000a7352  st.w lp,0x8[sp]
ram:000a7356  movhi 0x108,r0,r6
ram:000a735a  ld.w 0x2bbc[r6],r6
ram:000a735e  ld.w 0xc[sp],r17
ram:000a7362  st.w r17,0x0[sp]
ram:000a7366  mov 0x0,r7
ram:000a7368  movea 0x6,sp,r8
ram:000a736c  movea 0x5,sp,r9
ram:000a7370  jarl 0x00022928,lp
ram:000a7374  mov 0x0,r11
ram:000a7376  mov r11,r10
ram:000a7378  ld.w 0x8[sp],lp
ram:000a737c  addi 0x1c,sp,sp
ram:000a7380  jmp [lp]
*/
