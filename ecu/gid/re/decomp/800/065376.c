// FUN_ram_00065376 @ ram:00065376  (112 bytes)

void FUN_ram_00065376(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar2,8);
  log_printf("CTypewriter::ScrollRight (m_cursorPosValid=%d, m_cursorPos=%d)",
             *(undefined1 *)(param_1 + 0xca1),*(undefined1 *)(param_1 + 0xca0));
  cVar1 = '\0';
  if (*(char *)(param_1 + 0xca1) != '\0') {
    cVar1 = *(char *)(param_1 + 0xca0) + '\x01';
  }
  FUN_ram_00064aca(param_1,cVar1,0);
  piVar3 = (int *)FUN_ram_0005073e();
  (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
  return;
}


/* ---- disassembly ----
ram:00065376  add -0x8,sp
ram:00065378  st.w lp,0x4[sp]
ram:0006537c  st.w r29,0x0[sp]
ram:00065380  mov r6,r29
ram:00065382  jarl 0x00050d76,lp
ram:00065386  mov r10,r6
ram:00065388  mov 0x8,r7
ram:0006538a  jarl 0x0002ed06,lp
ram:0006538e  ld.bu 0xca1[r29],r7
ram:00065392  ld.bu 0xca0[r29],r8
ram:00065396  mov 0xd125c,r6
ram:0006539c  jarl 0x0002ed62,lp
ram:000653a0  ld.bu 0xca1[r29],r15
ram:000653a4  mov 0x0,r7
ram:000653a6  cmp r0,r15
ram:000653a8  be 0x000653b4
ram:000653aa  ld.bu 0xca0[r29],r14
ram:000653ae  addi 0x1,r14,r7
ram:000653b2  zxb r7
ram:000653b4  LAB_ram_000653b4: mov r29,r6
ram:000653b6  mov 0x0,r8
ram:000653b8  jarl 0x00064aca,lp
ram:000653bc  jarl 0x0005073e,lp
ram:000653c0  mov r10,r12
ram:000653c2  ld.w 0x0[r12],r11
ram:000653c6  ld.h 0x40[r11],r10
ram:000653ca  ld.w 0x44[r11],r17
ram:000653ce  mov 0x653da,lp
ram:000653d4  mov r10,r6
ram:000653d6  add r12,r6
ram:000653d8  jmp [r17]
ram:000653da  ld.w 0x0[sp],r29
ram:000653de  ld.w 0x4[sp],lp
ram:000653e2  add 0x8,sp
ram:000653e4  jmp [lp]
*/
