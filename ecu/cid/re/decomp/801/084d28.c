// CCcMon_TyreLossFL_GetSignal @ ram:00084d28  (104 bytes)

/* State 2 of the front left wheel (0x530 byte 0 bits 4-6) */

undefined4 CCcMon_TyreLossFL_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = CTyreData_Instance();
  iVar2 = CTyreData_IsSystemPresent(uVar1);
  if (iVar2 != 0) {
    sig_ls_530_b0_2(&bStack_d,&cStack_e);
    sig_ls_530_b0_4(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00084d28  add -0x10,sp
ram:00084d2a  st.w lp,0xc[sp]
ram:00084d2e  st.w r28,0x8[sp]
ram:00084d32  st.w r29,0x4[sp]
ram:00084d36  mov r6,r28
ram:00084d38  mov 0x1,r29
ram:00084d3a  jarl 0x00084ae4,lp
ram:00084d3e  mov r10,r6
ram:00084d40  jarl 0x00084cd4,lp
ram:00084d44  mov r10,r11
ram:00084d46  cmp r0,r11
ram:00084d48  be 0x00084d7a
ram:00084d4a  movea 0x3,sp,r6
ram:00084d4e  movea 0x2,sp,r7
ram:00084d52  jarl 0x000297be,lp
ram:00084d56  mov r28,r6
ram:00084d58  movea 0x2,sp,r7
ram:00084d5c  jarl 0x00029dee,lp
ram:00084d60  tst1 0x1,0x0[r28]
ram:00084d64  bne 0x00084d7a
ram:00084d66  movea 0x1,sp,r19
ram:00084d6a  tst1 0x2,0x2[r19]
ram:00084d6e  bne 0x00084d7a
ram:00084d70  ld.bu 0x2[sp],r17
ram:00084d74  cmp 0x2,r17
ram:00084d76  bne 0x00084d7a
ram:00084d78  mov 0x0,r29
ram:00084d7a  LAB_ram_00084d7a: mov r29,r11
ram:00084d7c  mov r11,r10
ram:00084d7e  ld.w 0xc[sp],lp
ram:00084d82  ld.w 0x4[sp],r29
ram:00084d86  ld.w 0x8[sp],r28
ram:00084d8a  addi 0x10,sp,sp
ram:00084d8e  jmp [lp]
*/
