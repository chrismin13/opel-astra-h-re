// CTypewriter_ScrollLeft @ ram:00063b12  (134 bytes)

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
ram:00063b12  add -0x8,sp
ram:00063b14  st.w lp,0x4[sp]
ram:00063b18  st.w r29,0x0[sp]
ram:00063b1c  mov r6,r29
ram:00063b1e  jarl 0x0004e25e,lp
ram:00063b22  mov r10,r6
ram:00063b24  mov 0x8,r7
ram:00063b26  jarl 0x0002e1c2,lp
ram:00063b2a  ld.bu 0xca1[r29],r7
ram:00063b2e  ld.bu 0xca0[r29],r8
ram:00063b32  mov 0xcac60,r6
ram:00063b38  jarl 0x0002e21e,lp
ram:00063b3c  ld.bu 0xca1[r29],r15
ram:00063b40  cmp r0,r15
ram:00063b42  be 0x00063b4a
ram:00063b44  ld.bu 0xca0[r29],r14
ram:00063b48  br 0x00063b60
ram:00063b4a  LAB_ram_00063b4a: ld.bu 0x48c[r29],r11
ram:00063b4e  ld.bu 0x48d[r29],r10
ram:00063b52  ld.bu 0x48e[r29],r16
ram:00063b56  ld.bu 0x48f[r29],r14
ram:00063b5a  add r11,r10
ram:00063b5c  add r10,r16
ram:00063b5e  add r16,r14
ram:00063b60  LAB_ram_00063b60: addi -0x1,r14,r7
ram:00063b64  zxb r7
ram:00063b66  mov r29,r6
ram:00063b68  mov 0x1,r8
ram:00063b6a  jarl 0x000632ec,lp
ram:00063b6e  jarl 0x0004e1e0,lp
ram:00063b72  mov r10,r11
ram:00063b74  ld.w 0x0[r11],r10
ram:00063b78  ld.h 0x40[r10],r15
ram:00063b7c  ld.w 0x44[r10],r14
ram:00063b80  mov 0x63b8c,lp
ram:00063b86  mov r15,r6
ram:00063b88  add r11,r6
ram:00063b8a  jmp [r14]
ram:00063b8c  ld.w 0x0[sp],r29
ram:00063b90  ld.w 0x4[sp],lp
ram:00063b94  add 0x8,sp
ram:00063b96  jmp [lp]
*/
