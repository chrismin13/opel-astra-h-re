// FUN_ram_000455b6 @ ram:000455b6  (118 bytes)

int FUN_ram_000455b6(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0x7fff;
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar1 = FUN_ram_000452e2();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidBoardTempCalc not initialised!");
  }
  else if (param_2 == 2) {
    sVar2 = *(short *)(param_1 + 0x14);
  }
  else {
    iVar1 = FUN_ram_000452e2();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),2);
    log_printf("CGidBoardTempCalc::GetTemp called with wrong sensor type %d",param_2);
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000455b6  add -0xc,sp
ram:000455b8  st.w lp,0x8[sp]
ram:000455bc  st.w r28,0x4[sp]
ram:000455c0  st.w r29,0x0[sp]
ram:000455c4  mov r7,r28
ram:000455c6  movea 0x7fff,r0,r29
ram:000455ca  ld.bu 0x50[r6],r17
ram:000455ce  cmp r0,r17
ram:000455d0  be 0x000455fc
ram:000455d2  cmp 0x2,r28
ram:000455d4  bne 0x000455e0
ram:000455d6  addi 0x10,r6,r16
ram:000455da  ld.h 0x4[r16],r29
ram:000455de  br 0x00045614
ram:000455e0  LAB_ram_000455e0: jarl 0x000452e2,lp
ram:000455e4  ld.w 0x4[r10],r6
ram:000455e8  mov 0x2,r7
ram:000455ea  jarl 0x0002ed06,lp
ram:000455ee  mov r28,r7
ram:000455f0  mov 0xcb9cc,r6
ram:000455f6  jarl 0x0002ed62,lp
ram:000455fa  br 0x00045614
ram:000455fc  LAB_ram_000455fc: jarl 0x000452e2,lp
ram:00045600  ld.w 0x4[r10],r6
ram:00045604  mov 0x1,r7
ram:00045606  jarl 0x0002ed06,lp
ram:0004560a  mov 0xcba08,r6
ram:00045610  jarl 0x0002ed62,lp
ram:00045614  LAB_ram_00045614: mov r29,r15
ram:00045616  mov r15,r11
ram:00045618  sxh r11
ram:0004561a  mov r11,r10
ram:0004561c  ld.w 0x8[sp],lp
ram:00045620  ld.w 0x0[sp],r29
ram:00045624  ld.w 0x4[sp],r28
ram:00045628  add 0xc,sp
ram:0004562a  jmp [lp]
*/
