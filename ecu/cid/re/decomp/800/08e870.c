// CFuBase_UpdateScreen @ ram:0008e870  (512 bytes)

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
ram:0008e870  addi -0x1c,sp,sp
ram:0008e874  st.w lp,0x18[sp]
ram:0008e878  st.w r25,0x14[sp]
ram:0008e87c  st.w r26,0x10[sp]
ram:0008e880  st.w r27,0xc[sp]
ram:0008e884  st.w r28,0x8[sp]
ram:0008e888  st.w r29,0x4[sp]
ram:0008e88c  mov r6,r27
ram:0008e88e  mov 0x0,r29
ram:0008e890  mov 0x0,r25
ram:0008e892  ld.bu 0x53[r27],r17
ram:0008e896  cmp r0,r17
ram:0008e898  bne 0x0008e89e
ram:0008e89a  jr 0x0008ea4a
ram:0008e89e  LAB_ram_0008e89e: movea 0x1000,r0,r6
ram:0008e8a2  jarl 0x0006d0e0,lp
ram:0008e8a6  mov r10,r11
ram:0008e8a8  st.w r11,0x0[sp]
ram:0008e8ac  ld.w 0x60[r27],r16
ram:0008e8b0  cmp r0,r16
ram:0008e8b2  bne 0x0008e8b8
ram:0008e8b4  jr 0x0008ea4a
ram:0008e8b8  LAB_ram_0008e8b8: ld.w 0x0[sp],r15
ram:0008e8bc  cmp r0,r15
ram:0008e8be  bne 0x0008e8c4
ram:0008e8c0  jr 0x0008ea4a
ram:0008e8c4  LAB_ram_0008e8c4: mov 0x1,r25
ram:0008e8c6  ld.w 0x60[r27],r14
ram:0008e8ca  ld.w 0x0[r14],r14
ram:0008e8ce  addi 0x10,r14,r14
ram:0008e8d2  ld.h 0x0[r14],r12
ram:0008e8d6  ld.w 0x60[r27],r11
ram:0008e8da  mov r12,r13
ram:0008e8dc  add r11,r13
ram:0008e8de  mov r13,r6
ram:0008e8e0  ld.w 0x0[sp],r10
ram:0008e8e4  ld.w 0x0[r10],r9
ram:0008e8e8  mov 0x2,r7
ram:0008e8ea  mov 0x0,r8
ram:0008e8ec  ld.w 0x4[r14],r17
ram:0008e8f0  mov 0x8e8f8,lp
ram:0008e8f6  jmp [r17]
ram:0008e8f8  mov r10,r29
ram:0008e8fa  ld.w 0x60[r27],r10
ram:0008e8fe  ld.w 0x8[r10],r16
ram:0008e902  cmp r0,r16
ram:0008e904  bne 0x0008e90a
ram:0008e906  jr 0x0008ea22
ram:0008e90a  LAB_ram_0008e90a: mov 0x1,r26
ram:0008e90c  jr 0x0008ea0c
ram:0008e910  LAB_ram_0008e910: ld.w 0x60[r27],r15
ram:0008e914  ld.w 0x0[r15],r28
ram:0008e918  addi 0x10,r28,r28
ram:0008e91c  ld.h 0x0[r28],r13
ram:0008e920  ld.w 0x60[r27],r12
ram:0008e924  mov r13,r14
ram:0008e926  add r12,r14
ram:0008e928  mov r14,r6
ram:0008e92a  mov r26,r11
ram:0008e92c  mov r11,r8
ram:0008e92e  ld.w 0x0[sp],r10
ram:0008e932  ld.w 0x0[r10],r16
ram:0008e936  mov r29,r17
ram:0008e938  add r16,r17
ram:0008e93a  mov r17,r9
ram:0008e93c  mov 0x3,r7
ram:0008e93e  ld.w 0x4[r28],r15
ram:0008e942  mov 0x8e94a,lp
ram:0008e948  jmp [r15]
ram:0008e94a  add r10,r29
ram:0008e94c  zxh r29
ram:0008e94e  ld.w 0x60[r27],r14
ram:0008e952  ld.w 0x0[r14],r28
ram:0008e956  addi 0x10,r28,r28
ram:0008e95a  ld.h 0x0[r28],r12
ram:0008e95e  ld.w 0x60[r27],r11
ram:0008e962  mov r12,r13
ram:0008e964  add r11,r13
ram:0008e966  mov r13,r6
ram:0008e968  mov r26,r10
ram:0008e96a  mov r10,r8
ram:0008e96c  ld.w 0x0[sp],r17
ram:0008e970  ld.w 0x0[r17],r15
ram:0008e974  mov r29,r16
ram:0008e976  add r15,r16
ram:0008e978  mov r16,r9
ram:0008e97a  mov 0xb,r7
ram:0008e97c  ld.w 0x4[r28],r14
ram:0008e980  mov 0x8e988,lp
ram:0008e986  jmp [r14]
ram:0008e988  add r10,r29
ram:0008e98a  zxh r29
ram:0008e98c  ld.w 0x60[r27],r13
ram:0008e990  ld.w 0x0[r13],r28
ram:0008e994  addi 0x10,r28,r28
ram:0008e998  ld.h 0x0[r28],r11
ram:0008e99c  ld.w 0x60[r27],r10
ram:0008e9a0  mov r11,r12
ram:0008e9a2  add r10,r12
ram:0008e9a4  mov r12,r6
ram:0008e9a6  mov r26,r17
ram:0008e9a8  mov r17,r8
ram:0008e9aa  ld.w 0x0[sp],r16
ram:0008e9ae  ld.w 0x0[r16],r14
ram:0008e9b2  mov r29,r15
ram:0008e9b4  add r14,r15
ram:0008e9b6  mov r15,r9
ram:0008e9b8  mov 0xc,r7
ram:0008e9ba  ld.w 0x4[r28],r13
ram:0008e9be  mov 0x8e9c6,lp
ram:0008e9c4  jmp [r13]
ram:0008e9c6  add r10,r29
ram:0008e9c8  zxh r29
ram:0008e9ca  ld.w 0x60[r27],r12
ram:0008e9ce  ld.w 0x0[r12],r28
ram:0008e9d2  addi 0x10,r28,r28
ram:0008e9d6  ld.h 0x0[r28],r10
ram:0008e9da  ld.w 0x60[r27],r17
ram:0008e9de  mov r10,r11
ram:0008e9e0  add r17,r11
ram:0008e9e2  mov r11,r6
ram:0008e9e4  mov r26,r16
ram:0008e9e6  mov r16,r8
ram:0008e9e8  ld.w 0x0[sp],r15
ram:0008e9ec  ld.w 0x0[r15],r13
ram:0008e9f0  mov r29,r14
ram:0008e9f2  add r13,r14
ram:0008e9f4  mov r14,r9
ram:0008e9f6  mov 0xd,r7
ram:0008e9f8  ld.w 0x4[r28],r12
ram:0008e9fc  mov 0x8ea04,lp
ram:0008ea02  jmp [r12]
ram:0008ea04  add r10,r29
ram:0008ea06  zxh r29
ram:0008ea08  add 0x1,r26
ram:0008ea0a  zxb r26
ram:0008ea0c  LAB_ram_0008ea0c: ld.w 0x60[r27],r10
ram:0008ea10  ld.w 0x8[r10],r10
ram:0008ea14  mov r26,r11
ram:0008ea16  ld.bu 0x6[r10],r10
ram:0008ea1a  cmp r10,r11
ram:0008ea1c  bh 0x0008ea22
ram:0008ea1e  jr 0x0008e910
ram:0008ea22  LAB_ram_0008ea22: mov r29,r17
ram:0008ea24  cmp r0,r17
ram:0008ea26  bnh 0x0008ea40
ram:0008ea28  ld.w 0x0[sp],r16
ram:0008ea2c  st.h r29,0x4[r16]
ram:0008ea30  movea 0x0,sp,r7
ram:0008ea34  movea 0x76,r0,r6
ram:0008ea38  mov 0x4,r8
ram:0008ea3a  jarl 0x00039a90,lp
ram:0008ea3e  br 0x0008ea4a
ram:0008ea40  LAB_ram_0008ea40: mov r27,r6
ram:0008ea42  ld.w 0x0[sp],r7
ram:0008ea46  jarl 0x0008f4f4,lp
ram:0008ea4a  LAB_ram_0008ea4a: mov r25,r15
ram:0008ea4c  mov r15,r11
ram:0008ea4e  zxb r11
ram:0008ea50  mov r11,r10
ram:0008ea52  ld.w 0x18[sp],lp
ram:0008ea56  ld.w 0x4[sp],r29
ram:0008ea5a  ld.w 0x8[sp],r28
ram:0008ea5e  ld.w 0xc[sp],r27
ram:0008ea62  ld.w 0x10[sp],r26
ram:0008ea66  ld.w 0x14[sp],r25
ram:0008ea6a  addi 0x1c,sp,sp
ram:0008ea6e  jmp [lp]
*/
