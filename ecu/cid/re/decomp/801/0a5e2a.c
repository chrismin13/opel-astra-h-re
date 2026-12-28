// pm_print_state @ ram:000a5e2a  (424 bytes)

/* Console */

void pm_print_state(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = shell_get_print_buffer();
  shell_print("********** Status of the Power manager **********\r\n");
  sprintf(uVar1,"s_displayPowerState = %d\r\n",pm_state);
  shell_print(uVar1);
  shell_print("Active VN in ActivatorTable:\r\n");
  shell_print("Activator\tVN\r\n");
  uVar3 = 0;
  do {
    uVar2 = 0;
    do {
      if ((&DAT_ram_010c2808)[uVar2 + uVar3 * 0xc] != '\0') {
        sprintf(uVar1,"%d\t%d\r\n",uVar3,uVar2);
        shell_print(uVar1);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0xc);
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 3);
  sprintf(uVar1,"hmiActiveBitField = %d\r\n",pm_hmi_sessions);
  shell_print(uVar1);
  sprintf(uVar1,"s_appMode = %d\r\n",pm_app_mode);
  shell_print(uVar1);
  uVar3 = vn_status(1);
  sprintf(uVar1,"IlNwmStateSleepModeEntered on LS = %d\r\n",(uVar3 & 0x10) != 0);
  shell_print(uVar1);
  sprintf(uVar1,"NET_SLEEP_MODE_ENTERED on MS = %d\r\n",((int)DAT_ram_010d48d8 & 0x7fU) >> 6);
  shell_print(uVar1);
  sprintf(uVar1,"MS Transceiver off = %d\r\n",DAT_ram_010c27f9 == '\0');
  shell_print(uVar1);
  sprintf(uVar1,"shutdownReady = %d\r\n",pm_ready);
  shell_print(uVar1);
  sprintf(uVar1,"lsInhibitTimerExpired = %d\r\n",pm_ls_inhibit_over);
  shell_print(uVar1);
  sprintf(uVar1,"s_HighVoltForceInSleep = %d\r\n",pm_forced_off);
  shell_print(uVar1);
  return;
}


/* ---- disassembly ----
ram:000a5e2a  add -0x10,sp
ram:000a5e2c  st.w lp,0xc[sp]
ram:000a5e30  st.w r27,0x8[sp]
ram:000a5e34  st.w r28,0x4[sp]
ram:000a5e38  st.w r29,0x0[sp]
ram:000a5e3c  jarl 0x0002e5da,lp
ram:000a5e40  mov r10,r29
ram:000a5e42  mov 0xed524,r6
ram:000a5e48  jarl 0x0002e752,lp
ram:000a5e4c  mov r29,r6
ram:000a5e4e  movhi 0x10c,r0,r8
ram:000a5e52  ld.w 0x27dc[r8],r8
ram:000a5e56  mov 0xed5b8,r7
ram:000a5e5c  jarl 0x000b83e2,lp
ram:000a5e60  mov r29,r6
ram:000a5e62  jarl 0x0002e752,lp
ram:000a5e66  mov 0xed5d4,r6
ram:000a5e6c  jarl 0x0002e752,lp
ram:000a5e70  mov 0xed5f4,r6
ram:000a5e76  jarl 0x0002e752,lp
ram:000a5e7a  mov 0x0,r28
ram:000a5e7c  LAB_ram_000a5e7c: mov 0x0,r27
ram:000a5e7e  LAB_ram_000a5e7e: mulhi 0xc,r28,r17
ram:000a5e82  mov r27,r15
ram:000a5e84  add r17,r15
ram:000a5e86  mov r15,r16
ram:000a5e88  mov 0x10c2808,r13
ram:000a5e8e  mov r16,r14
ram:000a5e90  add r13,r14
ram:000a5e92  ld.bu 0x0[r14],r12
ram:000a5e96  cmp r0,r12
ram:000a5e98  be 0x000a5eb4
ram:000a5e9a  mov r29,r6
ram:000a5e9c  mov r28,r11
ram:000a5e9e  mov r11,r8
ram:000a5ea0  mov r27,r10
ram:000a5ea2  mov r10,r9
ram:000a5ea4  mov 0xed4f4,r7
ram:000a5eaa  jarl 0x000b83e2,lp
ram:000a5eae  mov r29,r6
ram:000a5eb0  jarl 0x0002e752,lp
ram:000a5eb4  LAB_ram_000a5eb4: add 0x1,r27
ram:000a5eb6  zxb r27
ram:000a5eb8  mov r27,r17
ram:000a5eba  cmp 0xc,r17
ram:000a5ebc  bc 0x000a5e7e
ram:000a5ebe  add 0x1,r28
ram:000a5ec0  zxb r28
ram:000a5ec2  mov r28,r16
ram:000a5ec4  cmp 0x3,r16
ram:000a5ec6  bc 0x000a5e7c
ram:000a5ec8  mov r29,r6
ram:000a5eca  movhi 0x10c,r0,r15
ram:000a5ece  ld.hu 0x27f0[r15],r15
ram:000a5ed2  mov r15,r8
ram:000a5ed4  mov 0xed604,r7
ram:000a5eda  jarl 0x000b83e2,lp
ram:000a5ede  mov r29,r6
ram:000a5ee0  jarl 0x0002e752,lp
ram:000a5ee4  mov r29,r6
ram:000a5ee6  movhi 0x10c,r0,r8
ram:000a5eea  ld.w 0x27e4[r8],r8
ram:000a5eee  mov 0xed620,r7
ram:000a5ef4  jarl 0x000b83e2,lp
ram:000a5ef8  mov r29,r6
ram:000a5efa  jarl 0x0002e752,lp
ram:000a5efe  mov 0x1,r6
ram:000a5f00  jarl 0x0000dc98,lp
ram:000a5f04  andi 0x10,r10,r10
ram:000a5f08  cmp r0,r10
ram:000a5f0a  be 0x000a5f10
ram:000a5f0c  mov 0x1,r10
ram:000a5f0e  br 0x000a5f12
ram:000a5f10  LAB_ram_000a5f10: mov 0x0,r10
ram:000a5f12  LAB_ram_000a5f12: mov r29,r6
ram:000a5f14  mov r10,r8
ram:000a5f16  mov 0xed4fc,r7
ram:000a5f1c  jarl 0x000b83e2,lp
ram:000a5f20  mov r29,r6
ram:000a5f22  jarl 0x0002e752,lp
ram:000a5f26  mov r29,r6
ram:000a5f28  movhi 0x10d,r0,r14
ram:000a5f2c  ld.b 0x48d8[r14],r14
ram:000a5f30  shl 0x19,r14
ram:000a5f32  shr 0x1f,r14
ram:000a5f34  mov r14,r8
ram:000a5f36  mov 0xed558,r7
ram:000a5f3c  jarl 0x000b83e2,lp
ram:000a5f40  mov r29,r6
ram:000a5f42  jarl 0x0002e752,lp
ram:000a5f46  mov r29,r6
ram:000a5f48  movhi 0x10c,r0,r12
ram:000a5f4c  ld.bu 0x27f9[r12],r12
ram:000a5f50  cmp r0,r12
ram:000a5f52  setfe r13
ram:000a5f56  mov r13,r8
ram:000a5f58  mov 0xed57c,r7
ram:000a5f5e  jarl 0x000b83e2,lp
ram:000a5f62  mov r29,r6
ram:000a5f64  jarl 0x0002e752,lp
ram:000a5f68  mov r29,r6
ram:000a5f6a  movhi 0x10c,r0,r11
ram:000a5f6e  ld.bu 0x27fb[r11],r11
ram:000a5f72  mov r11,r8
ram:000a5f74  mov 0xed634,r7
ram:000a5f7a  jarl 0x000b83e2,lp
ram:000a5f7e  mov r29,r6
ram:000a5f80  jarl 0x0002e752,lp
ram:000a5f84  mov r29,r6
ram:000a5f86  movhi 0x10c,r0,r10
ram:000a5f8a  ld.bu 0x2807[r10],r10
ram:000a5f8e  mov r10,r8
ram:000a5f90  mov 0xed64c,r7
ram:000a5f96  jarl 0x000b83e2,lp
ram:000a5f9a  mov r29,r6
ram:000a5f9c  jarl 0x0002e752,lp
ram:000a5fa0  mov r29,r6
ram:000a5fa2  movhi 0x10c,r0,r17
ram:000a5fa6  ld.bu 0x27fe[r17],r17
ram:000a5faa  mov r17,r8
ram:000a5fac  mov 0xed598,r7
ram:000a5fb2  jarl 0x000b83e2,lp
ram:000a5fb6  mov r29,r6
ram:000a5fb8  jarl 0x0002e752,lp
ram:000a5fbc  ld.w 0xc[sp],lp
ram:000a5fc0  ld.w 0x0[sp],r29
ram:000a5fc4  ld.w 0x4[sp],r28
ram:000a5fc8  ld.w 0x8[sp],r27
ram:000a5fcc  addi 0x10,sp,sp
ram:000a5fd0  jmp [lp]
*/
