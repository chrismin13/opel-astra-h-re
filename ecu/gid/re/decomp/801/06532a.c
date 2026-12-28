// FUN_ram_0006532a @ ram:0006532a  (134 bytes)

void FUN_ram_0006532a(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  
  uVar1 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("CTypewriter::ScrollLeft (m_cursorPosValid=%d, m_cursorPos=%d)",
             *(undefined1 *)(param_1 + 0xca1),*(undefined1 *)(param_1 + 0xca0));
  if (*(char *)(param_1 + 0xca1) == '\0') {
    cVar3 = *(char *)(param_1 + 0x48f) +
            *(char *)(param_1 + 0x48e) + *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c);
  }
  else {
    cVar3 = *(char *)(param_1 + 0xca0);
  }
  FUN_ram_00064b04(param_1,cVar3 + -1,1);
  piVar2 = (int *)FUN_ram_00050760();
  (**(code **)(*piVar2 + 0x44))((int)*(short *)(*piVar2 + 0x40) + (int)piVar2);
  return;
}


/* ---- disassembly ----
ram:0006532a  add -0x8,sp
ram:0006532c  st.w lp,0x4[sp]
ram:00065330  st.w r29,0x0[sp]
ram:00065334  mov r6,r29
ram:00065336  jarl 0x00050d98,lp
ram:0006533a  mov r10,r6
ram:0006533c  mov 0x8,r7
ram:0006533e  jarl 0x0002ea64,lp
ram:00065342  ld.bu 0xca1[r29],r7
ram:00065346  ld.bu 0xca0[r29],r8
ram:0006534a  mov 0xd2240,r6
ram:00065350  jarl 0x0002eac0,lp
ram:00065354  ld.bu 0xca1[r29],r15
ram:00065358  cmp r0,r15
ram:0006535a  be 0x00065362
ram:0006535c  ld.bu 0xca0[r29],r14
ram:00065360  br 0x00065378
ram:00065362  LAB_ram_00065362: ld.bu 0x48c[r29],r11
ram:00065366  ld.bu 0x48d[r29],r10
ram:0006536a  ld.bu 0x48e[r29],r16
ram:0006536e  ld.bu 0x48f[r29],r14
ram:00065372  add r11,r10
ram:00065374  add r10,r16
ram:00065376  add r16,r14
ram:00065378  LAB_ram_00065378: addi -0x1,r14,r7
ram:0006537c  zxb r7
ram:0006537e  mov r29,r6
ram:00065380  mov 0x1,r8
ram:00065382  jarl 0x00064b04,lp
ram:00065386  jarl 0x00050760,lp
ram:0006538a  mov r10,r11
ram:0006538c  ld.w 0x0[r11],r10
ram:00065390  ld.h 0x40[r10],r15
ram:00065394  ld.w 0x44[r10],r14
ram:00065398  mov 0x653a4,lp
ram:0006539e  mov r15,r6
ram:000653a0  add r11,r6
ram:000653a2  jmp [r14]
ram:000653a4  ld.w 0x0[sp],r29
ram:000653a8  ld.w 0x4[sp],lp
ram:000653ac  add 0x8,sp
ram:000653ae  jmp [lp]
*/
