// clock_sync_changed @ ram:00035d74  (160 bytes)

/* EEPROM 0x8A sync bits differ from the copy */

undefined4 clock_sync_changed(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = clock_ee_auto_bit(param_1);
  iVar2 = clock_ee_rds_bit(param_1);
  iVar3 = clock_ee_gps_bit(param_1);
  if (((iVar3 == 0) || (*(char *)(param_1 + 0xe) != '\0')) &&
     ((iVar3 != 0 || (*(char *)(param_1 + 0xe) == '\0')))) {
    if (((((iVar1 == 0) || (iVar2 == 0)) || (iVar3 == 0)) || (*(char *)(param_1 + 0xd) != '\0')) &&
       ((((iVar1 != 0 && (iVar2 != 0)) && (iVar3 != 0)) || (*(char *)(param_1 + 0xd) == '\0')))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00035d74  add -0x10,sp
ram:00035d76  st.w lp,0xc[sp]
ram:00035d7a  st.w r27,0x8[sp]
ram:00035d7e  st.w r28,0x4[sp]
ram:00035d82  st.w r29,0x0[sp]
ram:00035d86  mov r6,r29
ram:00035d88  mov r29,r6
ram:00035d8a  jarl 0x00036008,lp
ram:00035d8e  mov r10,r28
ram:00035d90  mov r29,r6
ram:00035d92  jarl 0x00035fc0,lp
ram:00035d96  mov r10,r27
ram:00035d98  mov r29,r6
ram:00035d9a  jarl 0x00035efe,lp
ram:00035d9e  mov r10,r11
ram:00035da0  mov r11,r9
ram:00035da2  mov r9,r17
ram:00035da4  cmp r0,r17
ram:00035da6  be 0x00035db0
ram:00035da8  ld.bu 0xe[r29],r16
ram:00035dac  cmp r0,r16
ram:00035dae  be 0x00035dbe
ram:00035db0  LAB_ram_00035db0: mov r9,r15
ram:00035db2  cmp r0,r15
ram:00035db4  bne 0x00035dc2
ram:00035db6  ld.bu 0xe[r29],r14
ram:00035dba  cmp r0,r14
ram:00035dbc  be 0x00035dc2
ram:00035dbe  LAB_ram_00035dbe: mov 0x1,r11
ram:00035dc0  br 0x00035dfc
ram:00035dc2  LAB_ram_00035dc2: mov r28,r13
ram:00035dc4  cmp r0,r13
ram:00035dc6  be 0x00035ddc
ram:00035dc8  mov r27,r12
ram:00035dca  cmp r0,r12
ram:00035dcc  be 0x00035ddc
ram:00035dce  mov r9,r11
ram:00035dd0  cmp r0,r11
ram:00035dd2  be 0x00035ddc
ram:00035dd4  ld.bu 0xd[r29],r10
ram:00035dd8  cmp r0,r10
ram:00035dda  be 0x00035df6
ram:00035ddc  LAB_ram_00035ddc: mov r28,r17
ram:00035dde  cmp r0,r17
ram:00035de0  be 0x00035dee
ram:00035de2  mov r27,r16
ram:00035de4  cmp r0,r16
ram:00035de6  be 0x00035dee
ram:00035de8  mov r9,r15
ram:00035dea  cmp r0,r15
ram:00035dec  bne 0x00035dfa
ram:00035dee  LAB_ram_00035dee: ld.bu 0xd[r29],r14
ram:00035df2  cmp r0,r14
ram:00035df4  be 0x00035dfa
ram:00035df6  LAB_ram_00035df6: mov 0x1,r11
ram:00035df8  br 0x00035dfc
ram:00035dfa  LAB_ram_00035dfa: mov 0x0,r11
ram:00035dfc  LAB_ram_00035dfc: mov r11,r10
ram:00035dfe  ld.w 0xc[sp],lp
ram:00035e02  ld.w 0x0[sp],r29
ram:00035e06  ld.w 0x4[sp],r28
ram:00035e0a  ld.w 0x8[sp],r27
ram:00035e0e  addi 0x10,sp,sp
ram:00035e12  jmp [lp]
*/
