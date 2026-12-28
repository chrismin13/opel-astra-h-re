// pm_print_state @ ram:000a4f78  (424 bytes)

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
      if ((&DAT_ram_010c1ee0)[uVar2 + uVar3 * 0xc] != '\0') {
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
  sprintf(uVar1,"NET_SLEEP_MODE_ENTERED on MS = %d\r\n",((int)DAT_ram_010d3fb0 & 0x7fU) >> 6);
  shell_print(uVar1);
  sprintf(uVar1,"MS Transceiver off = %d\r\n",DAT_ram_010c1ed1 == '\0');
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
ram:000a4f78  add -0x10,sp
ram:000a4f7a  st.w lp,0xc[sp]
ram:000a4f7e  st.w r27,0x8[sp]
ram:000a4f82  st.w r28,0x4[sp]
ram:000a4f86  st.w r29,0x0[sp]
ram:000a4f8a  jarl 0x0002e5c8,lp
ram:000a4f8e  mov r10,r29
ram:000a4f90  mov 0xec274,r6
ram:000a4f96  jarl 0x0002e740,lp
ram:000a4f9a  mov r29,r6
ram:000a4f9c  movhi 0x10c,r0,r8
ram:000a4fa0  ld.w 0x1eb4[r8],r8
ram:000a4fa4  mov 0xec308,r7
ram:000a4faa  jarl 0x000b7532,lp
ram:000a4fae  mov r29,r6
ram:000a4fb0  jarl 0x0002e740,lp
ram:000a4fb4  mov 0xec324,r6
ram:000a4fba  jarl 0x0002e740,lp
ram:000a4fbe  mov 0xec344,r6
ram:000a4fc4  jarl 0x0002e740,lp
ram:000a4fc8  mov 0x0,r28
ram:000a4fca  LAB_ram_000a4fca: mov 0x0,r27
ram:000a4fcc  LAB_ram_000a4fcc: mulhi 0xc,r28,r17
ram:000a4fd0  mov r27,r15
ram:000a4fd2  add r17,r15
ram:000a4fd4  mov r15,r16
ram:000a4fd6  mov 0x10c1ee0,r13
ram:000a4fdc  mov r16,r14
ram:000a4fde  add r13,r14
ram:000a4fe0  ld.bu 0x0[r14],r12
ram:000a4fe4  cmp r0,r12
ram:000a4fe6  be 0x000a5002
ram:000a4fe8  mov r29,r6
ram:000a4fea  mov r28,r11
ram:000a4fec  mov r11,r8
ram:000a4fee  mov r27,r10
ram:000a4ff0  mov r10,r9
ram:000a4ff2  mov 0xec244,r7
ram:000a4ff8  jarl 0x000b7532,lp
ram:000a4ffc  mov r29,r6
ram:000a4ffe  jarl 0x0002e740,lp
ram:000a5002  LAB_ram_000a5002: add 0x1,r27
ram:000a5004  zxb r27
ram:000a5006  mov r27,r17
ram:000a5008  cmp 0xc,r17
ram:000a500a  bc 0x000a4fcc
ram:000a500c  add 0x1,r28
ram:000a500e  zxb r28
ram:000a5010  mov r28,r16
ram:000a5012  cmp 0x3,r16
ram:000a5014  bc 0x000a4fca
ram:000a5016  mov r29,r6
ram:000a5018  movhi 0x10c,r0,r15
ram:000a501c  ld.hu 0x1ec8[r15],r15
ram:000a5020  mov r15,r8
ram:000a5022  mov 0xec354,r7
ram:000a5028  jarl 0x000b7532,lp
ram:000a502c  mov r29,r6
ram:000a502e  jarl 0x0002e740,lp
ram:000a5032  mov r29,r6
ram:000a5034  movhi 0x10c,r0,r8
ram:000a5038  ld.w 0x1ebc[r8],r8
ram:000a503c  mov 0xec370,r7
ram:000a5042  jarl 0x000b7532,lp
ram:000a5046  mov r29,r6
ram:000a5048  jarl 0x0002e740,lp
ram:000a504c  mov 0x1,r6
ram:000a504e  jarl 0x0000dc98,lp
ram:000a5052  andi 0x10,r10,r10
ram:000a5056  cmp r0,r10
ram:000a5058  be 0x000a505e
ram:000a505a  mov 0x1,r10
ram:000a505c  br 0x000a5060
ram:000a505e  LAB_ram_000a505e: mov 0x0,r10
ram:000a5060  LAB_ram_000a5060: mov r29,r6
ram:000a5062  mov r10,r8
ram:000a5064  mov 0xec24c,r7
ram:000a506a  jarl 0x000b7532,lp
ram:000a506e  mov r29,r6
ram:000a5070  jarl 0x0002e740,lp
ram:000a5074  mov r29,r6
ram:000a5076  movhi 0x10d,r0,r14
ram:000a507a  ld.b 0x3fb0[r14],r14
ram:000a507e  shl 0x19,r14
ram:000a5080  shr 0x1f,r14
ram:000a5082  mov r14,r8
ram:000a5084  mov 0xec2a8,r7
ram:000a508a  jarl 0x000b7532,lp
ram:000a508e  mov r29,r6
ram:000a5090  jarl 0x0002e740,lp
ram:000a5094  mov r29,r6
ram:000a5096  movhi 0x10c,r0,r12
ram:000a509a  ld.bu 0x1ed1[r12],r12
ram:000a509e  cmp r0,r12
ram:000a50a0  setfe r13
ram:000a50a4  mov r13,r8
ram:000a50a6  mov 0xec2cc,r7
ram:000a50ac  jarl 0x000b7532,lp
ram:000a50b0  mov r29,r6
ram:000a50b2  jarl 0x0002e740,lp
ram:000a50b6  mov r29,r6
ram:000a50b8  movhi 0x10c,r0,r11
ram:000a50bc  ld.bu 0x1ed3[r11],r11
ram:000a50c0  mov r11,r8
ram:000a50c2  mov 0xec384,r7
ram:000a50c8  jarl 0x000b7532,lp
ram:000a50cc  mov r29,r6
ram:000a50ce  jarl 0x0002e740,lp
ram:000a50d2  mov r29,r6
ram:000a50d4  movhi 0x10c,r0,r10
ram:000a50d8  ld.bu 0x1edf[r10],r10
ram:000a50dc  mov r10,r8
ram:000a50de  mov 0xec39c,r7
ram:000a50e4  jarl 0x000b7532,lp
ram:000a50e8  mov r29,r6
ram:000a50ea  jarl 0x0002e740,lp
ram:000a50ee  mov r29,r6
ram:000a50f0  movhi 0x10c,r0,r17
ram:000a50f4  ld.bu 0x1ed6[r17],r17
ram:000a50f8  mov r17,r8
ram:000a50fa  mov 0xec2e8,r7
ram:000a5100  jarl 0x000b7532,lp
ram:000a5104  mov r29,r6
ram:000a5106  jarl 0x0002e740,lp
ram:000a510a  ld.w 0xc[sp],lp
ram:000a510e  ld.w 0x0[sp],r29
ram:000a5112  ld.w 0x4[sp],r28
ram:000a5116  ld.w 0x8[sp],r27
ram:000a511a  addi 0x10,sp,sp
ram:000a511e  jmp [lp]
*/
