// FUN_ram_00086552 @ ram:00086552  (310 bytes)

void FUN_ram_00086552(byte *param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = 2;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    sVar2 = 1;
  }
  else {
    sVar2 = 3;
  }
  uVar3 = FUN_ram_00086256(auStack_20,sVar1 * 0xc + 0x10347d0);
  uVar4 = FUN_ram_00086256(auStack_30,sVar2 * 0xc + 0x10347d0);
  if (*(int *)(param_1 + 4) == 0) {
    FUN_ram_0002ee84("assert failed line %d ",0x14b);
  }
  else {
    FUN_ram_000870ec(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),auStack_20,uVar3,
                     auStack_30,uVar4);
    if (*(int *)(param_1 + 4) == 0) {
      FUN_ram_0002ee84("assert failed line %d ",0x14e);
    }
    else {
      uVar3 = FUN_ram_0009e864();
      iVar5 = FUN_ram_0009e938(uVar3);
      if (iVar5 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_FUN_ram_00086552_ram_000d7d58 + (uint)*param_1 * 2);
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_FUN_ram_00086552_ram_000d7d58 + (*param_1 + 10) * 2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00086552  addi -0x38,sp,sp
ram:00086556  st.w lp,0x34[sp]
ram:0008655a  st.w r27,0x30[sp]
ram:0008655e  st.w r28,0x2c[sp]
ram:00086562  st.w r29,0x28[sp]
ram:00086566  mov r6,r29
ram:00086568  ld.w 0x18[r29],r17
ram:0008656c  cmp r0,r17
ram:0008656e  bne 0x00086574
ram:00086570  mov 0x0,r10
ram:00086572  br 0x00086576
ram:00086574  LAB_ram_00086574: mov 0x2,r10
ram:00086576  LAB_ram_00086576: mov r10,r11
ram:00086578  ld.w 0x18[r29],r16
ram:0008657c  cmp r0,r16
ram:0008657e  bne 0x00086584
ram:00086580  mov 0x1,r10
ram:00086582  br 0x00086586
ram:00086584  LAB_ram_00086584: mov 0x3,r10
ram:00086586  LAB_ram_00086586: mov r10,r28
ram:00086588  mov r11,r15
ram:0008658a  sxh r15
ram:0008658c  mulhi 0xc,r15,r14
ram:00086590  mov 0x10347d0,r12
ram:00086596  mov r14,r13
ram:00086598  add r12,r13
ram:0008659a  mov r13,r7
ram:0008659c  movea 0x18,sp,r6
ram:000865a0  jarl 0x00086256,lp
ram:000865a4  mov r10,r27
ram:000865a6  mov r28,r11
ram:000865a8  sxh r11
ram:000865aa  mulhi 0xc,r11,r10
ram:000865ae  mov 0x10347d0,r16
ram:000865b4  mov r10,r17
ram:000865b6  add r16,r17
ram:000865b8  mov r17,r7
ram:000865ba  movea 0x8,sp,r6
ram:000865be  jarl 0x00086256,lp
ram:000865c2  mov r10,r11
ram:000865c4  ld.w 0x4[r29],r10
ram:000865c8  cmp r0,r10
ram:000865ca  bne 0x000865dc
ram:000865cc  mov 0xd7ce4,r6
ram:000865d2  movea 0x14b,r0,r7
ram:000865d6  jarl 0x0002ee84,lp
ram:000865da  br 0x00086672
ram:000865dc  LAB_ram_000865dc: mov r10,r6
ram:000865de  ld.w 0x18[r29],r7
ram:000865e2  mov r27,r15
ram:000865e4  mov r15,r9
ram:000865e6  movea 0x8,sp,r14
ram:000865ea  st.w r14,0x0[sp]
ram:000865ee  mov r11,r13
ram:000865f0  st.w r13,0x4[sp]
ram:000865f4  movea 0x18,sp,r8
ram:000865f8  jarl 0x000870ec,lp
ram:000865fc  ld.w 0x4[r29],r12
ram:00086600  cmp r0,r12
ram:00086602  bne 0x00086614
ram:00086604  mov 0xd7ce4,r6
ram:0008660a  movea 0x14e,r0,r7
ram:0008660e  jarl 0x0002ee84,lp
ram:00086612  br 0x00086672
ram:00086614  LAB_ram_00086614: jarl 0x0009e864,lp
ram:00086618  mov r10,r6
ram:0008661a  jarl 0x0009e938,lp
ram:0008661e  cmp r0,r10
ram:00086620  bne 0x00086648
ram:00086622  ld.w 0x4[r29],r12
ram:00086626  mov 0xd7d5c,r10
ram:0008662c  addi -0x8,r10,r11
ram:00086630  ld.bu 0x0[r29],r15
ram:00086634  mov r15,r16
ram:00086636  shl 0x3,r16
ram:00086638  mov r16,r17
ram:0008663a  mov r17,r14
ram:0008663c  add r11,r14
ram:0008663e  ld.bu 0x4[r14],r10
ram:00086642  st.b r10,0x3e4[r12]
ram:00086646  br 0x00086672
ram:00086648  LAB_ram_00086648: mov 0xa,r10
ram:0008664a  ld.w 0x4[r29],r9
ram:0008664e  mov 0xd7d5c,r12
ram:00086654  addi -0x8,r12,r13
ram:00086658  ld.bu 0x0[r29],r11
ram:0008665c  mov r10,r17
ram:0008665e  add r11,r17
ram:00086660  mov r17,r15
ram:00086662  shl 0x3,r15
ram:00086664  mov r15,r16
ram:00086666  mov r16,r14
ram:00086668  add r13,r14
ram:0008666a  ld.bu 0x4[r14],r10
ram:0008666e  st.b r10,0x3e4[r9]
ram:00086672  LAB_ram_00086672: ld.w 0x34[sp],lp
ram:00086676  ld.w 0x28[sp],r29
ram:0008667a  ld.w 0x2c[sp],r28
ram:0008667e  ld.w 0x30[sp],r27
ram:00086682  addi 0x38,sp,sp
ram:00086686  jmp [lp]
*/
