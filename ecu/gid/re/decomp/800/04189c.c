// FUN_ram_0004189c @ ram:0004189c  (74 bytes)

void FUN_ram_0004189c(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  FUN_ram_00041264();
  eeprom_read(param_1,param_3,param_2);
  return;
}


/* ---- disassembly ----
ram:0004189c  add -0x10,sp
ram:0004189e  st.w lp,0xc[sp]
ram:000418a2  st.w r27,0x8[sp]
ram:000418a6  st.w r28,0x4[sp]
ram:000418aa  st.w r29,0x0[sp]
ram:000418ae  mov r6,r28
ram:000418b0  mov r7,r29
ram:000418b2  zxh r29
ram:000418b4  mov r8,r27
ram:000418b6  jarl 0x00041264,lp
ram:000418ba  andi 0xffff,r28,r17
ram:000418be  mov r17,r16
ram:000418c0  zxh r16
ram:000418c2  mov r16,r15
ram:000418c4  mov r15,r6
ram:000418c6  mov r27,r7
ram:000418c8  mov r29,r14
ram:000418ca  mov r14,r8
ram:000418cc  jarl 0x0006aa30,lp
ram:000418d0  ld.w 0xc[sp],lp
ram:000418d4  ld.w 0x0[sp],r29
ram:000418d8  ld.w 0x4[sp],r28
ram:000418dc  ld.w 0x8[sp],r27
ram:000418e0  addi 0x10,sp,sp
ram:000418e4  jmp [lp]
*/
