// CAbsConsumption_WriteCounter @ ram:00077474  (136 bytes)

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
ram:00077474  add -0xc,sp
ram:00077476  st.w lp,0x8[sp]
ram:0007747a  st.w r28,0x4[sp]
ram:0007747e  st.w r29,0x0[sp]
ram:00077482  mov r6,r29
ram:00077484  ld.w 0x64[r29],r10
ram:00077488  addi 0x60,r10,r10
ram:0007748c  ld.h 0x0[r10],r16
ram:00077490  mov r16,r17
ram:00077492  add r29,r17
ram:00077494  mov r17,r6
ram:00077496  ld.w 0x8[r29],r7
ram:0007749a  ld.w 0x4[r10],r15
ram:0007749e  mov 0x774a6,lp
ram:000774a4  jmp [r15]
ram:000774a6  mov r10,r28
ram:000774a8  ld.hu 0x4[r28],r14
ram:000774ac  mov r14,r6
ram:000774ae  movea 0xb0,r29,r7
ram:000774b2  mov 0x4,r8
ram:000774b4  jarl 0x000a70f6,lp
ram:000774b8  cmp r0,r10
ram:000774ba  bne 0x000774ca
ram:000774bc  mov r29,r6
ram:000774be  mov 0x1,r7
ram:000774c0  mov 0xd14c0,r8
ram:000774c6  jarl 0x0006fa14,lp
ram:000774ca  LAB_ram_000774ca: ld.hu 0x6[r28],r13
ram:000774ce  mov r13,r6
ram:000774d0  movea 0xac,r29,r7
ram:000774d4  mov 0x1,r8
ram:000774d6  jarl 0x000a70f6,lp
ram:000774da  cmp r0,r10
ram:000774dc  bne 0x000774ec
ram:000774de  mov r29,r6
ram:000774e0  mov 0x1,r7
ram:000774e2  mov 0xd1490,r8
ram:000774e8  jarl 0x0006fa14,lp
ram:000774ec  LAB_ram_000774ec: ld.w 0x8[sp],lp
ram:000774f0  ld.w 0x0[sp],r29
ram:000774f4  ld.w 0x4[sp],r28
ram:000774f8  add 0xc,sp
ram:000774fa  jmp [lp]
*/
