// FUN_ram_0008eddc @ ram:0008eddc  (224 bytes)

undefined1
FUN_ram_0008eddc(int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5,
                undefined2 param_6)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  uVar3 = (uint)param_4;
  if (param_2 == 0) {
    if (((uVar3 != 0) && (uVar3 < 7)) && (*(int *)(uVar3 * 4 + param_1 + 8) != 0)) {
      *(byte *)(param_1 + 10) = param_4;
    }
    uVar1 = 0;
  }
  else if ((((param_2 == 0) || (6 < param_2)) || (*(int *)(param_2 * 4 + param_1 + 8) == 0)) ||
          (piVar2 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x2c))
                      ((int)*(short *)(*piVar2 + 0x28) + (int)piVar2,uVar3,param_5,param_6);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008eddc  add -0x10,sp
ram:0008edde  st.w lp,0xc[sp]
ram:0008ede2  st.w r27,0x8[sp]
ram:0008ede6  st.w r28,0x4[sp]
ram:0008edea  st.w r29,0x0[sp]
ram:0008edee  zxb r7
ram:0008edf0  mov r9,r29
ram:0008edf2  zxb r29
ram:0008edf4  ld.w 0x10[sp],r28
ram:0008edf8  ld.hu 0x14[sp],r27
ram:0008edfc  mov r7,r17
ram:0008edfe  cmp r0,r17
ram:0008ee00  bne 0x0008ee30
ram:0008ee02  mov r29,r16
ram:0008ee04  cmp r0,r16
ram:0008ee06  bnh 0x0008ee2c
ram:0008ee08  mov r29,r15
ram:0008ee0a  cmp 0x6,r15
ram:0008ee0c  bh 0x0008ee2c
ram:0008ee0e  movea 0xc,r6,r13
ram:0008ee12  addi -0x4,r13,r14
ram:0008ee16  mov r29,r11
ram:0008ee18  shl 0x2,r11
ram:0008ee1a  mov r11,r12
ram:0008ee1c  mov r12,r10
ram:0008ee1e  add r14,r10
ram:0008ee20  ld.w 0x0[r10],r17
ram:0008ee24  cmp r0,r17
ram:0008ee26  be 0x0008ee2c
ram:0008ee28  st.b r29,0xa[r6]
ram:0008ee2c  LAB_ram_0008ee2c: mov 0x0,r11
ram:0008ee2e  br 0x0008eea4
ram:0008ee30  LAB_ram_0008ee30: mov r7,r16
ram:0008ee32  cmp r0,r16
ram:0008ee34  bnh 0x0008eea2
ram:0008ee36  mov r7,r15
ram:0008ee38  cmp 0x7,r15
ram:0008ee3a  bnc 0x0008eea2
ram:0008ee3c  movea 0xc,r6,r13
ram:0008ee40  addi -0x4,r13,r14
ram:0008ee44  mov r7,r11
ram:0008ee46  shl 0x2,r11
ram:0008ee48  mov r11,r12
ram:0008ee4a  mov r12,r10
ram:0008ee4c  add r14,r10
ram:0008ee4e  ld.w 0x0[r10],r17
ram:0008ee52  cmp r0,r17
ram:0008ee54  be 0x0008eea2
ram:0008ee56  movea 0xc,r6,r15
ram:0008ee5a  addi -0x4,r15,r16
ram:0008ee5e  mov r7,r13
ram:0008ee60  shl 0x2,r13
ram:0008ee62  mov r13,r14
ram:0008ee64  mov r14,r12
ram:0008ee66  add r16,r12
ram:0008ee68  ld.w 0x0[r12],r10
ram:0008ee6c  ld.w 0x110[r10],r13
ram:0008ee70  cmp r0,r13
ram:0008ee72  be 0x0008eea2
ram:0008ee74  ld.w 0x0[r13],r12
ram:0008ee78  addi 0x28,r12,r12
ram:0008ee7c  ld.h 0x0[r12],r10
ram:0008ee80  mov r10,r11
ram:0008ee82  add r13,r11
ram:0008ee84  mov r11,r6
ram:0008ee86  mov r29,r17
ram:0008ee88  mov r17,r7
ram:0008ee8a  mov r28,r8
ram:0008ee8c  mov r27,r16
ram:0008ee8e  mov r16,r9
ram:0008ee90  ld.w 0x4[r12],r15
ram:0008ee94  mov 0x8ee9c,lp
ram:0008ee9a  jmp [r15]
ram:0008ee9c  mov r10,r11
ram:0008ee9e  zxb r11
ram:0008eea0  br 0x0008eea4
ram:0008eea2  LAB_ram_0008eea2: mov 0x0,r11
ram:0008eea4  LAB_ram_0008eea4: mov r11,r10
ram:0008eea6  ld.w 0xc[sp],lp
ram:0008eeaa  ld.w 0x0[sp],r29
ram:0008eeae  ld.w 0x4[sp],r28
ram:0008eeb2  ld.w 0x8[sp],r27
ram:0008eeb6  addi 0x10,sp,sp
ram:0008eeba  jmp [lp]
*/
