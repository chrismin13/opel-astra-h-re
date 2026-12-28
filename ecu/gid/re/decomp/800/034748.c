// FUN_ram_00034748 @ ram:00034748  (82 bytes)

void FUN_ram_00034748(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_10;
  
  iVar1 = FUN_ram_000a7474();
  rtc_ram_read(0x5b,&local_10,4);
  local_10 = local_10 + (iVar1 - param_2);
  FUN_ram_000a828c(0x5b,&local_10,4);
  return;
}


/* ---- disassembly ----
ram:00034748  add -0x10,sp
ram:0003474a  st.w lp,0xc[sp]
ram:0003474e  st.w r28,0x8[sp]
ram:00034752  st.w r29,0x4[sp]
ram:00034756  mov r7,r28
ram:00034758  jarl 0x000a7474,lp
ram:0003475c  mov r10,r29
ram:0003475e  sub r28,r29
ram:00034760  movea 0x0,sp,r7
ram:00034764  movea 0x5b,r0,r6
ram:00034768  mov 0x4,r8
ram:0003476a  jarl 0x000a83b2,lp
ram:0003476e  mov r29,r17
ram:00034770  ld.w 0x0[sp],r16
ram:00034774  add r17,r16
ram:00034776  st.w r16,0x0[sp]
ram:0003477a  movea 0x0,sp,r7
ram:0003477e  movea 0x5b,r0,r6
ram:00034782  mov 0x4,r8
ram:00034784  jarl 0x000a828c,lp
ram:00034788  ld.w 0xc[sp],lp
ram:0003478c  ld.w 0x4[sp],r29
ram:00034790  ld.w 0x8[sp],r28
ram:00034794  addi 0x10,sp,sp
ram:00034798  jmp [lp]
*/
