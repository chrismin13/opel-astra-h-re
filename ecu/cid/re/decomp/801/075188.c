// IC_GetInputSignalsOk @ ram:00075188  (194 bytes)

/* Fuel counter and engine state valid */

undefined4 IC_GetInputSignalsOk(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  log_begin(0xf,0x20);
  log_printf("IC::GetInputSignalsOk()+++\n");
  uVar6 = 0;
  iVar1 = CInputFuelCutOff_IsOk(param_1 + 0xf8);
  iVar2 = CInputParticleFilter_IsOk(param_1 + 0x100);
  iVar3 = CInputSpeed_IsOk(param_1 + 200);
  iVar4 = CCounterDistance_IsOk(param_1 + 0xb0);
  iVar5 = CConsumptionBase_GetInputSignalsOk(param_1);
  if ((((iVar5 != 0) && (iVar1 != 0)) && (iVar2 != 0)) && ((iVar3 != 0 && (iVar4 != 0)))) {
    uVar6 = 1;
  }
  log_begin(0xf,0x20);
  log_printf("IC::GetInputSignalsOk()---\n");
  return uVar6;
}


/* ---- disassembly ----
ram:00075188  addi -0x1c,sp,sp
ram:0007518c  st.w lp,0x18[sp]
ram:00075190  st.w r24,0x14[sp]
ram:00075194  st.w r25,0x10[sp]
ram:00075198  st.w r26,0xc[sp]
ram:0007519c  st.w r27,0x8[sp]
ram:000751a0  st.w r28,0x4[sp]
ram:000751a4  st.w r29,0x0[sp]
ram:000751a8  mov r6,r29
ram:000751aa  mov 0xf,r6
ram:000751ac  movea 0x20,r0,r7
ram:000751b0  jarl 0x0002e1e8,lp
ram:000751b4  mov 0xd09c4,r6
ram:000751ba  jarl 0x0002e230,lp
ram:000751be  mov 0x0,r28
ram:000751c0  movea 0xf8,r29,r6
ram:000751c4  jarl 0x0007a728,lp
ram:000751c8  mov r10,r27
ram:000751ca  movea 0x100,r29,r6
ram:000751ce  jarl 0x0007a7cc,lp
ram:000751d2  mov r10,r26
ram:000751d4  movea 0xc8,r29,r6
ram:000751d8  jarl 0x0007a61a,lp
ram:000751dc  mov r10,r25
ram:000751de  movea 0xb0,r29,r6
ram:000751e2  jarl 0x0007ac38,lp
ram:000751e6  mov r10,r24
ram:000751e8  mov r29,r6
ram:000751ea  jarl 0x000745ca,lp
ram:000751ee  cmp r0,r10
ram:000751f0  be 0x0007520c
ram:000751f2  mov r27,r17
ram:000751f4  cmp r0,r17
ram:000751f6  be 0x0007520c
ram:000751f8  mov r26,r16
ram:000751fa  cmp r0,r16
ram:000751fc  be 0x0007520c
ram:000751fe  mov r25,r15
ram:00075200  cmp r0,r15
ram:00075202  be 0x0007520c
ram:00075204  mov r24,r14
ram:00075206  cmp r0,r14
ram:00075208  be 0x0007520c
ram:0007520a  mov 0x1,r28
ram:0007520c  LAB_ram_0007520c: mov 0xf,r6
ram:0007520e  movea 0x20,r0,r7
ram:00075212  jarl 0x0002e1e8,lp
ram:00075216  mov 0xd09e0,r6
ram:0007521c  jarl 0x0002e230,lp
ram:00075220  mov r28,r13
ram:00075222  mov r13,r11
ram:00075224  zxb r11
ram:00075226  mov r11,r10
ram:00075228  ld.w 0x18[sp],lp
ram:0007522c  ld.w 0x0[sp],r29
ram:00075230  ld.w 0x4[sp],r28
ram:00075234  ld.w 0x8[sp],r27
ram:00075238  ld.w 0xc[sp],r26
ram:0007523c  ld.w 0x10[sp],r25
ram:00075240  ld.w 0x14[sp],r24
ram:00075244  addi 0x1c,sp,sp
ram:00075248  jmp [lp]
*/
