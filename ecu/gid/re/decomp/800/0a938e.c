// FUN_ram_000a938e @ ram:000a938e  (60 bytes)

undefined4 FUN_ram_000a938e(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(DAT_ram_010027dc,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a938e  addi -0x1c,sp,sp
ram:000a9392  st.w r7,0x10[sp]
ram:000a9396  st.w r6,0xc[sp]
ram:000a939a  st.w lp,0x8[sp]
ram:000a939e  movhi 0x100,r0,r6
ram:000a93a2  ld.w 0x27dc[r6],r6
ram:000a93a6  ld.w 0xc[sp],r17
ram:000a93aa  st.w r17,0x0[sp]
ram:000a93ae  mov 0x0,r7
ram:000a93b0  movea 0x6,sp,r8
ram:000a93b4  movea 0x5,sp,r9
ram:000a93b8  jarl 0x00022880,lp
ram:000a93bc  mov 0x0,r11
ram:000a93be  mov r11,r10
ram:000a93c0  ld.w 0x8[sp],lp
ram:000a93c4  addi 0x1c,sp,sp
ram:000a93c8  jmp [lp]
*/
