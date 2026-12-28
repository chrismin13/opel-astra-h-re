// FUN_ram_0008ee96 @ ram:0008ee96  (164 bytes)

undefined4 FUN_ram_0008ee96(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar2) {
      return 0;
    }
    iVar1 = **(int **)(uVar2 * 4 + param_1 + 0x14);
    iVar1 = (**(code **)(iVar1 + 0x34))
                      ((int)*(short *)(iVar1 + 0x30) + *(int *)(uVar2 * 4 + param_1 + 0x14),param_3,
                       param_4);
    if (iVar1 != 0) break;
    uVar2 = uVar2 + 1 & 0xff;
  }
  return 1;
}


/* ---- disassembly ----
ram:0008ee96  addi -0x14,sp,sp
ram:0008ee9a  st.w lp,0x10[sp]
ram:0008ee9e  st.w r26,0xc[sp]
ram:0008eea2  st.w r27,0x8[sp]
ram:0008eea6  st.w r28,0x4[sp]
ram:0008eeaa  st.w r29,0x0[sp]
ram:0008eeae  mov r6,r28
ram:0008eeb0  mov r8,r26
ram:0008eeb2  mov r9,r27
ram:0008eeb4  zxh r27
ram:0008eeb6  mov 0x0,r29
ram:0008eeb8  mov 0x0,r29
ram:0008eeba  br 0x0008ef12
ram:0008eebc  LAB_ram_0008eebc: mov r29,r16
ram:0008eebe  shl 0x2,r16
ram:0008eec0  mov r16,r17
ram:0008eec2  movea 0x14,r28,r14
ram:0008eec6  mov r17,r15
ram:0008eec8  add r14,r15
ram:0008eeca  ld.w 0x0[r15],r13
ram:0008eece  ld.w 0x0[r13],r9
ram:0008eed2  addi 0x30,r9,r9
ram:0008eed6  mov r29,r11
ram:0008eed8  shl 0x2,r11
ram:0008eeda  mov r11,r12
ram:0008eedc  movea 0x14,r28,r17
ram:0008eee0  mov r12,r10
ram:0008eee2  add r17,r10
ram:0008eee4  ld.h 0x0[r9],r15
ram:0008eee8  ld.w 0x0[r10],r14
ram:0008eeec  mov r15,r16
ram:0008eeee  add r14,r16
ram:0008eef0  mov r16,r6
ram:0008eef2  mov r26,r7
ram:0008eef4  mov r27,r13
ram:0008eef6  mov r13,r8
ram:0008eef8  ld.w 0x4[r9],r12
ram:0008eefc  mov 0x8ef04,lp
ram:0008ef02  jmp [r12]
ram:0008ef04  mov r10,r11
ram:0008ef06  cmp r0,r11
ram:0008ef08  be 0x0008ef0e
ram:0008ef0a  mov 0x1,r11
ram:0008ef0c  br 0x0008ef1e
ram:0008ef0e  LAB_ram_0008ef0e: add 0x1,r29
ram:0008ef10  zxb r29
ram:0008ef12  LAB_ram_0008ef12: mov r29,r11
ram:0008ef14  ld.bu 0xa[r28],r10
ram:0008ef18  cmp r10,r11
ram:0008ef1a  bc 0x0008eebc
ram:0008ef1c  mov 0x0,r11
ram:0008ef1e  LAB_ram_0008ef1e: mov r11,r10
ram:0008ef20  ld.w 0x10[sp],lp
ram:0008ef24  ld.w 0x0[sp],r29
ram:0008ef28  ld.w 0x4[sp],r28
ram:0008ef2c  ld.w 0x8[sp],r27
ram:0008ef30  ld.w 0xc[sp],r26
ram:0008ef34  addi 0x14,sp,sp
ram:0008ef38  jmp [lp]
*/
