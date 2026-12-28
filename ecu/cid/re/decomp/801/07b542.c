// CTestPage_Periodic @ ram:0007b542  (104 bytes)

/* Refresh, and sends changes every 500 ms */

uint CTestPage_Periodic(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if (DAT_ram_0108279c <= DAT_ram_010d48d4) {
    uVar2 = FuBC_get();
    CFuBase_UpdateScreen(uVar2);
    uVar1 = DAT_ram_0108279c + 500;
    DAT_ram_0108279c = uVar1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007b542  add -0x4,sp
ram:0007b544  st.w lp,0x0[sp]
ram:0007b548  mov r6,r11
ram:0007b54a  ld.w 0x0[r11],r10
ram:0007b54e  addi 0x18,r10,r10
ram:0007b552  ld.h 0x0[r10],r16
ram:0007b556  mov r16,r17
ram:0007b558  add r11,r17
ram:0007b55a  mov r17,r6
ram:0007b55c  ld.w 0x4[r10],r15
ram:0007b560  mov 0x7b568,lp
ram:0007b566  jmp [r15]
ram:0007b568  movhi 0x10d,r0,r14
ram:0007b56c  ld.w 0x48d4[r14],r14
ram:0007b570  movhi 0x108,r0,r19
ram:0007b574  ld.w 0x279c[r19],r19
ram:0007b578  cmp r14,r19
ram:0007b57a  bh 0x0007b5a2
ram:0007b57c  jarl 0x00071dc2,lp
ram:0007b580  mov r10,r6
ram:0007b582  jarl 0x0008f31e,lp
ram:0007b586  movhi 0x108,r0,r19
ram:0007b58a  ld.w 0x279c[r19],r19
ram:0007b58e  addi 0x1f4,r19,r19
ram:0007b592  movhi 0x108,r0,r1
ram:0007b596  st.w r19,0x279c[r1]
ram:0007b59a  movhi 0x108,r0,r10
ram:0007b59e  ld.w 0x279c[r10],r10
ram:0007b5a2  LAB_ram_0007b5a2: ld.w 0x0[sp],lp
ram:0007b5a6  add 0x4,sp
ram:0007b5a8  jmp [lp]
*/
