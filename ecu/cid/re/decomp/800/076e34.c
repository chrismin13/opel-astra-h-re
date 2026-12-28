// CAbsConsumption_ReadCounter @ ram:00076e34  (182 bytes)

/* Clock RAM to counter */

void CAbsConsumption_ReadCounter(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  uVar4 = *(undefined4 *)(param_1 + 0xb0);
  uVar1 = *(undefined1 *)(param_1 + 0xac);
  iVar3 = rtc_ram_read(*(undefined2 *)(iVar2 + 4),param_1 + 0xb0,4);
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar2 + 6),param_1 + 0xac,1);
  if (iVar2 == 0 || iVar3 == 0) {
    CBcFunction_Log(param_1,1,"RTC reading Absolute_Consumption counter failed");
    *(undefined4 *)(param_1 + 0xb0) = uVar4;
    *(undefined1 *)(param_1 + 0xac) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:00076e34  addi -0x18,sp,sp
ram:00076e38  st.w lp,0x14[sp]
ram:00076e3c  st.w r25,0x10[sp]
ram:00076e40  st.w r26,0xc[sp]
ram:00076e44  st.w r27,0x8[sp]
ram:00076e48  st.w r28,0x4[sp]
ram:00076e4c  st.w r29,0x0[sp]
ram:00076e50  mov r6,r29
ram:00076e52  mov 0x1,r28
ram:00076e54  ld.w 0x64[r29],r10
ram:00076e58  addi 0x60,r10,r10
ram:00076e5c  ld.h 0x0[r10],r16
ram:00076e60  mov r16,r17
ram:00076e62  add r29,r17
ram:00076e64  mov r17,r6
ram:00076e66  ld.w 0x8[r29],r7
ram:00076e6a  ld.w 0x4[r10],r15
ram:00076e6e  mov 0x76e76,lp
ram:00076e74  jmp [r15]
ram:00076e76  mov r10,r27
ram:00076e78  ld.w 0xb0[r29],r26
ram:00076e7c  ld.bu 0xac[r29],r25
ram:00076e80  ld.hu 0x4[r27],r14
ram:00076e84  mov r14,r6
ram:00076e86  movea 0xb0,r29,r7
ram:00076e8a  mov 0x4,r8
ram:00076e8c  jarl 0x000a636a,lp
ram:00076e90  cmp r0,r10
ram:00076e92  bne 0x00076e96
ram:00076e94  mov 0x0,r28
ram:00076e96  LAB_ram_00076e96: ld.hu 0x6[r27],r13
ram:00076e9a  mov r13,r6
ram:00076e9c  movea 0xac,r29,r7
ram:00076ea0  mov 0x1,r8
ram:00076ea2  jarl 0x000a636a,lp
ram:00076ea6  cmp r0,r10
ram:00076ea8  bne 0x00076eac
ram:00076eaa  mov 0x0,r28
ram:00076eac  LAB_ram_00076eac: mov r28,r12
ram:00076eae  cmp r0,r12
ram:00076eb0  bne 0x00076ecc
ram:00076eb2  mov r29,r6
ram:00076eb4  mov 0x1,r7
ram:00076eb6  mov 0xd040c,r8
ram:00076ebc  jarl 0x0006f870,lp
ram:00076ec0  st.w r26,0xb0[r29]
ram:00076ec4  mov r25,r11
ram:00076ec6  zxb r11
ram:00076ec8  st.b r11,0xac[r29]
ram:00076ecc  LAB_ram_00076ecc: ld.w 0x14[sp],lp
ram:00076ed0  ld.w 0x0[sp],r29
ram:00076ed4  ld.w 0x4[sp],r28
ram:00076ed8  ld.w 0x8[sp],r27
ram:00076edc  ld.w 0xc[sp],r26
ram:00076ee0  ld.w 0x10[sp],r25
ram:00076ee4  addi 0x18,sp,sp
ram:00076ee8  jmp [lp]
*/
