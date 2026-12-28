// FUN_ram_0008eebc @ ram:0008eebc  (170 bytes)

undefined4
FUN_ram_0008eebc(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                undefined2 param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 6) <= uVar3) {
      return 0;
    }
    piVar2 = *(int **)(*(int *)(uVar3 * 4 + param_1 + 0xc) + 0x110);
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x34))
                          ((int)*(short *)(*piVar2 + 0x30) + (int)piVar2,param_3,param_4,param_5),
       iVar1 != 0)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  return 1;
}


/* ---- disassembly ----
ram:0008eebc  addi -0x18,sp,sp
ram:0008eec0  st.w lp,0x14[sp]
ram:0008eec4  st.w r25,0x10[sp]
ram:0008eec8  st.w r26,0xc[sp]
ram:0008eecc  st.w r27,0x8[sp]
ram:0008eed0  st.w r28,0x4[sp]
ram:0008eed4  st.w r29,0x0[sp]
ram:0008eed8  mov r6,r27
ram:0008eeda  mov r8,r28
ram:0008eedc  zxb r28
ram:0008eede  mov r9,r26
ram:0008eee0  ld.hu 0x18[sp],r25
ram:0008eee4  mov 0x0,r29
ram:0008eee6  br 0x0008ef3a
ram:0008eee8  LAB_ram_0008eee8: mov r29,r16
ram:0008eeea  shl 0x2,r16
ram:0008eeec  mov r16,r17
ram:0008eeee  movea 0xc,r27,r14
ram:0008eef2  mov r17,r15
ram:0008eef4  add r14,r15
ram:0008eef6  ld.w 0x0[r15],r11
ram:0008eefa  ld.w 0x110[r11],r11
ram:0008eefe  cmp r0,r11
ram:0008ef00  be 0x0008ef36
ram:0008ef02  ld.w 0x0[r11],r14
ram:0008ef06  addi 0x30,r14,r14
ram:0008ef0a  ld.h 0x0[r14],r12
ram:0008ef0e  mov r12,r13
ram:0008ef10  add r11,r13
ram:0008ef12  mov r13,r6
ram:0008ef14  mov r28,r11
ram:0008ef16  mov r11,r10
ram:0008ef18  mov r10,r7
ram:0008ef1a  mov r26,r8
ram:0008ef1c  mov r25,r17
ram:0008ef1e  mov r17,r9
ram:0008ef20  ld.w 0x4[r14],r16
ram:0008ef24  mov 0x8ef2c,lp
ram:0008ef2a  jmp [r16]
ram:0008ef2c  mov r10,r11
ram:0008ef2e  cmp r0,r11
ram:0008ef30  be 0x0008ef36
ram:0008ef32  mov 0x1,r11
ram:0008ef34  br 0x0008ef46
ram:0008ef36  LAB_ram_0008ef36: add 0x1,r29
ram:0008ef38  zxb r29
ram:0008ef3a  LAB_ram_0008ef3a: mov r29,r15
ram:0008ef3c  ld.bu 0x6[r27],r14
ram:0008ef40  cmp r14,r15
ram:0008ef42  bc 0x0008eee8
ram:0008ef44  mov 0x0,r11
ram:0008ef46  LAB_ram_0008ef46: mov r11,r10
ram:0008ef48  ld.w 0x14[sp],lp
ram:0008ef4c  ld.w 0x0[sp],r29
ram:0008ef50  ld.w 0x4[sp],r28
ram:0008ef54  ld.w 0x8[sp],r27
ram:0008ef58  ld.w 0xc[sp],r26
ram:0008ef5c  ld.w 0x10[sp],r25
ram:0008ef60  addi 0x18,sp,sp
ram:0008ef64  jmp [lp]
*/
