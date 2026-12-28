// CTypewriter_ScrollRight @ ram:00063cba  (112 bytes)

void CTypewriter_ScrollRight(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("CTypewriter::ScrollRight (m_cursorPosValid=%d, m_cursorPos=%d)",
             *(undefined1 *)(param_1 + 0xca1),*(undefined1 *)(param_1 + 0xca0));
  cVar1 = '\0';
  if (*(char *)(param_1 + 0xca1) != '\0') {
    cVar1 = *(char *)(param_1 + 0xca0) + '\x01';
  }
  CTypewriter_MoveTo(param_1,cVar1,0);
  piVar3 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
  return;
}


/* ---- disassembly ----
ram:00063cba  add -0x8,sp
ram:00063cbc  st.w lp,0x4[sp]
ram:00063cc0  st.w r29,0x0[sp]
ram:00063cc4  mov r6,r29
ram:00063cc6  jarl 0x0004e368,lp
ram:00063cca  mov r10,r6
ram:00063ccc  mov 0x8,r7
ram:00063cce  jarl 0x0002e1d4,lp
ram:00063cd2  ld.bu 0xca1[r29],r7
ram:00063cd6  ld.bu 0xca0[r29],r8
ram:00063cda  mov 0xcbbdc,r6
ram:00063ce0  jarl 0x0002e230,lp
ram:00063ce4  ld.bu 0xca1[r29],r15
ram:00063ce8  mov 0x0,r7
ram:00063cea  cmp r0,r15
ram:00063cec  be 0x00063cf8
ram:00063cee  ld.bu 0xca0[r29],r14
ram:00063cf2  addi 0x1,r14,r7
ram:00063cf6  zxb r7
ram:00063cf8  LAB_ram_00063cf8: mov r29,r6
ram:00063cfa  mov 0x0,r8
ram:00063cfc  jarl 0x0006340e,lp
ram:00063d00  jarl 0x0004e2ea,lp
ram:00063d04  mov r10,r12
ram:00063d06  ld.w 0x0[r12],r11
ram:00063d0a  ld.h 0x40[r11],r10
ram:00063d0e  ld.w 0x44[r11],r17
ram:00063d12  mov 0x63d1e,lp
ram:00063d18  mov r10,r6
ram:00063d1a  add r12,r6
ram:00063d1c  jmp [r17]
ram:00063d1e  ld.w 0x0[sp],r29
ram:00063d22  ld.w 0x4[sp],lp
ram:00063d26  add 0x8,sp
ram:00063d28  jmp [lp]
*/
