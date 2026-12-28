// FUN_ram_000aa206 @ ram:000aa206  (60 bytes)

undefined4 FUN_ram_000aa206(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(DAT_ram_010027e0,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000aa206  addi -0x1c,sp,sp
ram:000aa20a  st.w r7,0x10[sp]
ram:000aa20e  st.w r6,0xc[sp]
ram:000aa212  st.w lp,0x8[sp]
ram:000aa216  movhi 0x100,r0,r6
ram:000aa21a  ld.w 0x27e0[r6],r6
ram:000aa21e  ld.w 0xc[sp],r17
ram:000aa222  st.w r17,0x0[sp]
ram:000aa226  mov 0x0,r7
ram:000aa228  movea 0x6,sp,r8
ram:000aa22c  movea 0x5,sp,r9
ram:000aa230  jarl 0x00022880,lp
ram:000aa234  mov 0x0,r11
ram:000aa236  mov r11,r10
ram:000aa238  ld.w 0x8[sp],lp
ram:000aa23c  addi 0x1c,sp,sp
ram:000aa240  jmp [lp]
*/
