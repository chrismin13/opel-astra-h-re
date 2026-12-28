// CParkHeaterCounter_GetDelta @ ram:00074170  (154 bytes)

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
ram:00074170  add -0xc,sp
ram:00074172  st.w lp,0x8[sp]
ram:00074176  st.w r28,0x4[sp]
ram:0007417a  st.w r29,0x0[sp]
ram:0007417e  mov r6,r29
ram:00074180  mov 0x0,r28
ram:00074182  ld.w 0x18[r29],r10
ram:00074186  cmp 0x1,r10
ram:00074188  bc 0x0007418e
ram:0007418a  be 0x000741bc
ram:0007418c  br 0x000741e0
ram:0007418e  LAB_ram_0007418e: mov r29,r6
ram:00074190  jarl 0x0007423e,lp
ram:00074194  mov r10,r11
ram:00074196  cmp r0,r11
ram:00074198  be 0x000741b4
ram:0007419a  mov r29,r6
ram:0007419c  jarl 0x0007aa9c,lp
ram:000741a0  mov r10,r11
ram:000741a2  cmp r0,r11
ram:000741a4  be 0x000741b4
ram:000741a6  mov r29,r6
ram:000741a8  jarl 0x0007a4c8,lp
ram:000741ac  mov r10,r11
ram:000741ae  zxh r11
ram:000741b0  mov r11,r28
ram:000741b2  br 0x000741f2
ram:000741b4  LAB_ram_000741b4: mov 0x1,r17
ram:000741b6  st.w r17,0x18[r29]
ram:000741ba  br 0x000741f2
ram:000741bc  LAB_ram_000741bc: mov r29,r6
ram:000741be  jarl 0x0007423e,lp
ram:000741c2  mov r10,r11
ram:000741c4  cmp r0,r11
ram:000741c6  be 0x000741f2
ram:000741c8  mov r29,r6
ram:000741ca  jarl 0x0007aa9c,lp
ram:000741ce  mov r10,r11
ram:000741d0  cmp r0,r11
ram:000741d2  be 0x000741f2
ram:000741d4  mov r29,r6
ram:000741d6  jarl 0x0007a5b8,lp
ram:000741da  st.w r0,0x18[r29]
ram:000741de  br 0x000741f2
ram:000741e0  LAB_ram_000741e0: mov 0xf,r6
ram:000741e2  mov 0x1,r7
ram:000741e4  jarl 0x0002e1d6,lp
ram:000741e8  mov 0xcf588,r6
ram:000741ee  jarl 0x0002e21e,lp
ram:000741f2  LAB_ram_000741f2: mov r28,r16
ram:000741f4  mov r16,r11
ram:000741f6  zxh r11
ram:000741f8  mov r11,r10
ram:000741fa  ld.w 0x8[sp],lp
ram:000741fe  ld.w 0x0[sp],r29
ram:00074202  ld.w 0x4[sp],r28
ram:00074206  add 0xc,sp
ram:00074208  jmp [lp]
*/
