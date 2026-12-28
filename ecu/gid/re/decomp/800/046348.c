// FUN_ram_00046348 @ ram:00046348  (116 bytes)

int FUN_ram_00046348(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0x7fff;
  if (*(char *)(param_1 + 0x84) == '\0') {
    iVar1 = FUN_ram_00045af6();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CLcdTempCalc object not initialised");
  }
  else if ((param_2 == 0) || (param_2 == 1)) {
    sVar2 = *(short *)(param_2 * 8 + param_1 + 4);
  }
  else {
    iVar1 = FUN_ram_00045af6();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidLcdTempCalc::GetTemp Unknown sensor");
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:00046348  add -0x8,sp
ram:0004634a  st.w lp,0x4[sp]
ram:0004634e  st.w r29,0x0[sp]
ram:00046352  movea 0x7fff,r0,r29
ram:00046356  ld.bu 0x84[r6],r17
ram:0004635a  cmp r0,r17
ram:0004635c  be 0x00046390
ram:0004635e  cmp r0,r7
ram:00046360  be 0x00046366
ram:00046362  cmp 0x1,r7
ram:00046364  bne 0x00046376
ram:00046366  LAB_ram_00046366: mov r7,r15
ram:00046368  shl 0x3,r15
ram:0004636a  mov r15,r16
ram:0004636c  mov r16,r14
ram:0004636e  add r6,r14
ram:00046370  ld.h 0x4[r14],r29
ram:00046374  br 0x000463a8
ram:00046376  LAB_ram_00046376: jarl 0x00045af6,lp
ram:0004637a  ld.w 0x4[r10],r6
ram:0004637e  mov 0x1,r7
ram:00046380  jarl 0x0002ed06,lp
ram:00046384  mov 0xcbf80,r6
ram:0004638a  jarl 0x0002ed62,lp
ram:0004638e  br 0x000463a8
ram:00046390  LAB_ram_00046390: jarl 0x00045af6,lp
ram:00046394  ld.w 0x4[r10],r6
ram:00046398  mov 0x1,r7
ram:0004639a  jarl 0x0002ed06,lp
ram:0004639e  mov 0xcbfa8,r6
ram:000463a4  jarl 0x0002ed62,lp
ram:000463a8  LAB_ram_000463a8: mov r29,r13
ram:000463aa  mov r13,r11
ram:000463ac  sxh r11
ram:000463ae  mov r11,r10
ram:000463b0  ld.w 0x4[sp],lp
ram:000463b4  ld.w 0x0[sp],r29
ram:000463b8  add 0x8,sp
ram:000463ba  jmp [lp]
*/
