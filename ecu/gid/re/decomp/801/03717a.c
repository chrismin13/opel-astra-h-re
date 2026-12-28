// FUN_ram_0003717a @ ram:0003717a  (152 bytes)

void FUN_ram_0003717a(int param_1)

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
    FUN_ram_0002ea78(0x11,8);
    log_printf("Setting RTC alarm [Day %d | Hour %d | Min %d | Sec %d]",uStack_8,uStack_7,uStack_6,
               uStack_5);
    FUN_ram_000a843c(&uStack_8);
  }
  return;
}


/* ---- disassembly ----
ram:0003717a  add -0xc,sp
ram:0003717c  st.w lp,0x8[sp]
ram:00037180  ld.bu 0x90[r6],r17
ram:00037184  cmp r0,r17
ram:00037186  be 0x000371ae
ram:00037188  mov 0x0,r10
ram:0003718a  ld.bu 0x90[r6],r16
ram:0003718e  cmp r0,r16
ram:00037190  be 0x000371a8
ram:00037192  movea 0x94,r6,r14
ram:00037196  addi -0x8,r14,r15
ram:0003719a  ld.bu 0x90[r6],r11
ram:0003719e  mov r11,r12
ram:000371a0  shl 0x3,r12
ram:000371a2  mov r12,r13
ram:000371a4  mov r13,r10
ram:000371a6  add r15,r10
ram:000371a8  LAB_ram_000371a8: ld.w 0x0[r10],r10
ram:000371ac  br 0x000371b0
ram:000371ae  LAB_ram_000371ae: mov 0x0,r10
ram:000371b0  LAB_ram_000371b0: cmp r0,r10
ram:000371b2  be 0x0003720a
ram:000371b4  ld.bu 0x2[r10],r17
ram:000371b8  st.b r17,0x4[sp]
ram:000371bc  ld.bu 0x3[r10],r16
ram:000371c0  st.b r16,0x5[sp]
ram:000371c4  ld.bu 0x4[r10],r15
ram:000371c8  st.b r15,0x6[sp]
ram:000371cc  ld.bu 0x5[r10],r14
ram:000371d0  st.b r14,0x7[sp]
ram:000371d4  movea 0x11,r0,r6
ram:000371d8  mov 0x8,r7
ram:000371da  jarl 0x0002ea78,lp
ram:000371de  ld.bu 0x4[sp],r13
ram:000371e2  mov r13,r7
ram:000371e4  ld.bu 0x5[sp],r12
ram:000371e8  mov r12,r8
ram:000371ea  ld.bu 0x6[sp],r11
ram:000371ee  mov r11,r9
ram:000371f0  ld.bu 0x7[sp],r10
ram:000371f4  st.w r10,0x0[sp]
ram:000371f8  mov 0xc6d44,r6
ram:000371fe  jarl 0x0002eac0,lp
ram:00037202  movea 0x4,sp,r6
ram:00037206  jarl 0x000a843c,lp
ram:0003720a  LAB_ram_0003720a: ld.w 0x8[sp],lp
ram:0003720e  add 0xc,sp
ram:00037210  jmp [lp]
*/
