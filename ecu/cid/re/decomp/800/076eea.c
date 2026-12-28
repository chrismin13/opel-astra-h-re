// CAbsConsumption_WriteCounter @ ram:00076eea  (136 bytes)

/* Counter to clock RAM */

void CAbsConsumption_WriteCounter(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_write(*(undefined2 *)(iVar1 + 4),param_1 + 0xb0,4);
  if (iVar2 == 0) {
    CBcFunction_Log(param_1,1,"RTC write Absolute_Consumption counter failed");
  }
  iVar1 = rtc_ram_write(*(undefined2 *)(iVar1 + 6),param_1 + 0xac,1);
  if (iVar1 == 0) {
    CBcFunction_Log(param_1,1,"RTC write Absolute_Consumption muliplier failed");
  }
  return;
}


/* ---- disassembly ----
ram:00076eea  add -0xc,sp
ram:00076eec  st.w lp,0x8[sp]
ram:00076ef0  st.w r28,0x4[sp]
ram:00076ef4  st.w r29,0x0[sp]
ram:00076ef8  mov r6,r29
ram:00076efa  ld.w 0x64[r29],r10
ram:00076efe  addi 0x60,r10,r10
ram:00076f02  ld.h 0x0[r10],r16
ram:00076f06  mov r16,r17
ram:00076f08  add r29,r17
ram:00076f0a  mov r17,r6
ram:00076f0c  ld.w 0x8[r29],r7
ram:00076f10  ld.w 0x4[r10],r15
ram:00076f14  mov 0x76f1c,lp
ram:00076f1a  jmp [r15]
ram:00076f1c  mov r10,r28
ram:00076f1e  ld.hu 0x4[r28],r14
ram:00076f22  mov r14,r6
ram:00076f24  movea 0xb0,r29,r7
ram:00076f28  mov 0x4,r8
ram:00076f2a  jarl 0x000a6244,lp
ram:00076f2e  cmp r0,r10
ram:00076f30  bne 0x00076f40
ram:00076f32  mov r29,r6
ram:00076f34  mov 0x1,r7
ram:00076f36  mov 0xd046c,r8
ram:00076f3c  jarl 0x0006f870,lp
ram:00076f40  LAB_ram_00076f40: ld.hu 0x6[r28],r13
ram:00076f44  mov r13,r6
ram:00076f46  movea 0xac,r29,r7
ram:00076f4a  mov 0x1,r8
ram:00076f4c  jarl 0x000a6244,lp
ram:00076f50  cmp r0,r10
ram:00076f52  bne 0x00076f62
ram:00076f54  mov r29,r6
ram:00076f56  mov 0x1,r7
ram:00076f58  mov 0xd043c,r8
ram:00076f5e  jarl 0x0006f870,lp
ram:00076f62  LAB_ram_00076f62: ld.w 0x8[sp],lp
ram:00076f66  ld.w 0x0[sp],r29
ram:00076f6a  ld.w 0x4[sp],r28
ram:00076f6e  add 0xc,sp
ram:00076f70  jmp [lp]
*/
