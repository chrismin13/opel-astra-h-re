// FUN_ram_000a9130 @ ram:000a9130  (60 bytes)

undefined4 FUN_ram_000a9130(undefined4 param_1)

{
  undefined1 uStack_17;
  undefined1 auStack_16 [2];
  
  FUN_ram_00022880(DAT_ram_010027d8,0,auStack_16,&uStack_17,param_1);
  return 0;
}


/* ---- disassembly ----
ram:000a9130  addi -0x1c,sp,sp
ram:000a9134  st.w r7,0x10[sp]
ram:000a9138  st.w r6,0xc[sp]
ram:000a913c  st.w lp,0x8[sp]
ram:000a9140  movhi 0x100,r0,r6
ram:000a9144  ld.w 0x27d8[r6],r6
ram:000a9148  ld.w 0xc[sp],r17
ram:000a914c  st.w r17,0x0[sp]
ram:000a9150  mov 0x0,r7
ram:000a9152  movea 0x6,sp,r8
ram:000a9156  movea 0x5,sp,r9
ram:000a915a  jarl 0x00022880,lp
ram:000a915e  mov 0x0,r11
ram:000a9160  mov r11,r10
ram:000a9162  ld.w 0x8[sp],lp
ram:000a9166  addi 0x1c,sp,sp
ram:000a916a  jmp [lp]
*/
