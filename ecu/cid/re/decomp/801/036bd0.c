// timers_is_due @ ram:00036bd0  (176 bytes)

/* Next timer is in the past */

undefined4 timers_is_due(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 auStack_1f [11];
  
  uVar5 = 0;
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
    clock_get_date(&uStack_24,&uStack_23,&uStack_22);
    clock_get_time(&uStack_21,&uStack_20,auStack_1f);
    uVar3 = timers_seconds(param_1,&uStack_24);
    uVar4 = timers_seconds(param_1,iVar2);
    if (uVar4 <= uVar3) {
      uVar5 = 1;
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00036bd0  addi -0x24,sp,sp
ram:00036bd4  st.w lp,0x20[sp]
ram:00036bd8  st.w r26,0x1c[sp]
ram:00036bdc  st.w r27,0x18[sp]
ram:00036be0  st.w r28,0x14[sp]
ram:00036be4  st.w r29,0x10[sp]
ram:00036be8  mov r6,r29
ram:00036bea  mov 0x0,r27
ram:00036bec  ld.bu 0x90[r29],r17
ram:00036bf0  cmp r0,r17
ram:00036bf2  be 0x00036c1a
ram:00036bf4  mov 0x0,r10
ram:00036bf6  ld.bu 0x90[r29],r16
ram:00036bfa  cmp r0,r16
ram:00036bfc  be 0x00036c14
ram:00036bfe  movea 0x94,r29,r14
ram:00036c02  addi -0x8,r14,r15
ram:00036c06  ld.bu 0x90[r29],r11
ram:00036c0a  mov r11,r12
ram:00036c0c  shl 0x3,r12
ram:00036c0e  mov r12,r13
ram:00036c10  mov r13,r10
ram:00036c12  add r15,r10
ram:00036c14  LAB_ram_00036c14: ld.w 0x0[r10],r10
ram:00036c18  br 0x00036c1c
ram:00036c1a  LAB_ram_00036c1a: mov 0x0,r10
ram:00036c1c  LAB_ram_00036c1c: mov r10,r28
ram:00036c1e  cmp r0,r28
ram:00036c20  be 0x00036c5e
ram:00036c22  movea 0x0,sp,r6
ram:00036c26  movea 0x1,sp,r7
ram:00036c2a  movea 0x2,sp,r8
ram:00036c2e  jarl 0x000a9cc6,lp
ram:00036c32  movea 0x3,sp,r6
ram:00036c36  movea 0x4,sp,r7
ram:00036c3a  movea 0x5,sp,r8
ram:00036c3e  jarl 0x000a98c2,lp
ram:00036c42  mov r29,r6
ram:00036c44  movea 0x0,sp,r7
ram:00036c48  jarl 0x00036c80,lp
ram:00036c4c  mov r10,r26
ram:00036c4e  mov r29,r6
ram:00036c50  mov r28,r7
ram:00036c52  jarl 0x00036c80,lp
ram:00036c56  mov r10,r11
ram:00036c58  cmp r11,r26
ram:00036c5a  bc 0x00036c5e
ram:00036c5c  mov 0x1,r27
ram:00036c5e  LAB_ram_00036c5e: mov r27,r17
ram:00036c60  mov r17,r11
ram:00036c62  zxb r11
ram:00036c64  mov r11,r10
ram:00036c66  ld.w 0x20[sp],lp
ram:00036c6a  ld.w 0x10[sp],r29
ram:00036c6e  ld.w 0x14[sp],r28
ram:00036c72  ld.w 0x18[sp],r27
ram:00036c76  ld.w 0x1c[sp],r26
ram:00036c7a  addi 0x24,sp,sp
ram:00036c7e  jmp [lp]
*/
