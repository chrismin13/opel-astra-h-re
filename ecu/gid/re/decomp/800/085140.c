// FUN_ram_00085140 @ ram:00085140  (96 bytes)

void FUN_ram_00085140(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x44))
                    (*(short *)(*(int *)(param_1 + 0x1c) + 0x40) + param_1);
  *(undefined4 *)(param_1 + 4) = uVar1;
  iVar2 = FUN_ram_000a828c(0x9b,param_1 + 0x20,1);
  if (iVar2 == 0) {
    FUN_ram_0002ed1a(0x10,2);
    log_printf("RTC write m_receivedValue failed");
  }
  return;
}


/* ---- disassembly ----
ram:00085140  add -0x8,sp
ram:00085142  st.w lp,0x4[sp]
ram:00085146  st.w r29,0x0[sp]
ram:0008514a  mov r6,r29
ram:0008514c  ld.w 0x1c[r29],r10
ram:00085150  addi 0x40,r10,r10
ram:00085154  ld.h 0x0[r10],r16
ram:00085158  mov r16,r17
ram:0008515a  add r29,r17
ram:0008515c  mov r17,r6
ram:0008515e  ld.w 0x4[r10],r15
ram:00085162  mov 0x8516a,lp
ram:00085168  jmp [r15]
ram:0008516a  st.w r10,0x4[r29]
ram:0008516e  movea 0x20,r29,r7
ram:00085172  movea 0x9b,r0,r6
ram:00085176  mov 0x1,r8
ram:00085178  jarl 0x000a828c,lp
ram:0008517c  cmp r0,r10
ram:0008517e  bne 0x00085194
ram:00085180  movea 0x10,r0,r6
ram:00085184  mov 0x2,r7
ram:00085186  jarl 0x0002ed1a,lp
ram:0008518a  mov 0xd6ea4,r6
ram:00085190  jarl 0x0002ed62,lp
ram:00085194  LAB_ram_00085194: ld.w 0x4[sp],lp
ram:00085198  ld.w 0x0[sp],r29
ram:0008519c  add 0x8,sp
ram:0008519e  jmp [lp]
*/
