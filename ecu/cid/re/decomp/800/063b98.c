// CTypewriter_ScrollRight @ ram:00063b98  (112 bytes)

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
ram:00063b98  add -0x8,sp
ram:00063b9a  st.w lp,0x4[sp]
ram:00063b9e  st.w r29,0x0[sp]
ram:00063ba2  mov r6,r29
ram:00063ba4  jarl 0x0004e25e,lp
ram:00063ba8  mov r10,r6
ram:00063baa  mov 0x8,r7
ram:00063bac  jarl 0x0002e1c2,lp
ram:00063bb0  ld.bu 0xca1[r29],r7
ram:00063bb4  ld.bu 0xca0[r29],r8
ram:00063bb8  mov 0xcaca0,r6
ram:00063bbe  jarl 0x0002e21e,lp
ram:00063bc2  ld.bu 0xca1[r29],r15
ram:00063bc6  mov 0x0,r7
ram:00063bc8  cmp r0,r15
ram:00063bca  be 0x00063bd6
ram:00063bcc  ld.bu 0xca0[r29],r14
ram:00063bd0  addi 0x1,r14,r7
ram:00063bd4  zxb r7
ram:00063bd6  LAB_ram_00063bd6: mov r29,r6
ram:00063bd8  mov 0x0,r8
ram:00063bda  jarl 0x000632ec,lp
ram:00063bde  jarl 0x0004e1e0,lp
ram:00063be2  mov r10,r12
ram:00063be4  ld.w 0x0[r12],r11
ram:00063be8  ld.h 0x40[r11],r10
ram:00063bec  ld.w 0x44[r11],r17
ram:00063bf0  mov 0x63bfc,lp
ram:00063bf6  mov r10,r6
ram:00063bf8  add r12,r6
ram:00063bfa  jmp [r17]
ram:00063bfc  ld.w 0x0[sp],r29
ram:00063c00  ld.w 0x4[sp],lp
ram:00063c04  add 0x8,sp
ram:00063c06  jmp [lp]
*/
