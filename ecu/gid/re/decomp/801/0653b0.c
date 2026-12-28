// FUN_ram_000653b0 @ ram:000653b0  (112 bytes)

void FUN_ram_000653b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar2,8);
  log_printf("CTypewriter::ScrollRight (m_cursorPosValid=%d, m_cursorPos=%d)",
             *(undefined1 *)(param_1 + 0xca1),*(undefined1 *)(param_1 + 0xca0));
  cVar1 = '\0';
  if (*(char *)(param_1 + 0xca1) != '\0') {
    cVar1 = *(char *)(param_1 + 0xca0) + '\x01';
  }
  FUN_ram_00064b04(param_1,cVar1,0);
  piVar3 = (int *)FUN_ram_00050760();
  (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
  return;
}


/* ---- disassembly ----
ram:000653b0  add -0x8,sp
ram:000653b2  st.w lp,0x4[sp]
ram:000653b6  st.w r29,0x0[sp]
ram:000653ba  mov r6,r29
ram:000653bc  jarl 0x00050d98,lp
ram:000653c0  mov r10,r6
ram:000653c2  mov 0x8,r7
ram:000653c4  jarl 0x0002ea64,lp
ram:000653c8  ld.bu 0xca1[r29],r7
ram:000653cc  ld.bu 0xca0[r29],r8
ram:000653d0  mov 0xd2280,r6
ram:000653d6  jarl 0x0002eac0,lp
ram:000653da  ld.bu 0xca1[r29],r15
ram:000653de  mov 0x0,r7
ram:000653e0  cmp r0,r15
ram:000653e2  be 0x000653ee
ram:000653e4  ld.bu 0xca0[r29],r14
ram:000653e8  addi 0x1,r14,r7
ram:000653ec  zxb r7
ram:000653ee  LAB_ram_000653ee: mov r29,r6
ram:000653f0  mov 0x0,r8
ram:000653f2  jarl 0x00064b04,lp
ram:000653f6  jarl 0x00050760,lp
ram:000653fa  mov r10,r12
ram:000653fc  ld.w 0x0[r12],r11
ram:00065400  ld.h 0x40[r11],r10
ram:00065404  ld.w 0x44[r11],r17
ram:00065408  mov 0x65414,lp
ram:0006540e  mov r10,r6
ram:00065410  add r12,r6
ram:00065412  jmp [r17]
ram:00065414  ld.w 0x0[sp],r29
ram:00065418  ld.w 0x4[sp],lp
ram:0006541c  add 0x8,sp
ram:0006541e  jmp [lp]
*/
