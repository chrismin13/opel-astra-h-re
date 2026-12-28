// FUN_ram_00090164 @ ram:00090164  (512 bytes)

undefined4 FUN_ram_00090164(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int *local_1c;
  
  uVar3 = 0;
  if (((*(char *)(param_1 + 0x53) != '\0') &&
      (local_1c = (int *)FUN_ram_0006e996(0x1000), *(int *)(param_1 + 0x60) != 0)) &&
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
      FUN_ram_00090de8(param_1,local_1c);
    }
    else {
      *(short *)(local_1c + 1) = (short)uVar1;
      cs_post_message(0x76,&local_1c,4);
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00090164  addi -0x1c,sp,sp
ram:00090168  st.w lp,0x18[sp]
ram:0009016c  st.w r25,0x14[sp]
ram:00090170  st.w r26,0x10[sp]
ram:00090174  st.w r27,0xc[sp]
ram:00090178  st.w r28,0x8[sp]
ram:0009017c  st.w r29,0x4[sp]
ram:00090180  mov r6,r27
ram:00090182  mov 0x0,r29
ram:00090184  mov 0x0,r25
ram:00090186  ld.bu 0x53[r27],r17
ram:0009018a  cmp r0,r17
ram:0009018c  bne 0x00090192
ram:0009018e  jr 0x0009033e
ram:00090192  LAB_ram_00090192: movea 0x1000,r0,r6
ram:00090196  jarl 0x0006e996,lp
ram:0009019a  mov r10,r11
ram:0009019c  st.w r11,0x0[sp]
ram:000901a0  ld.w 0x60[r27],r16
ram:000901a4  cmp r0,r16
ram:000901a6  bne 0x000901ac
ram:000901a8  jr 0x0009033e
ram:000901ac  LAB_ram_000901ac: ld.w 0x0[sp],r15
ram:000901b0  cmp r0,r15
ram:000901b2  bne 0x000901b8
ram:000901b4  jr 0x0009033e
ram:000901b8  LAB_ram_000901b8: mov 0x1,r25
ram:000901ba  ld.w 0x60[r27],r14
ram:000901be  ld.w 0x0[r14],r14
ram:000901c2  addi 0x10,r14,r14
ram:000901c6  ld.h 0x0[r14],r12
ram:000901ca  ld.w 0x60[r27],r11
ram:000901ce  mov r12,r13
ram:000901d0  add r11,r13
ram:000901d2  mov r13,r6
ram:000901d4  ld.w 0x0[sp],r10
ram:000901d8  ld.w 0x0[r10],r9
ram:000901dc  mov 0x2,r7
ram:000901de  mov 0x0,r8
ram:000901e0  ld.w 0x4[r14],r17
ram:000901e4  mov 0x901ec,lp
ram:000901ea  jmp [r17]
ram:000901ec  mov r10,r29
ram:000901ee  ld.w 0x60[r27],r10
ram:000901f2  ld.w 0x8[r10],r16
ram:000901f6  cmp r0,r16
ram:000901f8  bne 0x000901fe
ram:000901fa  jr 0x00090316
ram:000901fe  LAB_ram_000901fe: mov 0x1,r26
ram:00090200  jr 0x00090300
ram:00090204  LAB_ram_00090204: ld.w 0x60[r27],r15
ram:00090208  ld.w 0x0[r15],r28
ram:0009020c  addi 0x10,r28,r28
ram:00090210  ld.h 0x0[r28],r13
ram:00090214  ld.w 0x60[r27],r12
ram:00090218  mov r13,r14
ram:0009021a  add r12,r14
ram:0009021c  mov r14,r6
ram:0009021e  mov r26,r11
ram:00090220  mov r11,r8
ram:00090222  ld.w 0x0[sp],r10
ram:00090226  ld.w 0x0[r10],r16
ram:0009022a  mov r29,r17
ram:0009022c  add r16,r17
ram:0009022e  mov r17,r9
ram:00090230  mov 0x3,r7
ram:00090232  ld.w 0x4[r28],r15
ram:00090236  mov 0x9023e,lp
ram:0009023c  jmp [r15]
ram:0009023e  add r10,r29
ram:00090240  zxh r29
ram:00090242  ld.w 0x60[r27],r14
ram:00090246  ld.w 0x0[r14],r28
ram:0009024a  addi 0x10,r28,r28
ram:0009024e  ld.h 0x0[r28],r12
ram:00090252  ld.w 0x60[r27],r11
ram:00090256  mov r12,r13
ram:00090258  add r11,r13
ram:0009025a  mov r13,r6
ram:0009025c  mov r26,r10
ram:0009025e  mov r10,r8
ram:00090260  ld.w 0x0[sp],r17
ram:00090264  ld.w 0x0[r17],r15
ram:00090268  mov r29,r16
ram:0009026a  add r15,r16
ram:0009026c  mov r16,r9
ram:0009026e  mov 0xb,r7
ram:00090270  ld.w 0x4[r28],r14
ram:00090274  mov 0x9027c,lp
ram:0009027a  jmp [r14]
ram:0009027c  add r10,r29
ram:0009027e  zxh r29
ram:00090280  ld.w 0x60[r27],r13
ram:00090284  ld.w 0x0[r13],r28
ram:00090288  addi 0x10,r28,r28
ram:0009028c  ld.h 0x0[r28],r11
ram:00090290  ld.w 0x60[r27],r10
ram:00090294  mov r11,r12
ram:00090296  add r10,r12
ram:00090298  mov r12,r6
ram:0009029a  mov r26,r17
ram:0009029c  mov r17,r8
ram:0009029e  ld.w 0x0[sp],r16
ram:000902a2  ld.w 0x0[r16],r14
ram:000902a6  mov r29,r15
ram:000902a8  add r14,r15
ram:000902aa  mov r15,r9
ram:000902ac  mov 0xc,r7
ram:000902ae  ld.w 0x4[r28],r13
ram:000902b2  mov 0x902ba,lp
ram:000902b8  jmp [r13]
ram:000902ba  add r10,r29
ram:000902bc  zxh r29
ram:000902be  ld.w 0x60[r27],r12
ram:000902c2  ld.w 0x0[r12],r28
ram:000902c6  addi 0x10,r28,r28
ram:000902ca  ld.h 0x0[r28],r10
ram:000902ce  ld.w 0x60[r27],r17
ram:000902d2  mov r10,r11
ram:000902d4  add r17,r11
ram:000902d6  mov r11,r6
ram:000902d8  mov r26,r16
ram:000902da  mov r16,r8
ram:000902dc  ld.w 0x0[sp],r15
ram:000902e0  ld.w 0x0[r15],r13
ram:000902e4  mov r29,r14
ram:000902e6  add r13,r14
ram:000902e8  mov r14,r9
ram:000902ea  mov 0xd,r7
ram:000902ec  ld.w 0x4[r28],r12
ram:000902f0  mov 0x902f8,lp
ram:000902f6  jmp [r12]
ram:000902f8  add r10,r29
ram:000902fa  zxh r29
ram:000902fc  add 0x1,r26
ram:000902fe  zxb r26
ram:00090300  LAB_ram_00090300: ld.w 0x60[r27],r10
ram:00090304  ld.w 0x8[r10],r10
ram:00090308  mov r26,r11
ram:0009030a  ld.bu 0x6[r10],r10
ram:0009030e  cmp r10,r11
ram:00090310  bh 0x00090316
ram:00090312  jr 0x00090204
ram:00090316  LAB_ram_00090316: mov r29,r17
ram:00090318  cmp r0,r17
ram:0009031a  bnh 0x00090334
ram:0009031c  ld.w 0x0[sp],r16
ram:00090320  st.h r29,0x4[r16]
ram:00090324  movea 0x0,sp,r7
ram:00090328  movea 0x76,r0,r6
ram:0009032c  mov 0x4,r8
ram:0009032e  jarl 0x0003a4e6,lp
ram:00090332  br 0x0009033e
ram:00090334  LAB_ram_00090334: mov r27,r6
ram:00090336  ld.w 0x0[sp],r7
ram:0009033a  jarl 0x00090de8,lp
ram:0009033e  LAB_ram_0009033e: mov r25,r15
ram:00090340  mov r15,r11
ram:00090342  zxb r11
ram:00090344  mov r11,r10
ram:00090346  ld.w 0x18[sp],lp
ram:0009034a  ld.w 0x4[sp],r29
ram:0009034e  ld.w 0x8[sp],r28
ram:00090352  ld.w 0xc[sp],r27
ram:00090356  ld.w 0x10[sp],r26
ram:0009035a  ld.w 0x14[sp],r25
ram:0009035e  addi 0x1c,sp,sp
ram:00090362  jmp [lp]
*/
