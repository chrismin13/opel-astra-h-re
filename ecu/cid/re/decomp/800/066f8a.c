// CWnd_InsertBefore @ ram:00066f8a  (276 bytes)

void CWnd_InsertBefore(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar3 = 0;
    while( true ) {
      uVar3 = uVar3 & 0xff;
      if (DAT_ram_01080863 <= uVar3) break;
      if (param_1 == (&DAT_ram_010aa260)[uVar3]) {
        Mem_Move_v(&DAT_ram_010aa260 + uVar3,&DAT_ram_010aa264 + uVar3 * 4,
                   ((DAT_ram_01080863 - uVar3) + -1) * 4);
        DAT_ram_01080863 = DAT_ram_01080863 - 1;
      }
      uVar3 = uVar3 + 1;
    }
    for (uVar3 = 0; uVar1 = (uint)DAT_ram_01080863, uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xff) {
      piVar4 = &DAT_ram_010aa260 + uVar3;
      if (param_2 == *piVar4) {
        Mem_Move_v(&DAT_ram_010aa264 + uVar3 * 4,piVar4,(uVar1 - uVar3) * 4);
        *piVar4 = param_1;
        goto LAB_ram_00067076;
      }
    }
    (&DAT_ram_010aa260)[uVar1] = param_1;
LAB_ram_00067076:
    DAT_ram_01080863 = DAT_ram_01080863 + 1;
  }
  else {
    (**(code **)(*(int *)(iVar2 + 0x2c) + 0xbc))
              (*(short *)(*(int *)(iVar2 + 0x2c) + 0xb8) + iVar2,param_1);
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    (**(code **)(iVar2 + 0xc4))
              ((int)*(short *)(iVar2 + 0xc0) + *(int *)(param_1 + 8),param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:00066f8a  addi -0x18,sp,sp
ram:00066f8e  st.w lp,0x14[sp]
ram:00066f92  st.w r25,0x10[sp]
ram:00066f96  st.w r26,0xc[sp]
ram:00066f9a  st.w r27,0x8[sp]
ram:00066f9e  st.w r29,0x0[sp]
ram:00066fa2  st.w r28,0x4[sp]
ram:00066fa6  mov r6,r28
ram:00066fa8  ld.w 0x8[r28],r11
ram:00066fac  mov r7,r25
ram:00066fae  mov r11,r29
ram:00066fb0  cmp r0,r29
ram:00066fb2  be 0x00066ff0
ram:00066fb4  ld.w 0x2c[r11],r10
ram:00066fb8  ld.h 0xb8[r10],r16
ram:00066fbc  ld.w 0xbc[r10],r15
ram:00066fc0  mov r28,r7
ram:00066fc2  mov 0x66fce,lp
ram:00066fc8  mov r16,r6
ram:00066fca  add r11,r6
ram:00066fcc  jmp [r15]
ram:00066fce  ld.w 0x8[r28],r11
ram:00066fd2  ld.w 0x2c[r11],r10
ram:00066fd6  mov r28,r7
ram:00066fd8  ld.h 0xc0[r10],r13
ram:00066fdc  ld.w 0xc4[r10],r12
ram:00066fe0  mov r25,r8
ram:00066fe2  mov 0x66fee,lp
ram:00066fe8  mov r13,r6
ram:00066fea  add r11,r6
ram:00066fec  jmp [r12]
ram:00066fee  br 0x00067080
ram:00066ff0  LAB_ram_00066ff0: mov 0x1080863,r27
ram:00066ff6  mov 0x10aa260,r26
ram:00066ffc  br 0x0006702a
ram:00066ffe  LAB_ram_00066ffe: mov r29,r10
ram:00067000  shl 0x2,r10
ram:00067002  add r26,r10
ram:00067004  ld.w 0x0[r10],r17
ram:00067008  cmp r17,r28
ram:0006700a  bne 0x00067028
ram:0006700c  mov r10,r6
ram:0006700e  addi 0x4,r10,r7
ram:00067012  sub r29,r11
ram:00067014  addi -0x1,r11,r8
ram:00067018  shl 0x2,r8
ram:0006701a  jarl 0x00066f46,lp
ram:0006701e  ld.bu 0x0[r27],r17
ram:00067022  add -0x1,r17
ram:00067024  st.b r17,0x0[r27]
ram:00067028  LAB_ram_00067028: add 0x1,r29
ram:0006702a  LAB_ram_0006702a: ld.bu 0x0[r27],r11
ram:0006702e  zxb r29
ram:00067030  cmp r11,r29
ram:00067032  bc 0x00066ffe
ram:00067034  mov 0x0,r11
ram:00067036  mov 0x0,r17
ram:00067038  br 0x00067062
ram:0006703a  LAB_ram_0006703a: mov r17,r29
ram:0006703c  shl 0x2,r29
ram:0006703e  add r26,r29
ram:00067040  ld.w 0x0[r29],r12
ram:00067044  cmp r12,r25
ram:00067046  bne 0x0006705e
ram:00067048  addi 0x4,r29,r6
ram:0006704c  mov r29,r7
ram:0006704e  mov r10,r8
ram:00067050  sub r17,r8
ram:00067052  shl 0x2,r8
ram:00067054  jarl 0x00066f46,lp
ram:00067058  st.w r28,0x0[r29]
ram:0006705c  br 0x00067076
ram:0006705e  LAB_ram_0006705e: add 0x1,r17
ram:00067060  zxb r17
ram:00067062  LAB_ram_00067062: ld.bu 0x0[r27],r10
ram:00067066  cmp r10,r17
ram:00067068  bc 0x0006703a
ram:0006706a  cmp r0,r11
ram:0006706c  bne 0x00067076
ram:0006706e  shl 0x2,r10
ram:00067070  add r26,r10
ram:00067072  st.w r28,0x0[r10]
ram:00067076  LAB_ram_00067076: ld.bu 0x0[r27],r15
ram:0006707a  add 0x1,r15
ram:0006707c  st.b r15,0x0[r27]
ram:00067080  LAB_ram_00067080: ld.w 0x10[sp],r25
ram:00067084  ld.w 0xc[sp],r26
ram:00067088  ld.w 0x8[sp],r27
ram:0006708c  ld.w 0x4[sp],r28
ram:00067090  ld.w 0x0[sp],r29
ram:00067094  ld.w 0x14[sp],lp
ram:00067098  addi 0x18,sp,sp
ram:0006709c  jmp [lp]
*/
