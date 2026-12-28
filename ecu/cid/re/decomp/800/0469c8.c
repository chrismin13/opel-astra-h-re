// CGidBoardTempCalc_GetTemp @ ram:000469c8  (118 bytes)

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
ram:000469c8  add -0xc,sp
ram:000469ca  st.w lp,0x8[sp]
ram:000469ce  st.w r28,0x4[sp]
ram:000469d2  st.w r29,0x0[sp]
ram:000469d6  mov r7,r28
ram:000469d8  movea 0x7fff,r0,r29
ram:000469dc  ld.bu 0x50[r6],r17
ram:000469e0  cmp r0,r17
ram:000469e2  be 0x00046a0e
ram:000469e4  cmp 0x2,r28
ram:000469e6  bne 0x000469f2
ram:000469e8  addi 0x10,r6,r16
ram:000469ec  ld.h 0x4[r16],r29
ram:000469f0  br 0x00046a26
ram:000469f2  LAB_ram_000469f2: jarl 0x000466f4,lp
ram:000469f6  ld.w 0x4[r10],r6
ram:000469fa  mov 0x2,r7
ram:000469fc  jarl 0x0002e1c2,lp
ram:00046a00  mov r28,r7
ram:00046a02  mov 0xc6834,r6
ram:00046a08  jarl 0x0002e21e,lp
ram:00046a0c  br 0x00046a26
ram:00046a0e  LAB_ram_00046a0e: jarl 0x000466f4,lp
ram:00046a12  ld.w 0x4[r10],r6
ram:00046a16  mov 0x1,r7
ram:00046a18  jarl 0x0002e1c2,lp
ram:00046a1c  mov 0xc6870,r6
ram:00046a22  jarl 0x0002e21e,lp
ram:00046a26  LAB_ram_00046a26: mov r29,r15
ram:00046a28  mov r15,r11
ram:00046a2a  sxh r11
ram:00046a2c  mov r11,r10
ram:00046a2e  ld.w 0x8[sp],lp
ram:00046a32  ld.w 0x0[sp],r29
ram:00046a36  ld.w 0x4[sp],r28
ram:00046a3a  add 0xc,sp
ram:00046a3c  jmp [lp]
*/
