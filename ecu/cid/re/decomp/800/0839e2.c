// CCcMon_CoolantLevel_GetSignal @ ram:000839e2  (66 bytes)

/* 0x350 byte 1 bit 3 */

undefined4 CCcMon_CoolantLevel_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  sig_ls_350_b1_3(param_1,&cStack_d);
  if (((*param_1 & 2) == 0) && (cStack_d != '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000839e2  add -0x10,sp
ram:000839e4  st.w lp,0xc[sp]
ram:000839e8  st.w r28,0x8[sp]
ram:000839ec  st.w r29,0x4[sp]
ram:000839f0  mov r6,r28
ram:000839f2  mov 0x1,r29
ram:000839f4  mov r28,r6
ram:000839f6  movea 0x3,sp,r7
ram:000839fa  jarl 0x0002853e,lp
ram:000839fe  tst1 0x1,0x0[r28]
ram:00083a02  bne 0x00083a0e
ram:00083a04  ld.bu 0x3[sp],r17
ram:00083a08  cmp r0,r17
ram:00083a0a  be 0x00083a0e
ram:00083a0c  mov 0x0,r29
ram:00083a0e  LAB_ram_00083a0e: mov r29,r11
ram:00083a10  mov r11,r10
ram:00083a12  ld.w 0xc[sp],lp
ram:00083a16  ld.w 0x4[sp],r29
ram:00083a1a  ld.w 0x8[sp],r28
ram:00083a1e  addi 0x10,sp,sp
ram:00083a22  jmp [lp]
*/
