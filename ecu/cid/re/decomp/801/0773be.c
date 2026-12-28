// CAbsConsumption_ReadCounter @ ram:000773be  (182 bytes)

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
ram:000773be  addi -0x18,sp,sp
ram:000773c2  st.w lp,0x14[sp]
ram:000773c6  st.w r25,0x10[sp]
ram:000773ca  st.w r26,0xc[sp]
ram:000773ce  st.w r27,0x8[sp]
ram:000773d2  st.w r28,0x4[sp]
ram:000773d6  st.w r29,0x0[sp]
ram:000773da  mov r6,r29
ram:000773dc  mov 0x1,r28
ram:000773de  ld.w 0x64[r29],r10
ram:000773e2  addi 0x60,r10,r10
ram:000773e6  ld.h 0x0[r10],r16
ram:000773ea  mov r16,r17
ram:000773ec  add r29,r17
ram:000773ee  mov r17,r6
ram:000773f0  ld.w 0x8[r29],r7
ram:000773f4  ld.w 0x4[r10],r15
ram:000773f8  mov 0x77400,lp
ram:000773fe  jmp [r15]
ram:00077400  mov r10,r27
ram:00077402  ld.w 0xb0[r29],r26
ram:00077406  ld.bu 0xac[r29],r25
ram:0007740a  ld.hu 0x4[r27],r14
ram:0007740e  mov r14,r6
ram:00077410  movea 0xb0,r29,r7
ram:00077414  mov 0x4,r8
ram:00077416  jarl 0x000a721c,lp
ram:0007741a  cmp r0,r10
ram:0007741c  bne 0x00077420
ram:0007741e  mov 0x0,r28
ram:00077420  LAB_ram_00077420: ld.hu 0x6[r27],r13
ram:00077424  mov r13,r6
ram:00077426  movea 0xac,r29,r7
ram:0007742a  mov 0x1,r8
ram:0007742c  jarl 0x000a721c,lp
ram:00077430  cmp r0,r10
ram:00077432  bne 0x00077436
ram:00077434  mov 0x0,r28
ram:00077436  LAB_ram_00077436: mov r28,r12
ram:00077438  cmp r0,r12
ram:0007743a  bne 0x00077456
ram:0007743c  mov r29,r6
ram:0007743e  mov 0x1,r7
ram:00077440  mov 0xd1460,r8
ram:00077446  jarl 0x0006fa14,lp
ram:0007744a  st.w r26,0xb0[r29]
ram:0007744e  mov r25,r11
ram:00077450  zxb r11
ram:00077452  st.b r11,0xac[r29]
ram:00077456  LAB_ram_00077456: ld.w 0x14[sp],lp
ram:0007745a  ld.w 0x0[sp],r29
ram:0007745e  ld.w 0x4[sp],r28
ram:00077462  ld.w 0x8[sp],r27
ram:00077466  ld.w 0xc[sp],r26
ram:0007746a  ld.w 0x10[sp],r25
ram:0007746e  addi 0x18,sp,sp
ram:00077472  jmp [lp]
*/
