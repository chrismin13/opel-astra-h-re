// FUN_ram_000a6fc0 @ ram:000a6fc0  (424 bytes)

void FUN_ram_000a6fc0(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_ram_0002f10c();
  shell_print("********** Status of the Power manager **********\r\n");
  FUN_ram_000bcaae(uVar1,"s_displayPowerState = %d\r\n",DAT_ram_010418bc);
  shell_print(uVar1);
  shell_print("Active VN in ActivatorTable:\r\n");
  shell_print("Activator\tVN\r\n");
  uVar3 = 0;
  do {
    uVar2 = 0;
    do {
      if ((&DAT_ram_010418e8)[uVar2 + uVar3 * 0xc] != '\0') {
        FUN_ram_000bcaae(uVar1,"%d\t%d\r\n",uVar3,uVar2);
        shell_print(uVar1);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0xc);
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 3);
  FUN_ram_000bcaae(uVar1,"hmiActiveBitField = %d\r\n",DAT_ram_010418d0);
  shell_print(uVar1);
  FUN_ram_000bcaae(uVar1,"s_appMode = %d\r\n",DAT_ram_010418c4);
  shell_print(uVar1);
  uVar3 = FUN_ram_0000dbf0(1);
  FUN_ram_000bcaae(uVar1,"IlNwmStateSleepModeEntered on LS = %d\r\n",(uVar3 & 0x10) != 0);
  shell_print(uVar1);
  FUN_ram_000bcaae(uVar1,"NET_SLEEP_MODE_ENTERED on MS = %d\r\n",
                   ((int)DAT_ram_01044de4 & 0x7fU) >> 6);
  shell_print(uVar1);
  FUN_ram_000bcaae(uVar1,"MS Transceiver off = %d\r\n",DAT_ram_010418d9 == '\0');
  shell_print(uVar1);
  FUN_ram_000bcaae(uVar1,"shutdownReady = %d\r\n",DAT_ram_010418db);
  shell_print(uVar1);
  FUN_ram_000bcaae(uVar1,"lsInhibitTimerExpired = %d\r\n",DAT_ram_010418e7);
  shell_print(uVar1);
  FUN_ram_000bcaae(uVar1,"s_HighVoltForceInSleep = %d\r\n",DAT_ram_010418de);
  shell_print(uVar1);
  return;
}


/* ---- disassembly ----
ram:000a6fc0  add -0x10,sp
ram:000a6fc2  st.w lp,0xc[sp]
ram:000a6fc6  st.w r27,0x8[sp]
ram:000a6fca  st.w r28,0x4[sp]
ram:000a6fce  st.w r29,0x0[sp]
ram:000a6fd2  jarl 0x0002f10c,lp
ram:000a6fd6  mov r10,r29
ram:000a6fd8  mov 0xf08fc,r6
ram:000a6fde  jarl 0x0002f284,lp
ram:000a6fe2  mov r29,r6
ram:000a6fe4  movhi 0x104,r0,r8
ram:000a6fe8  ld.w 0x18bc[r8],r8
ram:000a6fec  mov 0xf0990,r7
ram:000a6ff2  jarl 0x000bcaae,lp
ram:000a6ff6  mov r29,r6
ram:000a6ff8  jarl 0x0002f284,lp
ram:000a6ffc  mov 0xf09ac,r6
ram:000a7002  jarl 0x0002f284,lp
ram:000a7006  mov 0xf09cc,r6
ram:000a700c  jarl 0x0002f284,lp
ram:000a7010  mov 0x0,r28
ram:000a7012  LAB_ram_000a7012: mov 0x0,r27
ram:000a7014  LAB_ram_000a7014: mulhi 0xc,r28,r17
ram:000a7018  mov r27,r15
ram:000a701a  add r17,r15
ram:000a701c  mov r15,r16
ram:000a701e  mov 0x10418e8,r13
ram:000a7024  mov r16,r14
ram:000a7026  add r13,r14
ram:000a7028  ld.bu 0x0[r14],r12
ram:000a702c  cmp r0,r12
ram:000a702e  be 0x000a704a
ram:000a7030  mov r29,r6
ram:000a7032  mov r28,r11
ram:000a7034  mov r11,r8
ram:000a7036  mov r27,r10
ram:000a7038  mov r10,r9
ram:000a703a  mov 0xf08cc,r7
ram:000a7040  jarl 0x000bcaae,lp
ram:000a7044  mov r29,r6
ram:000a7046  jarl 0x0002f284,lp
ram:000a704a  LAB_ram_000a704a: add 0x1,r27
ram:000a704c  zxb r27
ram:000a704e  mov r27,r17
ram:000a7050  cmp 0xc,r17
ram:000a7052  bc 0x000a7014
ram:000a7054  add 0x1,r28
ram:000a7056  zxb r28
ram:000a7058  mov r28,r16
ram:000a705a  cmp 0x3,r16
ram:000a705c  bc 0x000a7012
ram:000a705e  mov r29,r6
ram:000a7060  movhi 0x104,r0,r15
ram:000a7064  ld.hu 0x18d0[r15],r15
ram:000a7068  mov r15,r8
ram:000a706a  mov 0xf09dc,r7
ram:000a7070  jarl 0x000bcaae,lp
ram:000a7074  mov r29,r6
ram:000a7076  jarl 0x0002f284,lp
ram:000a707a  mov r29,r6
ram:000a707c  movhi 0x104,r0,r8
ram:000a7080  ld.w 0x18c4[r8],r8
ram:000a7084  mov 0xf09f8,r7
ram:000a708a  jarl 0x000bcaae,lp
ram:000a708e  mov r29,r6
ram:000a7090  jarl 0x0002f284,lp
ram:000a7094  mov 0x1,r6
ram:000a7096  jarl 0x0000dbf0,lp
ram:000a709a  andi 0x10,r10,r10
ram:000a709e  cmp r0,r10
ram:000a70a0  be 0x000a70a6
ram:000a70a2  mov 0x1,r10
ram:000a70a4  br 0x000a70a8
ram:000a70a6  LAB_ram_000a70a6: mov 0x0,r10
ram:000a70a8  LAB_ram_000a70a8: mov r29,r6
ram:000a70aa  mov r10,r8
ram:000a70ac  mov 0xf08d4,r7
ram:000a70b2  jarl 0x000bcaae,lp
ram:000a70b6  mov r29,r6
ram:000a70b8  jarl 0x0002f284,lp
ram:000a70bc  mov r29,r6
ram:000a70be  movhi 0x104,r0,r14
ram:000a70c2  ld.b 0x4de4[r14],r14
ram:000a70c6  shl 0x19,r14
ram:000a70c8  shr 0x1f,r14
ram:000a70ca  mov r14,r8
ram:000a70cc  mov 0xf0930,r7
ram:000a70d2  jarl 0x000bcaae,lp
ram:000a70d6  mov r29,r6
ram:000a70d8  jarl 0x0002f284,lp
ram:000a70dc  mov r29,r6
ram:000a70de  movhi 0x104,r0,r12
ram:000a70e2  ld.bu 0x18d9[r12],r12
ram:000a70e6  cmp r0,r12
ram:000a70e8  setfe r13
ram:000a70ec  mov r13,r8
ram:000a70ee  mov 0xf0954,r7
ram:000a70f4  jarl 0x000bcaae,lp
ram:000a70f8  mov r29,r6
ram:000a70fa  jarl 0x0002f284,lp
ram:000a70fe  mov r29,r6
ram:000a7100  movhi 0x104,r0,r11
ram:000a7104  ld.bu 0x18db[r11],r11
ram:000a7108  mov r11,r8
ram:000a710a  mov 0xf0a0c,r7
ram:000a7110  jarl 0x000bcaae,lp
ram:000a7114  mov r29,r6
ram:000a7116  jarl 0x0002f284,lp
ram:000a711a  mov r29,r6
ram:000a711c  movhi 0x104,r0,r10
ram:000a7120  ld.bu 0x18e7[r10],r10
ram:000a7124  mov r10,r8
ram:000a7126  mov 0xf0a24,r7
ram:000a712c  jarl 0x000bcaae,lp
ram:000a7130  mov r29,r6
ram:000a7132  jarl 0x0002f284,lp
ram:000a7136  mov r29,r6
ram:000a7138  movhi 0x104,r0,r17
ram:000a713c  ld.bu 0x18de[r17],r17
ram:000a7140  mov r17,r8
ram:000a7142  mov 0xf0970,r7
ram:000a7148  jarl 0x000bcaae,lp
ram:000a714c  mov r29,r6
ram:000a714e  jarl 0x0002f284,lp
ram:000a7152  ld.w 0xc[sp],lp
ram:000a7156  ld.w 0x0[sp],r29
ram:000a715a  ld.w 0x4[sp],r28
ram:000a715e  ld.w 0x8[sp],r27
ram:000a7162  addi 0x10,sp,sp
ram:000a7166  jmp [lp]
*/
