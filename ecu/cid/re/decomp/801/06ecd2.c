// CAverageSpeed_Calc @ ram:0006ecd2  (260 bytes)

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
ram:0006ecd2  addi -0x28,sp,sp
ram:0006ecd6  st.w lp,0x24[sp]
ram:0006ecda  st.w r24,0x20[sp]
ram:0006ecde  st.w r25,0x1c[sp]
ram:0006ece2  st.w r26,0x18[sp]
ram:0006ece6  st.w r27,0x14[sp]
ram:0006ecea  st.w r28,0x10[sp]
ram:0006ecee  st.w r29,0xc[sp]
ram:0006ecf2  mov r6,r29
ram:0006ecf4  mov 0x0,r11
ram:0006ecf6  ld.w 0x70[r29],r16
ram:0006ecfa  cmp r0,r16
ram:0006ecfc  bnh 0x0006ed90
ram:0006ecfe  mov r29,r6
ram:0006ed00  jarl 0x0006f7e0,lp
ram:0006ed04  mov r10,r12
ram:0006ed06  mov r12,r28
ram:0006ed08  ld.w 0x68[r29],r12
ram:0006ed0c  mov r12,r6
ram:0006ed0e  jarl 0x000ba048,lp
ram:0006ed12  mov r10,r26
ram:0006ed14  mov r11,r27
ram:0006ed16  ld.w 0x70[r29],r12
ram:0006ed1a  mov r12,r6
ram:0006ed1c  jarl 0x000ba048,lp
ram:0006ed20  mov r10,r24
ram:0006ed22  mov r11,r25
ram:0006ed24  cmp r0,r28
ram:0006ed26  be 0x0006ed2c
ram:0006ed28  cmp 0x1,r28
ram:0006ed2a  bne 0x0006ed44
ram:0006ed2c  LAB_ram_0006ed2c: movhi 0x4042,r0,r13
ram:0006ed30  mov 0x0,r12
ram:0006ed32  mov r12,r8
ram:0006ed34  mov r13,r9
ram:0006ed36  mov r26,r6
ram:0006ed38  mov r27,r7
ram:0006ed3a  jarl 0x000ba5c2,lp
ram:0006ed3e  mov r10,r26
ram:0006ed40  mov r11,r27
ram:0006ed42  br 0x0006ed74
ram:0006ed44  LAB_ram_0006ed44: mov 0x40e19400,r13
ram:0006ed4a  mov 0x0,r12
ram:0006ed4c  mov r12,r8
ram:0006ed4e  mov r13,r9
ram:0006ed50  mov r26,r6
ram:0006ed52  mov r27,r7
ram:0006ed54  jarl 0x000ba5c2,lp
ram:0006ed58  mov r10,r26
ram:0006ed5a  mov r11,r27
ram:0006ed5c  mov 0x40992400,r13
ram:0006ed62  mov 0x0,r12
ram:0006ed64  mov r12,r8
ram:0006ed66  mov r13,r9
ram:0006ed68  mov r24,r6
ram:0006ed6a  mov r25,r7
ram:0006ed6c  jarl 0x000ba5c2,lp
ram:0006ed70  mov r10,r24
ram:0006ed72  mov r11,r25
ram:0006ed74  LAB_ram_0006ed74: mov r29,r6
ram:0006ed76  mov r26,r8
ram:0006ed78  mov r27,r9
ram:0006ed7a  st.w r24,0x0[sp]
ram:0006ed7e  st.w r25,0x4[sp]
ram:0006ed82  st.w r0,0x8[sp]
ram:0006ed86  jarl 0x0006f7fc,lp
ram:0006ed8a  mov r10,r11
ram:0006ed8c  zxh r11
ram:0006ed8e  br 0x0006ed96
ram:0006ed90  LAB_ram_0006ed90: st.w r0,0x68[r29]
ram:0006ed94  mov 0x0,r11
ram:0006ed96  LAB_ram_0006ed96: mov r11,r15
ram:0006ed98  addi -0x200,r15,r0
ram:0006ed9c  bnc 0x0006eda4
ram:0006ed9e  movea 0x200,r0,r11
ram:0006eda2  br 0x0006edac
ram:0006eda4  LAB_ram_0006eda4: mov r11,r14
ram:0006eda6  mov r14,r13
ram:0006eda8  zxh r13
ram:0006edaa  mov r13,r11
ram:0006edac  LAB_ram_0006edac: mov r11,r12
ram:0006edae  mov r12,r11
ram:0006edb0  zxh r11
ram:0006edb2  mov r11,r10
ram:0006edb4  ld.w 0x24[sp],lp
ram:0006edb8  ld.w 0xc[sp],r29
ram:0006edbc  ld.w 0x10[sp],r28
ram:0006edc0  ld.w 0x14[sp],r27
ram:0006edc4  ld.w 0x18[sp],r26
ram:0006edc8  ld.w 0x1c[sp],r25
ram:0006edcc  ld.w 0x20[sp],r24
ram:0006edd0  addi 0x28,sp,sp
ram:0006edd4  jmp [lp]
*/
