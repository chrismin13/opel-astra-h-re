// FUN_ram_0003741c @ ram:0003741c  (152 bytes)

void FUN_ram_0003741c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)0x0;
    if (*(char *)(param_1 + 0x90) != '\0') {
      piVar1 = (int *)((uint)*(byte *)(param_1 + 0x90) * 8 + param_1 + 0x8c);
    }
    iVar2 = *piVar1;
  }
  if (iVar2 != 0) {
    uStack_8 = *(undefined1 *)(iVar2 + 2);
    uStack_7 = *(undefined1 *)(iVar2 + 3);
    uStack_6 = *(undefined1 *)(iVar2 + 4);
    uStack_5 = *(undefined1 *)(iVar2 + 5);
    FUN_ram_0002ed1a(0x11,8);
    log_printf("Setting RTC alarm [Day %d | Hour %d | Min %d | Sec %d]",uStack_8,uStack_7,uStack_6,
               uStack_5);
    FUN_ram_000a75c4(&uStack_8);
  }
  return;
}


/* ---- disassembly ----
ram:0003741c  add -0xc,sp
ram:0003741e  st.w lp,0x8[sp]
ram:00037422  ld.bu 0x90[r6],r17
ram:00037426  cmp r0,r17
ram:00037428  be 0x00037450
ram:0003742a  mov 0x0,r10
ram:0003742c  ld.bu 0x90[r6],r16
ram:00037430  cmp r0,r16
ram:00037432  be 0x0003744a
ram:00037434  movea 0x94,r6,r14
ram:00037438  addi -0x8,r14,r15
ram:0003743c  ld.bu 0x90[r6],r11
ram:00037440  mov r11,r12
ram:00037442  shl 0x3,r12
ram:00037444  mov r12,r13
ram:00037446  mov r13,r10
ram:00037448  add r15,r10
ram:0003744a  LAB_ram_0003744a: ld.w 0x0[r10],r10
ram:0003744e  br 0x00037452
ram:00037450  LAB_ram_00037450: mov 0x0,r10
ram:00037452  LAB_ram_00037452: cmp r0,r10
ram:00037454  be 0x000374ac
ram:00037456  ld.bu 0x2[r10],r17
ram:0003745a  st.b r17,0x4[sp]
ram:0003745e  ld.bu 0x3[r10],r16
ram:00037462  st.b r16,0x5[sp]
ram:00037466  ld.bu 0x4[r10],r15
ram:0003746a  st.b r15,0x6[sp]
ram:0003746e  ld.bu 0x5[r10],r14
ram:00037472  st.b r14,0x7[sp]
ram:00037476  movea 0x11,r0,r6
ram:0003747a  mov 0x8,r7
ram:0003747c  jarl 0x0002ed1a,lp
ram:00037480  ld.bu 0x4[sp],r13
ram:00037484  mov r13,r7
ram:00037486  ld.bu 0x5[sp],r12
ram:0003748a  mov r12,r8
ram:0003748c  ld.bu 0x6[sp],r11
ram:00037490  mov r11,r9
ram:00037492  ld.bu 0x7[sp],r10
ram:00037496  st.w r10,0x0[sp]
ram:0003749a  mov 0xc5eec,r6
ram:000374a0  jarl 0x0002ed62,lp
ram:000374a4  movea 0x4,sp,r6
ram:000374a8  jarl 0x000a75c4,lp
ram:000374ac  LAB_ram_000374ac: ld.w 0x8[sp],lp
ram:000374b0  add 0xc,sp
ram:000374b2  jmp [lp]
*/
