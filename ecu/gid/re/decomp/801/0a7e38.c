// FUN_ram_000a7e38 @ ram:000a7e38  (424 bytes)

void FUN_ram_000a7e38(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_ram_0002ee6a();
  shell_print("********** Status of the Power manager **********\r\n");
  FUN_ram_000bd96e(uVar1,"s_displayPowerState = %d\r\n",DAT_ram_010421e4);
  shell_print(uVar1);
  shell_print("Active VN in ActivatorTable:\r\n");
  shell_print("Activator\tVN\r\n");
  uVar3 = 0;
  do {
    uVar2 = 0;
    do {
      if ((&DAT_ram_01042210)[uVar2 + uVar3 * 0xc] != '\0') {
        FUN_ram_000bd96e(uVar1,"%d\t%d\r\n",uVar3,uVar2);
        shell_print(uVar1);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0xc);
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 3);
  FUN_ram_000bd96e(uVar1,"hmiActiveBitField = %d\r\n",DAT_ram_010421f8);
  shell_print(uVar1);
  FUN_ram_000bd96e(uVar1,"s_appMode = %d\r\n",DAT_ram_010421ec);
  shell_print(uVar1);
  uVar3 = FUN_ram_0000dbf0(1);
  FUN_ram_000bd96e(uVar1,"IlNwmStateSleepModeEntered on LS = %d\r\n",(uVar3 & 0x10) != 0);
  shell_print(uVar1);
  FUN_ram_000bd96e(uVar1,"NET_SLEEP_MODE_ENTERED on MS = %d\r\n",
                   ((int)DAT_ram_0104570c & 0x7fU) >> 6);
  shell_print(uVar1);
  FUN_ram_000bd96e(uVar1,"MS Transceiver off = %d\r\n",DAT_ram_01042201 == '\0');
  shell_print(uVar1);
  FUN_ram_000bd96e(uVar1,"shutdownReady = %d\r\n",DAT_ram_01042203);
  shell_print(uVar1);
  FUN_ram_000bd96e(uVar1,"lsInhibitTimerExpired = %d\r\n",DAT_ram_0104220f);
  shell_print(uVar1);
  FUN_ram_000bd96e(uVar1,"s_HighVoltForceInSleep = %d\r\n",DAT_ram_01042206);
  shell_print(uVar1);
  return;
}


/* ---- disassembly ----
ram:000a7e38  add -0x10,sp
ram:000a7e3a  st.w lp,0xc[sp]
ram:000a7e3e  st.w r27,0x8[sp]
ram:000a7e42  st.w r28,0x4[sp]
ram:000a7e46  st.w r29,0x0[sp]
ram:000a7e4a  jarl 0x0002ee6a,lp
ram:000a7e4e  mov r10,r29
ram:000a7e50  mov 0xf1c94,r6
ram:000a7e56  jarl 0x0002efe2,lp
ram:000a7e5a  mov r29,r6
ram:000a7e5c  movhi 0x104,r0,r8
ram:000a7e60  ld.w 0x21e4[r8],r8
ram:000a7e64  mov 0xf1d28,r7
ram:000a7e6a  jarl 0x000bd96e,lp
ram:000a7e6e  mov r29,r6
ram:000a7e70  jarl 0x0002efe2,lp
ram:000a7e74  mov 0xf1d44,r6
ram:000a7e7a  jarl 0x0002efe2,lp
ram:000a7e7e  mov 0xf1d64,r6
ram:000a7e84  jarl 0x0002efe2,lp
ram:000a7e88  mov 0x0,r28
ram:000a7e8a  LAB_ram_000a7e8a: mov 0x0,r27
ram:000a7e8c  LAB_ram_000a7e8c: mulhi 0xc,r28,r17
ram:000a7e90  mov r27,r15
ram:000a7e92  add r17,r15
ram:000a7e94  mov r15,r16
ram:000a7e96  mov 0x1042210,r13
ram:000a7e9c  mov r16,r14
ram:000a7e9e  add r13,r14
ram:000a7ea0  ld.bu 0x0[r14],r12
ram:000a7ea4  cmp r0,r12
ram:000a7ea6  be 0x000a7ec2
ram:000a7ea8  mov r29,r6
ram:000a7eaa  mov r28,r11
ram:000a7eac  mov r11,r8
ram:000a7eae  mov r27,r10
ram:000a7eb0  mov r10,r9
ram:000a7eb2  mov 0xf1c64,r7
ram:000a7eb8  jarl 0x000bd96e,lp
ram:000a7ebc  mov r29,r6
ram:000a7ebe  jarl 0x0002efe2,lp
ram:000a7ec2  LAB_ram_000a7ec2: add 0x1,r27
ram:000a7ec4  zxb r27
ram:000a7ec6  mov r27,r17
ram:000a7ec8  cmp 0xc,r17
ram:000a7eca  bc 0x000a7e8c
ram:000a7ecc  add 0x1,r28
ram:000a7ece  zxb r28
ram:000a7ed0  mov r28,r16
ram:000a7ed2  cmp 0x3,r16
ram:000a7ed4  bc 0x000a7e8a
ram:000a7ed6  mov r29,r6
ram:000a7ed8  movhi 0x104,r0,r15
ram:000a7edc  ld.hu 0x21f8[r15],r15
ram:000a7ee0  mov r15,r8
ram:000a7ee2  mov 0xf1d74,r7
ram:000a7ee8  jarl 0x000bd96e,lp
ram:000a7eec  mov r29,r6
ram:000a7eee  jarl 0x0002efe2,lp
ram:000a7ef2  mov r29,r6
ram:000a7ef4  movhi 0x104,r0,r8
ram:000a7ef8  ld.w 0x21ec[r8],r8
ram:000a7efc  mov 0xf1d90,r7
ram:000a7f02  jarl 0x000bd96e,lp
ram:000a7f06  mov r29,r6
ram:000a7f08  jarl 0x0002efe2,lp
ram:000a7f0c  mov 0x1,r6
ram:000a7f0e  jarl 0x0000dbf0,lp
ram:000a7f12  andi 0x10,r10,r10
ram:000a7f16  cmp r0,r10
ram:000a7f18  be 0x000a7f1e
ram:000a7f1a  mov 0x1,r10
ram:000a7f1c  br 0x000a7f20
ram:000a7f1e  LAB_ram_000a7f1e: mov 0x0,r10
ram:000a7f20  LAB_ram_000a7f20: mov r29,r6
ram:000a7f22  mov r10,r8
ram:000a7f24  mov 0xf1c6c,r7
ram:000a7f2a  jarl 0x000bd96e,lp
ram:000a7f2e  mov r29,r6
ram:000a7f30  jarl 0x0002efe2,lp
ram:000a7f34  mov r29,r6
ram:000a7f36  movhi 0x104,r0,r14
ram:000a7f3a  ld.b 0x570c[r14],r14
ram:000a7f3e  shl 0x19,r14
ram:000a7f40  shr 0x1f,r14
ram:000a7f42  mov r14,r8
ram:000a7f44  mov 0xf1cc8,r7
ram:000a7f4a  jarl 0x000bd96e,lp
ram:000a7f4e  mov r29,r6
ram:000a7f50  jarl 0x0002efe2,lp
ram:000a7f54  mov r29,r6
ram:000a7f56  movhi 0x104,r0,r12
ram:000a7f5a  ld.bu 0x2201[r12],r12
ram:000a7f5e  cmp r0,r12
ram:000a7f60  setfe r13
ram:000a7f64  mov r13,r8
ram:000a7f66  mov 0xf1cec,r7
ram:000a7f6c  jarl 0x000bd96e,lp
ram:000a7f70  mov r29,r6
ram:000a7f72  jarl 0x0002efe2,lp
ram:000a7f76  mov r29,r6
ram:000a7f78  movhi 0x104,r0,r11
ram:000a7f7c  ld.bu 0x2203[r11],r11
ram:000a7f80  mov r11,r8
ram:000a7f82  mov 0xf1da4,r7
ram:000a7f88  jarl 0x000bd96e,lp
ram:000a7f8c  mov r29,r6
ram:000a7f8e  jarl 0x0002efe2,lp
ram:000a7f92  mov r29,r6
ram:000a7f94  movhi 0x104,r0,r10
ram:000a7f98  ld.bu 0x220f[r10],r10
ram:000a7f9c  mov r10,r8
ram:000a7f9e  mov 0xf1dbc,r7
ram:000a7fa4  jarl 0x000bd96e,lp
ram:000a7fa8  mov r29,r6
ram:000a7faa  jarl 0x0002efe2,lp
ram:000a7fae  mov r29,r6
ram:000a7fb0  movhi 0x104,r0,r17
ram:000a7fb4  ld.bu 0x2206[r17],r17
ram:000a7fb8  mov r17,r8
ram:000a7fba  mov 0xf1d08,r7
ram:000a7fc0  jarl 0x000bd96e,lp
ram:000a7fc4  mov r29,r6
ram:000a7fc6  jarl 0x0002efe2,lp
ram:000a7fca  ld.w 0xc[sp],lp
ram:000a7fce  ld.w 0x0[sp],r29
ram:000a7fd2  ld.w 0x4[sp],r28
ram:000a7fd6  ld.w 0x8[sp],r27
ram:000a7fda  addi 0x10,sp,sp
ram:000a7fde  jmp [lp]
*/
