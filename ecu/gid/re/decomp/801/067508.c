// FUN_ram_00067508 @ ram:00067508  (216 bytes)

undefined4 FUN_ram_00067508(int param_1)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  undefined1 auStack_20 [6];
  ushort uStack_1a;
  undefined1 auStack_18 [4];
  ushort uStack_14;
  
  if (*(char *)(param_1 + 0x94) != '\0') {
    puVar1 = (ushort *)
             FUN_ram_0005ef44(&DAT_ram_01028ae4,
                              (int)*(short *)((uint)*(byte *)(param_1 + 0x95) * 2 +
                                             *(int *)(param_1 + 0x90)));
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (auStack_18,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    sVar3 = (short)((int)((uint)uStack_14 - (uint)*puVar1) / 2);
    if (sVar3 < 0) {
      sVar3 = 0;
    }
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (auStack_20,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    sVar2 = (short)((int)((uint)uStack_1a - (uint)puVar1[1]) / 2);
    if (sVar2 < 0) {
      sVar2 = 0;
    }
    if (puVar1 != (ushort *)0x0) {
      FUN_ram_000674e8(param_1,puVar1,(int)(short)(*(short *)(param_1 + 0x10) + sVar3),
                       (int)(short)(*(short *)(param_1 + 0x12) + sVar2));
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00067508  addi -0x20,sp,sp
ram:0006750c  st.w lp,0x1c[sp]
ram:00067510  st.w r27,0x18[sp]
ram:00067514  st.w r28,0x14[sp]
ram:00067518  st.w r29,0x10[sp]
ram:0006751c  mov r6,r29
ram:0006751e  ld.bu 0x94[r29],r17
ram:00067522  cmp r0,r17
ram:00067524  be 0x000675c8
ram:00067526  ld.bu 0x95[r29],r14
ram:0006752a  ld.w 0x90[r29],r12
ram:0006752e  shl 0x1,r14
ram:00067530  add r12,r14
ram:00067532  ld.h 0x0[r14],r7
ram:00067536  mov 0x1028ae4,r6
ram:0006753c  jarl 0x0005ef44,lp
ram:00067540  mov r10,r27
ram:00067542  ld.w 0x2c[r29],r10
ram:00067546  ld.h 0x48[r10],r16
ram:0006754a  ld.w 0x4c[r10],r15
ram:0006754e  movea 0x8,sp,r6
ram:00067552  mov 0x6755e,lp
ram:00067558  mov r16,r7
ram:0006755a  add r29,r7
ram:0006755c  jmp [r15]
ram:0006755e  ld.hu 0xc[sp],r28
ram:00067562  ld.hu 0x0[r27],r13
ram:00067566  sub r13,r28
ram:00067568  mov r28,r11
ram:0006756a  shr 0x1f,r11
ram:0006756c  add r11,r28
ram:0006756e  sar 0x1,r28
ram:00067570  sxh r28
ram:00067572  cmp r0,r28
ram:00067574  bge 0x00067578
ram:00067576  mov 0x0,r28
ram:00067578  LAB_ram_00067578: ld.w 0x2c[r29],r10
ram:0006757c  ld.h 0x48[r10],r14
ram:00067580  ld.w 0x4c[r10],r13
ram:00067584  mov sp,r6
ram:00067586  mov 0x67592,lp
ram:0006758c  mov r14,r7
ram:0006758e  add r29,r7
ram:00067590  jmp [r13]
ram:00067592  ld.hu 0x6[sp],r16
ram:00067596  ld.hu 0x2[r27],r11
ram:0006759a  sub r11,r16
ram:0006759c  mov r16,r17
ram:0006759e  shr 0x1f,r17
ram:000675a0  add r17,r16
ram:000675a2  sar 0x1,r16
ram:000675a4  sxh r16
ram:000675a6  cmp r0,r16
ram:000675a8  bge 0x000675ac
ram:000675aa  mov 0x0,r16
ram:000675ac  LAB_ram_000675ac: cmp r0,r27
ram:000675ae  be 0x000675c8
ram:000675b0  ld.h 0x10[r29],r8
ram:000675b4  ld.h 0x12[r29],r9
ram:000675b8  mov r29,r6
ram:000675ba  add r28,r8
ram:000675bc  sxh r8
ram:000675be  mov r27,r7
ram:000675c0  add r16,r9
ram:000675c2  sxh r9
ram:000675c4  jarl 0x000674e8,lp
ram:000675c8  LAB_ram_000675c8: ld.w 0x10[sp],r29
ram:000675cc  ld.w 0x1c[sp],lp
ram:000675d0  ld.w 0x14[sp],r28
ram:000675d4  ld.w 0x18[sp],r27
ram:000675d8  mov 0x1,r10
ram:000675da  addi 0x20,sp,sp
ram:000675de  jmp [lp]
*/
