// FUN_ram_000674ce @ ram:000674ce  (216 bytes)

undefined4 FUN_ram_000674ce(int param_1)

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
             FUN_ram_0005ef0a(&DAT_ram_010289b4,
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
      FUN_ram_000674ae(param_1,puVar1,(int)(short)(*(short *)(param_1 + 0x10) + sVar3),
                       (int)(short)(*(short *)(param_1 + 0x12) + sVar2));
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:000674ce  addi -0x20,sp,sp
ram:000674d2  st.w lp,0x1c[sp]
ram:000674d6  st.w r27,0x18[sp]
ram:000674da  st.w r28,0x14[sp]
ram:000674de  st.w r29,0x10[sp]
ram:000674e2  mov r6,r29
ram:000674e4  ld.bu 0x94[r29],r17
ram:000674e8  cmp r0,r17
ram:000674ea  be 0x0006758e
ram:000674ec  ld.bu 0x95[r29],r14
ram:000674f0  ld.w 0x90[r29],r12
ram:000674f4  shl 0x1,r14
ram:000674f6  add r12,r14
ram:000674f8  ld.h 0x0[r14],r7
ram:000674fc  mov 0x10289b4,r6
ram:00067502  jarl 0x0005ef0a,lp
ram:00067506  mov r10,r27
ram:00067508  ld.w 0x2c[r29],r10
ram:0006750c  ld.h 0x48[r10],r16
ram:00067510  ld.w 0x4c[r10],r15
ram:00067514  movea 0x8,sp,r6
ram:00067518  mov 0x67524,lp
ram:0006751e  mov r16,r7
ram:00067520  add r29,r7
ram:00067522  jmp [r15]
ram:00067524  ld.hu 0xc[sp],r28
ram:00067528  ld.hu 0x0[r27],r13
ram:0006752c  sub r13,r28
ram:0006752e  mov r28,r11
ram:00067530  shr 0x1f,r11
ram:00067532  add r11,r28
ram:00067534  sar 0x1,r28
ram:00067536  sxh r28
ram:00067538  cmp r0,r28
ram:0006753a  bge 0x0006753e
ram:0006753c  mov 0x0,r28
ram:0006753e  LAB_ram_0006753e: ld.w 0x2c[r29],r10
ram:00067542  ld.h 0x48[r10],r14
ram:00067546  ld.w 0x4c[r10],r13
ram:0006754a  mov sp,r6
ram:0006754c  mov 0x67558,lp
ram:00067552  mov r14,r7
ram:00067554  add r29,r7
ram:00067556  jmp [r13]
ram:00067558  ld.hu 0x6[sp],r16
ram:0006755c  ld.hu 0x2[r27],r11
ram:00067560  sub r11,r16
ram:00067562  mov r16,r17
ram:00067564  shr 0x1f,r17
ram:00067566  add r17,r16
ram:00067568  sar 0x1,r16
ram:0006756a  sxh r16
ram:0006756c  cmp r0,r16
ram:0006756e  bge 0x00067572
ram:00067570  mov 0x0,r16
ram:00067572  LAB_ram_00067572: cmp r0,r27
ram:00067574  be 0x0006758e
ram:00067576  ld.h 0x10[r29],r8
ram:0006757a  ld.h 0x12[r29],r9
ram:0006757e  mov r29,r6
ram:00067580  add r28,r8
ram:00067582  sxh r8
ram:00067584  mov r27,r7
ram:00067586  add r16,r9
ram:00067588  sxh r9
ram:0006758a  jarl 0x000674ae,lp
ram:0006758e  LAB_ram_0006758e: ld.w 0x10[sp],r29
ram:00067592  ld.w 0x1c[sp],lp
ram:00067596  ld.w 0x14[sp],r28
ram:0006759a  ld.w 0x18[sp],r27
ram:0006759e  mov 0x1,r10
ram:000675a0  addi 0x20,sp,sp
ram:000675a4  jmp [lp]
*/
