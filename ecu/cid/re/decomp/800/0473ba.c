// CidLcdTempCalc_GetTemp @ ram:000473ba  (72 bytes)

/* 0.01 C */

int CidLcdTempCalc_GetTemp(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0x7fff;
  if (*(char *)(param_1 + 0x54) == '\0') {
    iVar1 = DisplayCtrl_Instance3();
    log_begin_module(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CCidLcdTempCalc object not initialised");
  }
  else {
    sVar2 = *(short *)(param_1 + 4);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000473ba  add -0x8,sp
ram:000473bc  st.w lp,0x4[sp]
ram:000473c0  st.w r29,0x0[sp]
ram:000473c4  movea 0x7fff,r0,r29
ram:000473c8  ld.bu 0x54[r6],r17
ram:000473cc  cmp r0,r17
ram:000473ce  be 0x000473d6
ram:000473d0  ld.h 0x4[r6],r29
ram:000473d4  br 0x000473ee
ram:000473d6  LAB_ram_000473d6: jarl 0x000471e8,lp
ram:000473da  ld.w 0x4[r10],r6
ram:000473de  mov 0x1,r7
ram:000473e0  jarl 0x0002e1c2,lp
ram:000473e4  mov 0xc6b50,r6
ram:000473ea  jarl 0x0002e21e,lp
ram:000473ee  LAB_ram_000473ee: mov r29,r16
ram:000473f0  mov r16,r11
ram:000473f2  sxh r11
ram:000473f4  mov r11,r10
ram:000473f6  ld.w 0x4[sp],lp
ram:000473fa  ld.w 0x0[sp],r29
ram:000473fe  add 0x8,sp
ram:00047400  jmp [lp]
*/
