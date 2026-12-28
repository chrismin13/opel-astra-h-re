// clock_sync_changed @ ram:00035d86  (160 bytes)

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
ram:00035d86  add -0x10,sp
ram:00035d88  st.w lp,0xc[sp]
ram:00035d8c  st.w r27,0x8[sp]
ram:00035d90  st.w r28,0x4[sp]
ram:00035d94  st.w r29,0x0[sp]
ram:00035d98  mov r6,r29
ram:00035d9a  mov r29,r6
ram:00035d9c  jarl 0x0003601a,lp
ram:00035da0  mov r10,r28
ram:00035da2  mov r29,r6
ram:00035da4  jarl 0x00035fd2,lp
ram:00035da8  mov r10,r27
ram:00035daa  mov r29,r6
ram:00035dac  jarl 0x00035f10,lp
ram:00035db0  mov r10,r11
ram:00035db2  mov r11,r9
ram:00035db4  mov r9,r17
ram:00035db6  cmp r0,r17
ram:00035db8  be 0x00035dc2
ram:00035dba  ld.bu 0xe[r29],r16
ram:00035dbe  cmp r0,r16
ram:00035dc0  be 0x00035dd0
ram:00035dc2  LAB_ram_00035dc2: mov r9,r15
ram:00035dc4  cmp r0,r15
ram:00035dc6  bne 0x00035dd4
ram:00035dc8  ld.bu 0xe[r29],r14
ram:00035dcc  cmp r0,r14
ram:00035dce  be 0x00035dd4
ram:00035dd0  LAB_ram_00035dd0: mov 0x1,r11
ram:00035dd2  br 0x00035e0e
ram:00035dd4  LAB_ram_00035dd4: mov r28,r13
ram:00035dd6  cmp r0,r13
ram:00035dd8  be 0x00035dee
ram:00035dda  mov r27,r12
ram:00035ddc  cmp r0,r12
ram:00035dde  be 0x00035dee
ram:00035de0  mov r9,r11
ram:00035de2  cmp r0,r11
ram:00035de4  be 0x00035dee
ram:00035de6  ld.bu 0xd[r29],r10
ram:00035dea  cmp r0,r10
ram:00035dec  be 0x00035e08
ram:00035dee  LAB_ram_00035dee: mov r28,r17
ram:00035df0  cmp r0,r17
ram:00035df2  be 0x00035e00
ram:00035df4  mov r27,r16
ram:00035df6  cmp r0,r16
ram:00035df8  be 0x00035e00
ram:00035dfa  mov r9,r15
ram:00035dfc  cmp r0,r15
ram:00035dfe  bne 0x00035e0c
ram:00035e00  LAB_ram_00035e00: ld.bu 0xd[r29],r14
ram:00035e04  cmp r0,r14
ram:00035e06  be 0x00035e0c
ram:00035e08  LAB_ram_00035e08: mov 0x1,r11
ram:00035e0a  br 0x00035e0e
ram:00035e0c  LAB_ram_00035e0c: mov 0x0,r11
ram:00035e0e  LAB_ram_00035e0e: mov r11,r10
ram:00035e10  ld.w 0xc[sp],lp
ram:00035e14  ld.w 0x0[sp],r29
ram:00035e18  ld.w 0x4[sp],r28
ram:00035e1c  ld.w 0x8[sp],r27
ram:00035e20  addi 0x10,sp,sp
ram:00035e24  jmp [lp]
*/
