// FUN_ram_00046232 @ ram:00046232  (116 bytes)

int FUN_ram_00046232(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0x7fff;
  if (*(char *)(param_1 + 0x84) == '\0') {
    iVar1 = FUN_ram_000459e0();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CLcdTempCalc object not initialised");
  }
  else if ((param_2 == 0) || (param_2 == 1)) {
    sVar2 = *(short *)(param_2 * 8 + param_1 + 4);
  }
  else {
    iVar1 = FUN_ram_000459e0();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidLcdTempCalc::GetTemp Unknown sensor");
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:00046232  add -0x8,sp
ram:00046234  st.w lp,0x4[sp]
ram:00046238  st.w r29,0x0[sp]
ram:0004623c  movea 0x7fff,r0,r29
ram:00046240  ld.bu 0x84[r6],r17
ram:00046244  cmp r0,r17
ram:00046246  be 0x0004627a
ram:00046248  cmp r0,r7
ram:0004624a  be 0x00046250
ram:0004624c  cmp 0x1,r7
ram:0004624e  bne 0x00046260
ram:00046250  LAB_ram_00046250: mov r7,r15
ram:00046252  shl 0x3,r15
ram:00046254  mov r15,r16
ram:00046256  mov r16,r14
ram:00046258  add r6,r14
ram:0004625a  ld.h 0x4[r14],r29
ram:0004625e  br 0x00046292
ram:00046260  LAB_ram_00046260: jarl 0x000459e0,lp
ram:00046264  ld.w 0x4[r10],r6
ram:00046268  mov 0x1,r7
ram:0004626a  jarl 0x0002ea64,lp
ram:0004626e  mov 0xcce38,r6
ram:00046274  jarl 0x0002eac0,lp
ram:00046278  br 0x00046292
ram:0004627a  LAB_ram_0004627a: jarl 0x000459e0,lp
ram:0004627e  ld.w 0x4[r10],r6
ram:00046282  mov 0x1,r7
ram:00046284  jarl 0x0002ea64,lp
ram:00046288  mov 0xcce60,r6
ram:0004628e  jarl 0x0002eac0,lp
ram:00046292  LAB_ram_00046292: mov r29,r13
ram:00046294  mov r13,r11
ram:00046296  sxh r11
ram:00046298  mov r11,r10
ram:0004629a  ld.w 0x4[sp],lp
ram:0004629e  ld.w 0x0[sp],r29
ram:000462a2  add 0x8,sp
ram:000462a4  jmp [lp]
*/
