// FUN_ram_000b470c @ ram:000b470c  (52 bytes)

undefined4 FUN_ram_000b470c(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_0002121e(0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000b470c  addi -0x18,sp,sp
ram:000b4710  st.w r7,0xc[sp]
ram:000b4714  st.w r6,0x8[sp]
ram:000b4718  st.w lp,0x4[sp]
ram:000b471c  mov 0x0,r10
ram:000b471e  mov r10,r17
ram:000b4720  mov r17,r6
ram:000b4722  ld.w 0x8[sp],r9
ram:000b4726  movea 0x2,sp,r7
ram:000b472a  movea 0x1,sp,r8
ram:000b472e  jarl 0x0002121e,lp
ram:000b4732  mov 0x0,r11
ram:000b4734  mov r11,r10
ram:000b4736  ld.w 0x4[sp],lp
ram:000b473a  addi 0x18,sp,sp
ram:000b473e  jmp [lp]
*/
