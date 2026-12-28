// FUN_ram_00037614 @ ram:00037614  (176 bytes)

undefined4 FUN_ram_00037614(int param_1)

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
    FUN_ram_000aae26(&uStack_24,&uStack_23,&uStack_22);
    FUN_ram_000aaa22(&uStack_21,&uStack_20,auStack_1f);
    uVar3 = FUN_ram_000376c4(param_1,&uStack_24);
    uVar4 = FUN_ram_000376c4(param_1,iVar2);
    if (uVar4 <= uVar3) {
      uVar5 = 1;
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00037614  addi -0x24,sp,sp
ram:00037618  st.w lp,0x20[sp]
ram:0003761c  st.w r26,0x1c[sp]
ram:00037620  st.w r27,0x18[sp]
ram:00037624  st.w r28,0x14[sp]
ram:00037628  st.w r29,0x10[sp]
ram:0003762c  mov r6,r29
ram:0003762e  mov 0x0,r27
ram:00037630  ld.bu 0x90[r29],r17
ram:00037634  cmp r0,r17
ram:00037636  be 0x0003765e
ram:00037638  mov 0x0,r10
ram:0003763a  ld.bu 0x90[r29],r16
ram:0003763e  cmp r0,r16
ram:00037640  be 0x00037658
ram:00037642  movea 0x94,r29,r14
ram:00037646  addi -0x8,r14,r15
ram:0003764a  ld.bu 0x90[r29],r11
ram:0003764e  mov r11,r12
ram:00037650  shl 0x3,r12
ram:00037652  mov r12,r13
ram:00037654  mov r13,r10
ram:00037656  add r15,r10
ram:00037658  LAB_ram_00037658: ld.w 0x0[r10],r10
ram:0003765c  br 0x00037660
ram:0003765e  LAB_ram_0003765e: mov 0x0,r10
ram:00037660  LAB_ram_00037660: mov r10,r28
ram:00037662  cmp r0,r28
ram:00037664  be 0x000376a2
ram:00037666  movea 0x0,sp,r6
ram:0003766a  movea 0x1,sp,r7
ram:0003766e  movea 0x2,sp,r8
ram:00037672  jarl 0x000aae26,lp
ram:00037676  movea 0x3,sp,r6
ram:0003767a  movea 0x4,sp,r7
ram:0003767e  movea 0x5,sp,r8
ram:00037682  jarl 0x000aaa22,lp
ram:00037686  mov r29,r6
ram:00037688  movea 0x0,sp,r7
ram:0003768c  jarl 0x000376c4,lp
ram:00037690  mov r10,r26
ram:00037692  mov r29,r6
ram:00037694  mov r28,r7
ram:00037696  jarl 0x000376c4,lp
ram:0003769a  mov r10,r11
ram:0003769c  cmp r11,r26
ram:0003769e  bc 0x000376a2
ram:000376a0  mov 0x1,r27
ram:000376a2  LAB_ram_000376a2: mov r27,r17
ram:000376a4  mov r17,r11
ram:000376a6  zxb r11
ram:000376a8  mov r11,r10
ram:000376aa  ld.w 0x20[sp],lp
ram:000376ae  ld.w 0x10[sp],r29
ram:000376b2  ld.w 0x14[sp],r28
ram:000376b6  ld.w 0x18[sp],r27
ram:000376ba  ld.w 0x1c[sp],r26
ram:000376be  addi 0x24,sp,sp
ram:000376c2  jmp [lp]
*/
