// FUN_ram_000a8624 @ ram:000a8624  (198 bytes)

void FUN_ram_000a8624(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_14;
  byte local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  uVar4 = 0;
  uVar3 = 1;
  uVar2 = 1;
  iVar1 = eeprom_read(0x116,&bStack_14,4);
  if (iVar1 != 0) {
    if ((0x1f < bStack_14) && (bStack_14 < 0x22)) {
      uVar4 = (uint)local_13;
    }
    uVar4 = FUN_ram_000a85d0(uVar4);
    uVar3 = FUN_ram_000a85d0(local_12);
    uVar2 = FUN_ram_000a85d0(local_11);
  }
  FUN_ram_000acc18(&DAT_ram_01046c7d,0,9);
  DAT_ram_01046c7d = 4;
  FUN_ram_000a8946(uVar4,uVar3,uVar2,0,0,0);
  return;
}


/* ---- disassembly ----
ram:000a8624  addi -0x1c,sp,sp
ram:000a8628  st.w lp,0x18[sp]
ram:000a862c  st.w r27,0x14[sp]
ram:000a8630  st.w r28,0x10[sp]
ram:000a8634  st.w r29,0xc[sp]
ram:000a8638  mov 0x0,r29
ram:000a863a  mov 0x1,r28
ram:000a863c  mov 0x1,r27
ram:000a863e  movea 0x116,r0,r6
ram:000a8642  movea 0x8,sp,r7
ram:000a8646  mov 0x4,r8
ram:000a8648  jarl 0x0006aab0,lp
ram:000a864c  cmp r0,r10
ram:000a864e  be 0x000a86a2
ram:000a8650  ld.bu 0x8[sp],r17
ram:000a8654  addi -0x20,r17,r0
ram:000a8658  bnc 0x000a8670
ram:000a865a  ld.bu 0x8[sp],r16
ram:000a865e  addi -0x22,r16,r0
ram:000a8662  bc 0x000a8670
ram:000a8664  movea 0x8,sp,r14
ram:000a8668  addi 0x1,r14,r15
ram:000a866c  ld.bu 0x0[r15],r29
ram:000a8670  LAB_ram_000a8670: mov r29,r13
ram:000a8672  mov r13,r6
ram:000a8674  jarl 0x000a85d0,lp
ram:000a8678  mov r10,r29
ram:000a867a  movea 0x8,sp,r11
ram:000a867e  addi 0x2,r11,r12
ram:000a8682  ld.bu 0x0[r12],r10
ram:000a8686  mov r10,r6
ram:000a8688  jarl 0x000a85d0,lp
ram:000a868c  mov r10,r28
ram:000a868e  movea 0x8,sp,r16
ram:000a8692  addi 0x3,r16,r17
ram:000a8696  ld.bu 0x0[r17],r15
ram:000a869a  mov r15,r6
ram:000a869c  jarl 0x000a85d0,lp
ram:000a86a0  mov r10,r27
ram:000a86a2  LAB_ram_000a86a2: mov 0x1046c7d,r6
ram:000a86a8  mov 0x0,r7
ram:000a86aa  mov 0x9,r8
ram:000a86ac  jarl 0x000acc18,lp
ram:000a86b0  mov 0x4,r14
ram:000a86b2  movhi 0x104,r0,r1
ram:000a86b6  st.b r14,0x6c7d[r1]
ram:000a86ba  mov r29,r13
ram:000a86bc  mov r13,r6
ram:000a86be  mov r28,r12
ram:000a86c0  mov r12,r7
ram:000a86c2  mov r27,r11
ram:000a86c4  mov r11,r8
ram:000a86c6  st.w r0,0x0[sp]
ram:000a86ca  st.w r0,0x4[sp]
ram:000a86ce  mov 0x0,r9
ram:000a86d0  jarl 0x000a8946,lp
ram:000a86d4  ld.w 0x18[sp],lp
ram:000a86d8  ld.w 0xc[sp],r29
ram:000a86dc  ld.w 0x10[sp],r28
ram:000a86e0  ld.w 0x14[sp],r27
ram:000a86e4  addi 0x1c,sp,sp
ram:000a86e8  jmp [lp]
*/
