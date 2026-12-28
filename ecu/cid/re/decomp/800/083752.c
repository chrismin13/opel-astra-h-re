// CCcMon_PowerSteeringOil_GetSignal @ ram:00083752  (72 bytes)

/* 0x145 byte 1 bit 6 */

undefined4 CCcMon_PowerSteeringOil_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  sig_ls_145_b1_6(param_1,&cStack_d);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_d != '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00083752  add -0x10,sp
ram:00083754  st.w lp,0xc[sp]
ram:00083758  st.w r28,0x8[sp]
ram:0008375c  st.w r29,0x4[sp]
ram:00083760  mov r6,r29
ram:00083762  mov 0x1,r28
ram:00083764  mov r29,r6
ram:00083766  movea 0x3,sp,r7
ram:0008376a  jarl 0x00029204,lp
ram:0008376e  tst1 0x1,0x0[r29]
ram:00083772  bne 0x00083784
ram:00083774  tst1 0x4,0x0[r29]
ram:00083778  bne 0x00083784
ram:0008377a  ld.bu 0x3[sp],r17
ram:0008377e  cmp r0,r17
ram:00083780  be 0x00083784
ram:00083782  mov 0x0,r28
ram:00083784  LAB_ram_00083784: mov r28,r11
ram:00083786  mov r11,r10
ram:00083788  ld.w 0xc[sp],lp
ram:0008378c  ld.w 0x4[sp],r29
ram:00083790  ld.w 0x8[sp],r28
ram:00083794  addi 0x10,sp,sp
ram:00083798  jmp [lp]
*/
