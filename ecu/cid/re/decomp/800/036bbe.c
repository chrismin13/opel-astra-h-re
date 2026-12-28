// timers_is_due @ ram:00036bbe  (176 bytes)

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
ram:00036bbe  addi -0x24,sp,sp
ram:00036bc2  st.w lp,0x20[sp]
ram:00036bc6  st.w r26,0x1c[sp]
ram:00036bca  st.w r27,0x18[sp]
ram:00036bce  st.w r28,0x14[sp]
ram:00036bd2  st.w r29,0x10[sp]
ram:00036bd6  mov r6,r29
ram:00036bd8  mov 0x0,r27
ram:00036bda  ld.bu 0x90[r29],r17
ram:00036bde  cmp r0,r17
ram:00036be0  be 0x00036c08
ram:00036be2  mov 0x0,r10
ram:00036be4  ld.bu 0x90[r29],r16
ram:00036be8  cmp r0,r16
ram:00036bea  be 0x00036c02
ram:00036bec  movea 0x94,r29,r14
ram:00036bf0  addi -0x8,r14,r15
ram:00036bf4  ld.bu 0x90[r29],r11
ram:00036bf8  mov r11,r12
ram:00036bfa  shl 0x3,r12
ram:00036bfc  mov r12,r13
ram:00036bfe  mov r13,r10
ram:00036c00  add r15,r10
ram:00036c02  LAB_ram_00036c02: ld.w 0x0[r10],r10
ram:00036c06  br 0x00036c0a
ram:00036c08  LAB_ram_00036c08: mov 0x0,r10
ram:00036c0a  LAB_ram_00036c0a: mov r10,r28
ram:00036c0c  cmp r0,r28
ram:00036c0e  be 0x00036c4c
ram:00036c10  movea 0x0,sp,r6
ram:00036c14  movea 0x1,sp,r7
ram:00036c18  movea 0x2,sp,r8
ram:00036c1c  jarl 0x000a8e14,lp
ram:00036c20  movea 0x3,sp,r6
ram:00036c24  movea 0x4,sp,r7
ram:00036c28  movea 0x5,sp,r8
ram:00036c2c  jarl 0x000a8a10,lp
ram:00036c30  mov r29,r6
ram:00036c32  movea 0x0,sp,r7
ram:00036c36  jarl 0x00036c6e,lp
ram:00036c3a  mov r10,r26
ram:00036c3c  mov r29,r6
ram:00036c3e  mov r28,r7
ram:00036c40  jarl 0x00036c6e,lp
ram:00036c44  mov r10,r11
ram:00036c46  cmp r11,r26
ram:00036c48  bc 0x00036c4c
ram:00036c4a  mov 0x1,r27
ram:00036c4c  LAB_ram_00036c4c: mov r27,r17
ram:00036c4e  mov r17,r11
ram:00036c50  zxb r11
ram:00036c52  mov r11,r10
ram:00036c54  ld.w 0x20[sp],lp
ram:00036c58  ld.w 0x10[sp],r29
ram:00036c5c  ld.w 0x14[sp],r28
ram:00036c60  ld.w 0x18[sp],r27
ram:00036c64  ld.w 0x1c[sp],r26
ram:00036c68  addi 0x24,sp,sp
ram:00036c6c  jmp [lp]
*/
