// CFuBase_UpdateScreen @ ram:0008f31e  (512 bytes)

/* Sends only the changed screen parts */

undefined4 CFuBase_UpdateScreen(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int *local_1c;
  
  uVar3 = 0;
  if (((*(char *)(param_1 + 0x53) != '\0') &&
      (local_1c = (int *)FuRuCom_GetBuffer(0x1000), *(int *)(param_1 + 0x60) != 0)) &&
     (local_1c != (int *)0x0)) {
    uVar3 = 1;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                      ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) + *(int *)(param_1 + 0x60)
                       ,2,0,*local_1c);
    if (*(int *)(*(int *)(param_1 + 0x60) + 8) != 0) {
      for (bVar4 = 1; bVar4 <= *(byte *)(*(int *)(*(int *)(param_1 + 0x60) + 8) + 6);
          bVar4 = bVar4 + 1) {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) +
                           *(int *)(param_1 + 0x60),3,bVar4,uVar1 + *local_1c);
        uVar1 = uVar1 + iVar2 & 0xffff;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) +
                           *(int *)(param_1 + 0x60),0xb,bVar4,uVar1 + *local_1c);
        uVar1 = uVar1 + iVar2 & 0xffff;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) +
                           *(int *)(param_1 + 0x60),0xc,bVar4,uVar1 + *local_1c);
        uVar1 = uVar1 + iVar2 & 0xffff;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 0x14))
                          ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x10) +
                           *(int *)(param_1 + 0x60),0xd,bVar4,uVar1 + *local_1c);
        uVar1 = uVar1 + iVar2 & 0xffff;
      }
    }
    if (uVar1 == 0) {
      CFuBase_ReleaseBuffer(param_1,local_1c);
    }
    else {
      *(short *)(local_1c + 1) = (short)uVar1;
      cs_call_subscribers(0x76,&local_1c,4);
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008f31e  addi -0x1c,sp,sp
ram:0008f322  st.w lp,0x18[sp]
ram:0008f326  st.w r25,0x14[sp]
ram:0008f32a  st.w r26,0x10[sp]
ram:0008f32e  st.w r27,0xc[sp]
ram:0008f332  st.w r28,0x8[sp]
ram:0008f336  st.w r29,0x4[sp]
ram:0008f33a  mov r6,r27
ram:0008f33c  mov 0x0,r29
ram:0008f33e  mov 0x0,r25
ram:0008f340  ld.bu 0x53[r27],r17
ram:0008f344  cmp r0,r17
ram:0008f346  bne 0x0008f34c
ram:0008f348  jr 0x0008f4f8
ram:0008f34c  LAB_ram_0008f34c: movea 0x1000,r0,r6
ram:0008f350  jarl 0x0006d284,lp
ram:0008f354  mov r10,r11
ram:0008f356  st.w r11,0x0[sp]
ram:0008f35a  ld.w 0x60[r27],r16
ram:0008f35e  cmp r0,r16
ram:0008f360  bne 0x0008f366
ram:0008f362  jr 0x0008f4f8
ram:0008f366  LAB_ram_0008f366: ld.w 0x0[sp],r15
ram:0008f36a  cmp r0,r15
ram:0008f36c  bne 0x0008f372
ram:0008f36e  jr 0x0008f4f8
ram:0008f372  LAB_ram_0008f372: mov 0x1,r25
ram:0008f374  ld.w 0x60[r27],r14
ram:0008f378  ld.w 0x0[r14],r14
ram:0008f37c  addi 0x10,r14,r14
ram:0008f380  ld.h 0x0[r14],r12
ram:0008f384  ld.w 0x60[r27],r11
ram:0008f388  mov r12,r13
ram:0008f38a  add r11,r13
ram:0008f38c  mov r13,r6
ram:0008f38e  ld.w 0x0[sp],r10
ram:0008f392  ld.w 0x0[r10],r9
ram:0008f396  mov 0x2,r7
ram:0008f398  mov 0x0,r8
ram:0008f39a  ld.w 0x4[r14],r17
ram:0008f39e  mov 0x8f3a6,lp
ram:0008f3a4  jmp [r17]
ram:0008f3a6  mov r10,r29
ram:0008f3a8  ld.w 0x60[r27],r10
ram:0008f3ac  ld.w 0x8[r10],r16
ram:0008f3b0  cmp r0,r16
ram:0008f3b2  bne 0x0008f3b8
ram:0008f3b4  jr 0x0008f4d0
ram:0008f3b8  LAB_ram_0008f3b8: mov 0x1,r26
ram:0008f3ba  jr 0x0008f4ba
ram:0008f3be  LAB_ram_0008f3be: ld.w 0x60[r27],r15
ram:0008f3c2  ld.w 0x0[r15],r28
ram:0008f3c6  addi 0x10,r28,r28
ram:0008f3ca  ld.h 0x0[r28],r13
ram:0008f3ce  ld.w 0x60[r27],r12
ram:0008f3d2  mov r13,r14
ram:0008f3d4  add r12,r14
ram:0008f3d6  mov r14,r6
ram:0008f3d8  mov r26,r11
ram:0008f3da  mov r11,r8
ram:0008f3dc  ld.w 0x0[sp],r10
ram:0008f3e0  ld.w 0x0[r10],r16
ram:0008f3e4  mov r29,r17
ram:0008f3e6  add r16,r17
ram:0008f3e8  mov r17,r9
ram:0008f3ea  mov 0x3,r7
ram:0008f3ec  ld.w 0x4[r28],r15
ram:0008f3f0  mov 0x8f3f8,lp
ram:0008f3f6  jmp [r15]
ram:0008f3f8  add r10,r29
ram:0008f3fa  zxh r29
ram:0008f3fc  ld.w 0x60[r27],r14
ram:0008f400  ld.w 0x0[r14],r28
ram:0008f404  addi 0x10,r28,r28
ram:0008f408  ld.h 0x0[r28],r12
ram:0008f40c  ld.w 0x60[r27],r11
ram:0008f410  mov r12,r13
ram:0008f412  add r11,r13
ram:0008f414  mov r13,r6
ram:0008f416  mov r26,r10
ram:0008f418  mov r10,r8
ram:0008f41a  ld.w 0x0[sp],r17
ram:0008f41e  ld.w 0x0[r17],r15
ram:0008f422  mov r29,r16
ram:0008f424  add r15,r16
ram:0008f426  mov r16,r9
ram:0008f428  mov 0xb,r7
ram:0008f42a  ld.w 0x4[r28],r14
ram:0008f42e  mov 0x8f436,lp
ram:0008f434  jmp [r14]
ram:0008f436  add r10,r29
ram:0008f438  zxh r29
ram:0008f43a  ld.w 0x60[r27],r13
ram:0008f43e  ld.w 0x0[r13],r28
ram:0008f442  addi 0x10,r28,r28
ram:0008f446  ld.h 0x0[r28],r11
ram:0008f44a  ld.w 0x60[r27],r10
ram:0008f44e  mov r11,r12
ram:0008f450  add r10,r12
ram:0008f452  mov r12,r6
ram:0008f454  mov r26,r17
ram:0008f456  mov r17,r8
ram:0008f458  ld.w 0x0[sp],r16
ram:0008f45c  ld.w 0x0[r16],r14
ram:0008f460  mov r29,r15
ram:0008f462  add r14,r15
ram:0008f464  mov r15,r9
ram:0008f466  mov 0xc,r7
ram:0008f468  ld.w 0x4[r28],r13
ram:0008f46c  mov 0x8f474,lp
ram:0008f472  jmp [r13]
ram:0008f474  add r10,r29
ram:0008f476  zxh r29
ram:0008f478  ld.w 0x60[r27],r12
ram:0008f47c  ld.w 0x0[r12],r28
ram:0008f480  addi 0x10,r28,r28
ram:0008f484  ld.h 0x0[r28],r10
ram:0008f488  ld.w 0x60[r27],r17
ram:0008f48c  mov r10,r11
ram:0008f48e  add r17,r11
ram:0008f490  mov r11,r6
ram:0008f492  mov r26,r16
ram:0008f494  mov r16,r8
ram:0008f496  ld.w 0x0[sp],r15
ram:0008f49a  ld.w 0x0[r15],r13
ram:0008f49e  mov r29,r14
ram:0008f4a0  add r13,r14
ram:0008f4a2  mov r14,r9
ram:0008f4a4  mov 0xd,r7
ram:0008f4a6  ld.w 0x4[r28],r12
ram:0008f4aa  mov 0x8f4b2,lp
ram:0008f4b0  jmp [r12]
ram:0008f4b2  add r10,r29
ram:0008f4b4  zxh r29
ram:0008f4b6  add 0x1,r26
ram:0008f4b8  zxb r26
ram:0008f4ba  LAB_ram_0008f4ba: ld.w 0x60[r27],r10
ram:0008f4be  ld.w 0x8[r10],r10
ram:0008f4c2  mov r26,r11
ram:0008f4c4  ld.bu 0x6[r10],r10
ram:0008f4c8  cmp r10,r11
ram:0008f4ca  bh 0x0008f4d0
ram:0008f4cc  jr 0x0008f3be
ram:0008f4d0  LAB_ram_0008f4d0: mov r29,r17
ram:0008f4d2  cmp r0,r17
ram:0008f4d4  bnh 0x0008f4ee
ram:0008f4d6  ld.w 0x0[sp],r16
ram:0008f4da  st.h r29,0x4[r16]
ram:0008f4de  movea 0x0,sp,r7
ram:0008f4e2  movea 0x76,r0,r6
ram:0008f4e6  mov 0x4,r8
ram:0008f4e8  jarl 0x00039aae,lp
ram:0008f4ec  br 0x0008f4f8
ram:0008f4ee  LAB_ram_0008f4ee: mov r27,r6
ram:0008f4f0  ld.w 0x0[sp],r7
ram:0008f4f4  jarl 0x0008ffa2,lp
ram:0008f4f8  LAB_ram_0008f4f8: mov r25,r15
ram:0008f4fa  mov r15,r11
ram:0008f4fc  zxb r11
ram:0008f4fe  mov r11,r10
ram:0008f500  ld.w 0x18[sp],lp
ram:0008f504  ld.w 0x4[sp],r29
ram:0008f508  ld.w 0x8[sp],r28
ram:0008f50c  ld.w 0xc[sp],r27
ram:0008f510  ld.w 0x10[sp],r26
ram:0008f514  ld.w 0x14[sp],r25
ram:0008f518  addi 0x1c,sp,sp
ram:0008f51c  jmp [lp]
*/
