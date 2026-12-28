// CWodPage_OnValue @ ram:0008de4c  (258 bytes)

/* Calls the item with a value */

undefined1 CWodPage_OnValue(int param_1,byte param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      return 0;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (param_2 == uVar2) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(byte *)(param_1 + 0xe) = param_2;
  iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
  uVar1 = (**(code **)(iVar3 + 0x24))
                    ((int)*(short *)(iVar3 + 0x20) + *(int *)(uVar4 * 4 + param_1 + 0x14),param_3,
                     param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0008de4c  addi -0x1c,sp,sp
ram:0008de50  st.w lp,0x18[sp]
ram:0008de54  st.w r24,0x14[sp]
ram:0008de58  st.w r25,0x10[sp]
ram:0008de5c  st.w r26,0xc[sp]
ram:0008de60  st.w r27,0x8[sp]
ram:0008de64  st.w r28,0x4[sp]
ram:0008de68  st.w r29,0x0[sp]
ram:0008de6c  mov r6,r28
ram:0008de6e  mov r7,r27
ram:0008de70  zxb r27
ram:0008de72  mov r8,r25
ram:0008de74  mov r9,r26
ram:0008de76  zxh r26
ram:0008de78  mov 0x0,r29
ram:0008de7a  mov 0x0,r29
ram:0008de7c  br 0x0008df1e
ram:0008de7e  LAB_ram_0008de7e: mov r29,r16
ram:0008de80  shl 0x2,r16
ram:0008de82  mov r16,r17
ram:0008de84  movea 0x14,r28,r14
ram:0008de88  mov r17,r15
ram:0008de8a  add r14,r15
ram:0008de8c  ld.w 0x0[r15],r13
ram:0008de90  ld.w 0x0[r13],r13
ram:0008de94  addi 0x38,r13,r13
ram:0008de98  mov r27,r24
ram:0008de9a  mov r29,r11
ram:0008de9c  shl 0x2,r11
ram:0008de9e  mov r11,r12
ram:0008dea0  movea 0x14,r28,r17
ram:0008dea4  mov r12,r10
ram:0008dea6  add r17,r10
ram:0008dea8  ld.h 0x0[r13],r15
ram:0008deac  ld.w 0x0[r10],r14
ram:0008deb0  mov r15,r16
ram:0008deb2  add r14,r16
ram:0008deb4  mov r16,r6
ram:0008deb6  ld.w 0x4[r13],r13
ram:0008deba  mov 0x8dec2,lp
ram:0008dec0  jmp [r13]
ram:0008dec2  mov r10,r11
ram:0008dec4  cmp r11,r24
ram:0008dec6  bne 0x0008df1a
ram:0008dec8  st.b r27,0xe[r28]
ram:0008decc  mov r29,r11
ram:0008dece  shl 0x2,r11
ram:0008ded0  mov r11,r12
ram:0008ded2  movea 0x14,r28,r17
ram:0008ded6  mov r12,r10
ram:0008ded8  add r17,r10
ram:0008deda  ld.w 0x0[r10],r16
ram:0008dede  ld.w 0x0[r16],r9
ram:0008dee2  addi 0x20,r9,r9
ram:0008dee6  mov r29,r14
ram:0008dee8  shl 0x2,r14
ram:0008deea  mov r14,r15
ram:0008deec  movea 0x14,r28,r12
ram:0008def0  mov r15,r13
ram:0008def2  add r12,r13
ram:0008def4  ld.h 0x0[r9],r10
ram:0008def8  ld.w 0x0[r13],r17
ram:0008defc  mov r10,r11
ram:0008defe  add r17,r11
ram:0008df00  mov r11,r6
ram:0008df02  mov r25,r7
ram:0008df04  mov r26,r16
ram:0008df06  mov r16,r8
ram:0008df08  ld.w 0x4[r9],r15
ram:0008df0c  mov 0x8df14,lp
ram:0008df12  jmp [r15]
ram:0008df14  mov r10,r11
ram:0008df16  zxb r11
ram:0008df18  br 0x0008df2a
ram:0008df1a  LAB_ram_0008df1a: add 0x1,r29
ram:0008df1c  zxb r29
ram:0008df1e  LAB_ram_0008df1e: mov r29,r14
ram:0008df20  ld.bu 0xa[r28],r13
ram:0008df24  cmp r13,r14
ram:0008df26  bc 0x0008de7e
ram:0008df28  mov 0x0,r11
ram:0008df2a  LAB_ram_0008df2a: mov r11,r10
ram:0008df2c  ld.w 0x18[sp],lp
ram:0008df30  ld.w 0x0[sp],r29
ram:0008df34  ld.w 0x4[sp],r28
ram:0008df38  ld.w 0x8[sp],r27
ram:0008df3c  ld.w 0xc[sp],r26
ram:0008df40  ld.w 0x10[sp],r25
ram:0008df44  ld.w 0x14[sp],r24
ram:0008df48  addi 0x1c,sp,sp
ram:0008df4c  jmp [lp]
*/
