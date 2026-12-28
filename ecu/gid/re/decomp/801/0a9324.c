// FUN_ram_000a9324 @ ram:000a9324  (188 bytes)

bool FUN_ram_000a9324(void)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0x14;
  if (0xe8 < DAT_ram_01002574 + 0x14) {
    uVar2 = 0xe9 - DAT_ram_01002574 & 0xffff;
  }
  FUN_ram_000a9672(DAT_ram_01002574,uVar2);
  bVar1 = uVar2 + DAT_ram_01002574 < 0xe9;
  if (bVar1) {
    DAT_ram_01002574 = DAT_ram_01002574 + (short)uVar2;
  }
  else {
    FUN_ram_000a81f8();
    DAT_ram_01002574 = 0;
  }
  return !bVar1;
}


/* ---- disassembly ----
ram:000a9324  add -0xc,sp
ram:000a9326  st.w lp,0x8[sp]
ram:000a932a  st.w r28,0x4[sp]
ram:000a932e  st.w r29,0x0[sp]
ram:000a9332  movea 0x14,r0,r29
ram:000a9336  mov 0x0,r28
ram:000a9338  movhi 0x100,r0,r17
ram:000a933c  ld.hu 0x2574[r17],r17
ram:000a9340  mov r29,r16
ram:000a9342  mov r16,r15
ram:000a9344  add r17,r15
ram:000a9346  addi -0xe9,r15,r0
ram:000a934a  blt 0x000a9362
ram:000a934c  movhi 0x100,r0,r14
ram:000a9350  ld.hu 0x2574[r14],r14
ram:000a9354  movea 0xe9,r0,r12
ram:000a9358  mov r12,r13
ram:000a935a  sub r14,r13
ram:000a935c  mov r13,r11
ram:000a935e  zxh r11
ram:000a9360  mov r11,r29
ram:000a9362  LAB_ram_000a9362: movhi 0x100,r0,r10
ram:000a9366  ld.hu 0x2574[r10],r10
ram:000a936a  mov r10,r6
ram:000a936c  mov r29,r17
ram:000a936e  mov r17,r7
ram:000a9370  jarl 0x000a9672,lp
ram:000a9374  movhi 0x100,r0,r16
ram:000a9378  ld.hu 0x2574[r16],r16
ram:000a937c  mov r29,r15
ram:000a937e  mov r15,r14
ram:000a9380  add r16,r14
ram:000a9382  addi -0xe9,r14,r0
ram:000a9386  blt 0x000a939a
ram:000a9388  jarl 0x000a81f8,lp
ram:000a938c  mov 0x0,r19
ram:000a938e  movhi 0x100,r0,r1
ram:000a9392  st.h r19,0x2574[r1]
ram:000a9396  mov 0x1,r28
ram:000a9398  br 0x000a93ca
ram:000a939a  LAB_ram_000a939a: mov r29,r13
ram:000a939c  mov r13,r12
ram:000a939e  movhi 0x100,r0,r19
ram:000a93a2  ld.hu 0x2574[r19],r19
ram:000a93a6  add r12,r19
ram:000a93a8  movhi 0x100,r0,r1
ram:000a93ac  st.h r19,0x2574[r1]
ram:000a93b0  movhi 0x100,r0,r19
ram:000a93b4  ld.hu 0x2574[r19],r19
ram:000a93b8  zxh r19
ram:000a93ba  movhi 0x100,r0,r1
ram:000a93be  st.h r19,0x2574[r1]
ram:000a93c2  movhi 0x100,r0,r11
ram:000a93c6  ld.hu 0x2574[r11],r11
ram:000a93ca  LAB_ram_000a93ca: mov r28,r11
ram:000a93cc  zxb r11
ram:000a93ce  mov r11,r10
ram:000a93d0  ld.w 0x8[sp],lp
ram:000a93d4  ld.w 0x0[sp],r29
ram:000a93d8  ld.w 0x4[sp],r28
ram:000a93dc  add 0xc,sp
ram:000a93de  jmp [lp]
*/
