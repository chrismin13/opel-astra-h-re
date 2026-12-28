// FUN_ram_000652f0 @ ram:000652f0  (134 bytes)

void FUN_ram_000652f0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("CTypewriter::ScrollLeft (m_cursorPosValid=%d, m_cursorPos=%d)",
             *(undefined1 *)(param_1 + 0xca1),*(undefined1 *)(param_1 + 0xca0));
  if (*(char *)(param_1 + 0xca1) == '\0') {
    cVar3 = *(char *)(param_1 + 0x48f) +
            *(char *)(param_1 + 0x48e) + *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c);
  }
  else {
    cVar3 = *(char *)(param_1 + 0xca0);
  }
  FUN_ram_00064aca(param_1,cVar3 + -1,1);
  piVar2 = (int *)FUN_ram_0005073e();
  (**(code **)(*piVar2 + 0x44))((int)*(short *)(*piVar2 + 0x40) + (int)piVar2);
  return;
}


/* ---- disassembly ----
ram:000652f0  add -0x8,sp
ram:000652f2  st.w lp,0x4[sp]
ram:000652f6  st.w r29,0x0[sp]
ram:000652fa  mov r6,r29
ram:000652fc  jarl 0x00050d76,lp
ram:00065300  mov r10,r6
ram:00065302  mov 0x8,r7
ram:00065304  jarl 0x0002ed06,lp
ram:00065308  ld.bu 0xca1[r29],r7
ram:0006530c  ld.bu 0xca0[r29],r8
ram:00065310  mov 0xd121c,r6
ram:00065316  jarl 0x0002ed62,lp
ram:0006531a  ld.bu 0xca1[r29],r15
ram:0006531e  cmp r0,r15
ram:00065320  be 0x00065328
ram:00065322  ld.bu 0xca0[r29],r14
ram:00065326  br 0x0006533e
ram:00065328  LAB_ram_00065328: ld.bu 0x48c[r29],r11
ram:0006532c  ld.bu 0x48d[r29],r10
ram:00065330  ld.bu 0x48e[r29],r16
ram:00065334  ld.bu 0x48f[r29],r14
ram:00065338  add r11,r10
ram:0006533a  add r10,r16
ram:0006533c  add r16,r14
ram:0006533e  LAB_ram_0006533e: addi -0x1,r14,r7
ram:00065342  zxb r7
ram:00065344  mov r29,r6
ram:00065346  mov 0x1,r8
ram:00065348  jarl 0x00064aca,lp
ram:0006534c  jarl 0x0005073e,lp
ram:00065350  mov r10,r11
ram:00065352  ld.w 0x0[r11],r10
ram:00065356  ld.h 0x40[r10],r15
ram:0006535a  ld.w 0x44[r10],r14
ram:0006535e  mov 0x6536a,lp
ram:00065364  mov r15,r6
ram:00065366  add r11,r6
ram:00065368  jmp [r14]
ram:0006536a  ld.w 0x0[sp],r29
ram:0006536e  ld.w 0x4[sp],lp
ram:00065372  add 0x8,sp
ram:00065374  jmp [lp]
*/
