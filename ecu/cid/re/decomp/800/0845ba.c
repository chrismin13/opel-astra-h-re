// CCcMon_TyreAxleFront_GetSignal @ ram:000845ba  (128 bytes)

/* 0x530 byte 6 bits 5-6 = 2 */

undefined4 CCcMon_TyreAxleFront_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_f;
  byte bStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = CTyreData_Instance();
  iVar2 = CTyreData_IsSystemPresent(uVar1);
  if (iVar2 != 0) {
    sig_ls_530_b0_2(&bStack_e,&cStack_f);
    sig_ls_530_b0_3(&bStack_d,&cStack_f);
    sig_ls_530_b6_5(param_1,&cStack_f);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_f == '\x02')) &&
       (((bStack_e & 4) == 0 && ((bStack_d & 4) == 0)))) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000845ba  add -0x10,sp
ram:000845bc  st.w lp,0xc[sp]
ram:000845c0  st.w r28,0x8[sp]
ram:000845c4  st.w r29,0x4[sp]
ram:000845c8  mov r6,r29
ram:000845ca  mov 0x1,r28
ram:000845cc  jarl 0x00084036,lp
ram:000845d0  mov r10,r6
ram:000845d2  jarl 0x00084226,lp
ram:000845d6  mov r10,r11
ram:000845d8  cmp r0,r11
ram:000845da  be 0x00084624
ram:000845dc  movea 0x2,sp,r6
ram:000845e0  movea 0x1,sp,r7
ram:000845e4  jarl 0x000297ac,lp
ram:000845e8  movea 0x3,sp,r6
ram:000845ec  movea 0x1,sp,r7
ram:000845f0  jarl 0x00029a4c,lp
ram:000845f4  mov r29,r6
ram:000845f6  movea 0x1,sp,r7
ram:000845fa  jarl 0x0002a1c4,lp
ram:000845fe  tst1 0x1,0x0[r29]
ram:00084602  bne 0x00084624
ram:00084604  tst1 0x4,0x0[r29]
ram:00084608  bne 0x00084624
ram:0008460a  ld.bu 0x1[sp],r17
ram:0008460e  cmp 0x2,r17
ram:00084610  bne 0x00084624
ram:00084612  tst1 0x2,0x2[sp]
ram:00084616  bne 0x00084624
ram:00084618  movea 0x1,sp,r19
ram:0008461c  tst1 0x2,0x2[r19]
ram:00084620  bne 0x00084624
ram:00084622  mov 0x0,r28
ram:00084624  LAB_ram_00084624: mov r28,r11
ram:00084626  mov r11,r10
ram:00084628  ld.w 0xc[sp],lp
ram:0008462c  ld.w 0x4[sp],r29
ram:00084630  ld.w 0x8[sp],r28
ram:00084634  addi 0x10,sp,sp
ram:00084638  jmp [lp]
*/
