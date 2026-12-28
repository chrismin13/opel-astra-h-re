// CTypewriter_ScrollLeft @ ram:00063c34  (134 bytes)

void CTypewriter_ScrollLeft(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = CDisplayManager_GetLog();
  log_begin_module(uVar1,8);
  log_printf("CTypewriter::ScrollLeft (m_cursorPosValid=%d, m_cursorPos=%d)",
             *(undefined1 *)(param_1 + 0xca1),*(undefined1 *)(param_1 + 0xca0));
  if (*(char *)(param_1 + 0xca1) == '\0') {
    cVar3 = *(char *)(param_1 + 0x48f) +
            *(char *)(param_1 + 0x48e) + *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c);
  }
  else {
    cVar3 = *(char *)(param_1 + 0xca0);
  }
  CTypewriter_MoveTo(param_1,cVar3 + -1,1);
  piVar2 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar2 + 0x44))((int)*(short *)(*piVar2 + 0x40) + (int)piVar2);
  return;
}


/* ---- disassembly ----
ram:00063c34  add -0x8,sp
ram:00063c36  st.w lp,0x4[sp]
ram:00063c3a  st.w r29,0x0[sp]
ram:00063c3e  mov r6,r29
ram:00063c40  jarl 0x0004e368,lp
ram:00063c44  mov r10,r6
ram:00063c46  mov 0x8,r7
ram:00063c48  jarl 0x0002e1d4,lp
ram:00063c4c  ld.bu 0xca1[r29],r7
ram:00063c50  ld.bu 0xca0[r29],r8
ram:00063c54  mov 0xcbb9c,r6
ram:00063c5a  jarl 0x0002e230,lp
ram:00063c5e  ld.bu 0xca1[r29],r15
ram:00063c62  cmp r0,r15
ram:00063c64  be 0x00063c6c
ram:00063c66  ld.bu 0xca0[r29],r14
ram:00063c6a  br 0x00063c82
ram:00063c6c  LAB_ram_00063c6c: ld.bu 0x48c[r29],r11
ram:00063c70  ld.bu 0x48d[r29],r10
ram:00063c74  ld.bu 0x48e[r29],r16
ram:00063c78  ld.bu 0x48f[r29],r14
ram:00063c7c  add r11,r10
ram:00063c7e  add r10,r16
ram:00063c80  add r16,r14
ram:00063c82  LAB_ram_00063c82: addi -0x1,r14,r7
ram:00063c86  zxb r7
ram:00063c88  mov r29,r6
ram:00063c8a  mov 0x1,r8
ram:00063c8c  jarl 0x0006340e,lp
ram:00063c90  jarl 0x0004e2ea,lp
ram:00063c94  mov r10,r11
ram:00063c96  ld.w 0x0[r11],r10
ram:00063c9a  ld.h 0x40[r10],r15
ram:00063c9e  ld.w 0x44[r10],r14
ram:00063ca2  mov 0x63cae,lp
ram:00063ca8  mov r15,r6
ram:00063caa  add r11,r6
ram:00063cac  jmp [r14]
ram:00063cae  ld.w 0x0[sp],r29
ram:00063cb2  ld.w 0x4[sp],lp
ram:00063cb6  add 0x8,sp
ram:00063cb8  jmp [lp]
*/
