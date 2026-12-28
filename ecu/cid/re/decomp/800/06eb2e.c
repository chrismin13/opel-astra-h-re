// CAverageSpeed_Calc @ ram:0006eb2e  (260 bytes)

/* km/h = distance[m] * 36 / time[0.1 s]; mph = distance * 36000 / time / 1609 / 1000 ..., rounded,
   max 512; 0 when time is 0; inferred: read in the code, not tried in the emulator */

ushort CAverageSpeed_Calc(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    uVar1 = 0;
  }
  else {
    iVar2 = CBcFunction_GetUnits(param_1);
    uVar4 = uint_to_double(*(undefined4 *)(param_1 + 0x68));
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar5 = uint_to_double(*(undefined4 *)(param_1 + 0x70));
    if ((iVar2 == 0) || (iVar2 == 1)) {
      double_mul(uVar3,(int)uVar4,0,0x40420000);
    }
    else {
      double_mul(uVar3,(int)uVar4,0,0x40e19400);
      double_mul((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x40992400);
    }
    uVar1 = round_to_digits(param_1);
  }
  if (0x1ff < uVar1) {
    uVar1 = 0x200;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006eb2e  addi -0x28,sp,sp
ram:0006eb32  st.w lp,0x24[sp]
ram:0006eb36  st.w r24,0x20[sp]
ram:0006eb3a  st.w r25,0x1c[sp]
ram:0006eb3e  st.w r26,0x18[sp]
ram:0006eb42  st.w r27,0x14[sp]
ram:0006eb46  st.w r28,0x10[sp]
ram:0006eb4a  st.w r29,0xc[sp]
ram:0006eb4e  mov r6,r29
ram:0006eb50  mov 0x0,r11
ram:0006eb52  ld.w 0x70[r29],r16
ram:0006eb56  cmp r0,r16
ram:0006eb58  bnh 0x0006ebec
ram:0006eb5a  mov r29,r6
ram:0006eb5c  jarl 0x0006f63c,lp
ram:0006eb60  mov r10,r12
ram:0006eb62  mov r12,r28
ram:0006eb64  ld.w 0x68[r29],r12
ram:0006eb68  mov r12,r6
ram:0006eb6a  jarl 0x000b9198,lp
ram:0006eb6e  mov r10,r26
ram:0006eb70  mov r11,r27
ram:0006eb72  ld.w 0x70[r29],r12
ram:0006eb76  mov r12,r6
ram:0006eb78  jarl 0x000b9198,lp
ram:0006eb7c  mov r10,r24
ram:0006eb7e  mov r11,r25
ram:0006eb80  cmp r0,r28
ram:0006eb82  be 0x0006eb88
ram:0006eb84  cmp 0x1,r28
ram:0006eb86  bne 0x0006eba0
ram:0006eb88  LAB_ram_0006eb88: movhi 0x4042,r0,r13
ram:0006eb8c  mov 0x0,r12
ram:0006eb8e  mov r12,r8
ram:0006eb90  mov r13,r9
ram:0006eb92  mov r26,r6
ram:0006eb94  mov r27,r7
ram:0006eb96  jarl 0x000b9712,lp
ram:0006eb9a  mov r10,r26
ram:0006eb9c  mov r11,r27
ram:0006eb9e  br 0x0006ebd0
ram:0006eba0  LAB_ram_0006eba0: mov 0x40e19400,r13
ram:0006eba6  mov 0x0,r12
ram:0006eba8  mov r12,r8
ram:0006ebaa  mov r13,r9
ram:0006ebac  mov r26,r6
ram:0006ebae  mov r27,r7
ram:0006ebb0  jarl 0x000b9712,lp
ram:0006ebb4  mov r10,r26
ram:0006ebb6  mov r11,r27
ram:0006ebb8  mov 0x40992400,r13
ram:0006ebbe  mov 0x0,r12
ram:0006ebc0  mov r12,r8
ram:0006ebc2  mov r13,r9
ram:0006ebc4  mov r24,r6
ram:0006ebc6  mov r25,r7
ram:0006ebc8  jarl 0x000b9712,lp
ram:0006ebcc  mov r10,r24
ram:0006ebce  mov r11,r25
ram:0006ebd0  LAB_ram_0006ebd0: mov r29,r6
ram:0006ebd2  mov r26,r8
ram:0006ebd4  mov r27,r9
ram:0006ebd6  st.w r24,0x0[sp]
ram:0006ebda  st.w r25,0x4[sp]
ram:0006ebde  st.w r0,0x8[sp]
ram:0006ebe2  jarl 0x0006f658,lp
ram:0006ebe6  mov r10,r11
ram:0006ebe8  zxh r11
ram:0006ebea  br 0x0006ebf2
ram:0006ebec  LAB_ram_0006ebec: st.w r0,0x68[r29]
ram:0006ebf0  mov 0x0,r11
ram:0006ebf2  LAB_ram_0006ebf2: mov r11,r15
ram:0006ebf4  addi -0x200,r15,r0
ram:0006ebf8  bnc 0x0006ec00
ram:0006ebfa  movea 0x200,r0,r11
ram:0006ebfe  br 0x0006ec08
ram:0006ec00  LAB_ram_0006ec00: mov r11,r14
ram:0006ec02  mov r14,r13
ram:0006ec04  zxh r13
ram:0006ec06  mov r13,r11
ram:0006ec08  LAB_ram_0006ec08: mov r11,r12
ram:0006ec0a  mov r12,r11
ram:0006ec0c  zxh r11
ram:0006ec0e  mov r11,r10
ram:0006ec10  ld.w 0x24[sp],lp
ram:0006ec14  ld.w 0xc[sp],r29
ram:0006ec18  ld.w 0x10[sp],r28
ram:0006ec1c  ld.w 0x14[sp],r27
ram:0006ec20  ld.w 0x18[sp],r26
ram:0006ec24  ld.w 0x1c[sp],r25
ram:0006ec28  ld.w 0x20[sp],r24
ram:0006ec2c  addi 0x28,sp,sp
ram:0006ec30  jmp [lp]
*/
