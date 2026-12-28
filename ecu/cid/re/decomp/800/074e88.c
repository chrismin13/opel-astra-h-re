// OAT_StartAccumulate @ ram:00074e88  (322 bytes)

/* Start-up: warm start uses the stored temperature when clock was running and the checksum is
   right, otherwise shows --.- and takes the first sensor value */

void OAT_StartAccumulate(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = rtc_was_reset();
  uVar2 = OAT_Checksum(param_1);
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x94))
            (*(short *)(*(int *)(param_1 + 100) + 0x90) + param_1,2);
  if (((iVar1 == 0) && (*(ushort *)(param_1 + 0x84) == uVar2)) &&
     (iVar3 = OAT_IsPassiveCalcAllowed(param_1,*(undefined1 *)(param_1 + 0x74)), iVar3 != 0)) {
    log_info("OAT: warm startup isCold:%i nPassiveCalc:%i iflag:%i oat8:%i chksum:%x\n",0,
             *(undefined1 *)(param_1 + 0x74),*(undefined1 *)(param_1 + 0x76),
             (int)*(short *)(param_1 + 0x70),*(undefined2 *)(param_1 + 0x84));
    if (*(char *)(param_1 + 0x76) == -1) {
      OAT_SetText(param_1,&DAT_ram_000cfaf8);
    }
    else {
      uVar4 = int_to_float((int)*(short *)(param_1 + 0x70) << 6);
      *(undefined4 *)(param_1 + 0x78) = uVar4;
      OAT_FormatTemperature(param_1,(int)*(short *)(param_1 + 0x70));
    }
    CBcFunction_SetState(param_1,1);
  }
  else {
    *(undefined1 *)(param_1 + 0x7c) = 1;
    *(undefined1 *)(param_1 + 0x76) = 0;
    *(undefined2 *)(param_1 + 0x70) = 200;
    *(undefined2 *)(param_1 + 0x72) = 0x31;
    *(undefined1 *)(param_1 + 0x75) = 0;
    *(undefined1 *)(param_1 + 0x82) = 0;
    OAT_SetText(param_1,&DAT_ram_000cfafc);
    log_info("OAT: cold or off sensing isCold:%i nPassiveCalc:%i chkSumR:%x chkSumC:%x\n",iVar1,
             *(undefined1 *)(param_1 + 0x74),*(undefined2 *)(param_1 + 0x84),uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:00074e88  addi -0x18,sp,sp
ram:00074e8c  st.w lp,0x14[sp]
ram:00074e90  st.w r27,0x10[sp]
ram:00074e94  st.w r28,0xc[sp]
ram:00074e98  st.w r29,0x8[sp]
ram:00074e9c  mov r6,r29
ram:00074e9e  jarl 0x000a555c,lp
ram:00074ea2  mov r10,r28
ram:00074ea4  mov r29,r6
ram:00074ea6  jarl 0x00076594,lp
ram:00074eaa  mov r10,r27
ram:00074eac  st.b r0,0x7c[r29]
ram:00074eb0  mov 0x0,r17
ram:00074eb2  st.w r17,0x78[r29]
ram:00074eb6  st.b r0,0x7d[r29]
ram:00074eba  st.b r0,0x7e[r29]
ram:00074ebe  ld.w 0x64[r29],r10
ram:00074ec2  addi 0x90,r10,r10
ram:00074ec6  ld.h 0x0[r10],r15
ram:00074eca  mov r15,r16
ram:00074ecc  add r29,r16
ram:00074ece  mov r16,r6
ram:00074ed0  mov 0x2,r7
ram:00074ed2  ld.w 0x4[r10],r14
ram:00074ed6  mov 0x74ede,lp
ram:00074edc  jmp [r14]
ram:00074ede  mov r28,r13
ram:00074ee0  cmp r0,r13
ram:00074ee2  bne 0x00074efe
ram:00074ee4  ld.hu 0x84[r29],r12
ram:00074ee8  mov r27,r11
ram:00074eea  cmp r11,r12
ram:00074eec  bne 0x00074efe
ram:00074eee  mov r29,r6
ram:00074ef0  ld.bu 0x74[r29],r10
ram:00074ef4  mov r10,r7
ram:00074ef6  jarl 0x00076424,lp
ram:00074efa  cmp r0,r10
ram:00074efc  bne 0x00074f4e
ram:00074efe  LAB_ram_00074efe: mov 0x1,r17
ram:00074f00  st.b r17,0x7c[r29]
ram:00074f04  st.b r0,0x76[r29]
ram:00074f08  movea 0xc8,r0,r16
ram:00074f0c  st.h r16,0x70[r29]
ram:00074f10  movea 0x31,r0,r15
ram:00074f14  st.h r15,0x72[r29]
ram:00074f18  st.b r0,0x75[r29]
ram:00074f1c  st.b r0,0x82[r29]
ram:00074f20  mov r29,r6
ram:00074f22  mov 0xcfafc,r7
ram:00074f28  jarl 0x00076564,lp
ram:00074f2c  mov r28,r14
ram:00074f2e  mov r14,r7
ram:00074f30  ld.bu 0x74[r29],r13
ram:00074f34  mov r13,r8
ram:00074f36  ld.hu 0x84[r29],r12
ram:00074f3a  mov r12,r9
ram:00074f3c  mov r27,r11
ram:00074f3e  st.w r11,0x0[sp]
ram:00074f42  mov 0xcfb04,r6
ram:00074f48  jarl 0x0002e3fc,lp
ram:00074f4c  br 0x00074fb4
ram:00074f4e  LAB_ram_00074f4e: mov r28,r10
ram:00074f50  mov r10,r7
ram:00074f52  ld.bu 0x74[r29],r17
ram:00074f56  mov r17,r8
ram:00074f58  ld.bu 0x76[r29],r16
ram:00074f5c  mov r16,r9
ram:00074f5e  ld.h 0x70[r29],r15
ram:00074f62  st.w r15,0x0[sp]
ram:00074f66  ld.hu 0x84[r29],r14
ram:00074f6a  st.w r14,0x4[sp]
ram:00074f6e  mov 0xcfb50,r6
ram:00074f74  jarl 0x0002e3fc,lp
ram:00074f78  ld.bu 0x76[r29],r13
ram:00074f7c  addi -0xff,r13,r0
ram:00074f80  bne 0x00074f90
ram:00074f82  mov r29,r6
ram:00074f84  mov 0xcfaf8,r7
ram:00074f8a  jarl 0x00076564,lp
ram:00074f8e  br 0x00074fac
ram:00074f90  LAB_ram_00074f90: ld.h 0x70[r29],r11
ram:00074f94  shl 0x6,r11
ram:00074f96  mov r11,r6
ram:00074f98  jarl 0x000b9224,lp
ram:00074f9c  st.w r10,0x78[r29]
ram:00074fa0  mov r29,r6
ram:00074fa2  ld.h 0x70[r29],r12
ram:00074fa6  mov r12,r7
ram:00074fa8  jarl 0x00075b36,lp
ram:00074fac  LAB_ram_00074fac: mov r29,r6
ram:00074fae  mov 0x1,r7
ram:00074fb0  jarl 0x0006f81e,lp
ram:00074fb4  LAB_ram_00074fb4: ld.w 0x14[sp],lp
ram:00074fb8  ld.w 0x8[sp],r29
ram:00074fbc  ld.w 0xc[sp],r28
ram:00074fc0  ld.w 0x10[sp],r27
ram:00074fc4  addi 0x18,sp,sp
ram:00074fc8  jmp [lp]
*/
