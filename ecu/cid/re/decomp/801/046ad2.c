// CGidBoardTempCalc_GetTemp @ ram:00046ad2  (118 bytes)

/* Board temperature for sensor type 2 */

int CGidBoardTempCalc_GetTemp(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0x7fff;
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar1 = DisplayCtrl_Instance2();
    log_begin_module(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidBoardTempCalc not initialised!");
  }
  else if (param_2 == 2) {
    sVar2 = *(short *)(param_1 + 0x14);
  }
  else {
    iVar1 = DisplayCtrl_Instance2();
    log_begin_module(*(undefined4 *)(iVar1 + 4),2);
    log_printf("CGidBoardTempCalc::GetTemp called with wrong sensor type %d",param_2);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:00046ad2  add -0xc,sp
ram:00046ad4  st.w lp,0x8[sp]
ram:00046ad8  st.w r28,0x4[sp]
ram:00046adc  st.w r29,0x0[sp]
ram:00046ae0  mov r7,r28
ram:00046ae2  movea 0x7fff,r0,r29
ram:00046ae6  ld.bu 0x50[r6],r17
ram:00046aea  cmp r0,r17
ram:00046aec  be 0x00046b18
ram:00046aee  cmp 0x2,r28
ram:00046af0  bne 0x00046afc
ram:00046af2  addi 0x10,r6,r16
ram:00046af6  ld.h 0x4[r16],r29
ram:00046afa  br 0x00046b30
ram:00046afc  LAB_ram_00046afc: jarl 0x000467fe,lp
ram:00046b00  ld.w 0x4[r10],r6
ram:00046b04  mov 0x2,r7
ram:00046b06  jarl 0x0002e1d4,lp
ram:00046b0a  mov r28,r7
ram:00046b0c  mov 0xc7770,r6
ram:00046b12  jarl 0x0002e230,lp
ram:00046b16  br 0x00046b30
ram:00046b18  LAB_ram_00046b18: jarl 0x000467fe,lp
ram:00046b1c  ld.w 0x4[r10],r6
ram:00046b20  mov 0x1,r7
ram:00046b22  jarl 0x0002e1d4,lp
ram:00046b26  mov 0xc77ac,r6
ram:00046b2c  jarl 0x0002e230,lp
ram:00046b30  LAB_ram_00046b30: mov r29,r15
ram:00046b32  mov r15,r11
ram:00046b34  sxh r11
ram:00046b36  mov r11,r10
ram:00046b38  ld.w 0x8[sp],lp
ram:00046b3c  ld.w 0x0[sp],r29
ram:00046b40  ld.w 0x4[sp],r28
ram:00046b44  add 0xc,sp
ram:00046b46  jmp [lp]
*/
