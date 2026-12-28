// FUN_ram_00080450 @ ram:00080450  (68 bytes)

void FUN_ram_00080450(int param_1)

{
  int iVar1;
  byte bStack_9;
  
  bStack_9 = 0;
  *(undefined4 *)(param_1 + 0x638) = 1;
  iVar1 = FUN_ram_000a841c();
  if ((iVar1 == 0) && (iVar1 = rtc_ram_read(0x3a,&bStack_9,1), iVar1 != 0)) {
    *(uint *)(param_1 + 0x638) = (uint)bStack_9;
  }
  return;
}


/* ---- disassembly ----
ram:00080450  add -0xc,sp
ram:00080452  st.w lp,0x8[sp]
ram:00080456  st.w r29,0x4[sp]
ram:0008045a  mov r6,r29
ram:0008045c  st.b r0,0x3[sp]
ram:00080460  mov 0x1,r17
ram:00080462  st.w r17,0x638[r29]
ram:00080466  jarl 0x000a841c,lp
ram:0008046a  cmp r0,r10
ram:0008046c  bne 0x00080488
ram:0008046e  movea 0x3a,r0,r6
ram:00080472  movea 0x3,sp,r7
ram:00080476  mov 0x1,r8
ram:00080478  jarl 0x000a922a,lp
ram:0008047c  cmp r0,r10
ram:0008047e  be 0x00080488
ram:00080480  ld.bu 0x3[sp],r16
ram:00080484  st.w r16,0x638[r29]
ram:00080488  LAB_ram_00080488: ld.w 0x8[sp],lp
ram:0008048c  ld.w 0x4[sp],r29
ram:00080490  add 0xc,sp
ram:00080492  jmp [lp]
*/
