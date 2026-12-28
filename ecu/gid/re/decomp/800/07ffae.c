// FUN_ram_0007ffae @ ram:0007ffae  (68 bytes)

void FUN_ram_0007ffae(int param_1)

{
  int iVar1;
  byte bStack_9;
  
  bStack_9 = 0;
  *(undefined4 *)(param_1 + 0x638) = 1;
  iVar1 = FUN_ram_000a75a4();
  if ((iVar1 == 0) && (iVar1 = rtc_ram_read(0x3a,&bStack_9,1), iVar1 != 0)) {
    *(uint *)(param_1 + 0x638) = (uint)bStack_9;
  }
  return;
}


/* ---- disassembly ----
ram:0007ffae  add -0xc,sp
ram:0007ffb0  st.w lp,0x8[sp]
ram:0007ffb4  st.w r29,0x4[sp]
ram:0007ffb8  mov r6,r29
ram:0007ffba  st.b r0,0x3[sp]
ram:0007ffbe  mov 0x1,r17
ram:0007ffc0  st.w r17,0x638[r29]
ram:0007ffc4  jarl 0x000a75a4,lp
ram:0007ffc8  cmp r0,r10
ram:0007ffca  bne 0x0007ffe6
ram:0007ffcc  movea 0x3a,r0,r6
ram:0007ffd0  movea 0x3,sp,r7
ram:0007ffd4  mov 0x1,r8
ram:0007ffd6  jarl 0x000a83b2,lp
ram:0007ffda  cmp r0,r10
ram:0007ffdc  be 0x0007ffe6
ram:0007ffde  ld.bu 0x3[sp],r16
ram:0007ffe2  st.w r16,0x638[r29]
ram:0007ffe6  LAB_ram_0007ffe6: ld.w 0x8[sp],lp
ram:0007ffea  ld.w 0x4[sp],r29
ram:0007ffee  add 0xc,sp
ram:0007fff0  jmp [lp]
*/
