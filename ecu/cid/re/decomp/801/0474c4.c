// CidLcdTempCalc_GetTemp @ ram:000474c4  (72 bytes)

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
ram:000474c4  add -0x8,sp
ram:000474c6  st.w lp,0x4[sp]
ram:000474ca  st.w r29,0x0[sp]
ram:000474ce  movea 0x7fff,r0,r29
ram:000474d2  ld.bu 0x54[r6],r17
ram:000474d6  cmp r0,r17
ram:000474d8  be 0x000474e0
ram:000474da  ld.h 0x4[r6],r29
ram:000474de  br 0x000474f8
ram:000474e0  LAB_ram_000474e0: jarl 0x000472f2,lp
ram:000474e4  ld.w 0x4[r10],r6
ram:000474e8  mov 0x1,r7
ram:000474ea  jarl 0x0002e1d4,lp
ram:000474ee  mov 0xc7a8c,r6
ram:000474f4  jarl 0x0002e230,lp
ram:000474f8  LAB_ram_000474f8: mov r29,r16
ram:000474fa  mov r16,r11
ram:000474fc  sxh r11
ram:000474fe  mov r11,r10
ram:00047500  ld.w 0x4[sp],lp
ram:00047504  ld.w 0x0[sp],r29
ram:00047508  add 0x8,sp
ram:0004750a  jmp [lp]
*/
