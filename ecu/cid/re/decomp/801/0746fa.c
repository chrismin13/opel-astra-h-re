// CParkHeaterCounter_GetDelta @ ram:000746fa  (154 bytes)

/* Park heater fuel since the last call, 0 when not fitted */

undefined2 CParkHeaterCounter_GetDelta(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = CParkHeaterCounter_IsFitted(param_1);
    if ((iVar2 == 0) || (iVar2 = CCounterParkHeater_V1_Return1(param_1), iVar2 == 0)) {
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    else {
      uVar1 = CCounterInput_GetDelta(param_1);
    }
  }
  else if (*(int *)(param_1 + 0x18) == 1) {
    iVar2 = CParkHeaterCounter_IsFitted(param_1);
    if ((iVar2 != 0) && (iVar2 = CCounterParkHeater_V1_Return1(param_1), iVar2 != 0)) {
      CCounterInput_Restart(param_1);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  else {
    log_begin(0xf,1);
    log_printf("Unknown ParkHeater state!");
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000746fa  add -0xc,sp
ram:000746fc  st.w lp,0x8[sp]
ram:00074700  st.w r28,0x4[sp]
ram:00074704  st.w r29,0x0[sp]
ram:00074708  mov r6,r29
ram:0007470a  mov 0x0,r28
ram:0007470c  ld.w 0x18[r29],r10
ram:00074710  cmp 0x1,r10
ram:00074712  bc 0x00074718
ram:00074714  be 0x00074746
ram:00074716  br 0x0007476a
ram:00074718  LAB_ram_00074718: mov r29,r6
ram:0007471a  jarl 0x000747c8,lp
ram:0007471e  mov r10,r11
ram:00074720  cmp r0,r11
ram:00074722  be 0x0007473e
ram:00074724  mov r29,r6
ram:00074726  jarl 0x0007b026,lp
ram:0007472a  mov r10,r11
ram:0007472c  cmp r0,r11
ram:0007472e  be 0x0007473e
ram:00074730  mov r29,r6
ram:00074732  jarl 0x0007aa52,lp
ram:00074736  mov r10,r11
ram:00074738  zxh r11
ram:0007473a  mov r11,r28
ram:0007473c  br 0x0007477c
ram:0007473e  LAB_ram_0007473e: mov 0x1,r17
ram:00074740  st.w r17,0x18[r29]
ram:00074744  br 0x0007477c
ram:00074746  LAB_ram_00074746: mov r29,r6
ram:00074748  jarl 0x000747c8,lp
ram:0007474c  mov r10,r11
ram:0007474e  cmp r0,r11
ram:00074750  be 0x0007477c
ram:00074752  mov r29,r6
ram:00074754  jarl 0x0007b026,lp
ram:00074758  mov r10,r11
ram:0007475a  cmp r0,r11
ram:0007475c  be 0x0007477c
ram:0007475e  mov r29,r6
ram:00074760  jarl 0x0007ab42,lp
ram:00074764  st.w r0,0x18[r29]
ram:00074768  br 0x0007477c
ram:0007476a  LAB_ram_0007476a: mov 0xf,r6
ram:0007476c  mov 0x1,r7
ram:0007476e  jarl 0x0002e1e8,lp
ram:00074772  mov 0xd05dc,r6
ram:00074778  jarl 0x0002e230,lp
ram:0007477c  LAB_ram_0007477c: mov r28,r16
ram:0007477e  mov r16,r11
ram:00074780  zxh r11
ram:00074782  mov r11,r10
ram:00074784  ld.w 0x8[sp],lp
ram:00074788  ld.w 0x0[sp],r29
ram:0007478c  ld.w 0x4[sp],r28
ram:00074790  add 0xc,sp
ram:00074792  jmp [lp]
*/
