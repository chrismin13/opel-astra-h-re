// OAT_StartAccumulate @ ram:00075412  (322 bytes)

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
      OAT_SetText(param_1,&DAT_ram_000d0b4c);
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
    OAT_SetText(param_1,&DAT_ram_000d0b50);
    log_info("OAT: cold or off sensing isCold:%i nPassiveCalc:%i chkSumR:%x chkSumC:%x\n",iVar1,
             *(undefined1 *)(param_1 + 0x74),*(undefined2 *)(param_1 + 0x84),uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:00075412  addi -0x18,sp,sp
ram:00075416  st.w lp,0x14[sp]
ram:0007541a  st.w r27,0x10[sp]
ram:0007541e  st.w r28,0xc[sp]
ram:00075422  st.w r29,0x8[sp]
ram:00075426  mov r6,r29
ram:00075428  jarl 0x000a640e,lp
ram:0007542c  mov r10,r28
ram:0007542e  mov r29,r6
ram:00075430  jarl 0x00076b1e,lp
ram:00075434  mov r10,r27
ram:00075436  st.b r0,0x7c[r29]
ram:0007543a  mov 0x0,r17
ram:0007543c  st.w r17,0x78[r29]
ram:00075440  st.b r0,0x7d[r29]
ram:00075444  st.b r0,0x7e[r29]
ram:00075448  ld.w 0x64[r29],r10
ram:0007544c  addi 0x90,r10,r10
ram:00075450  ld.h 0x0[r10],r15
ram:00075454  mov r15,r16
ram:00075456  add r29,r16
ram:00075458  mov r16,r6
ram:0007545a  mov 0x2,r7
ram:0007545c  ld.w 0x4[r10],r14
ram:00075460  mov 0x75468,lp
ram:00075466  jmp [r14]
ram:00075468  mov r28,r13
ram:0007546a  cmp r0,r13
ram:0007546c  bne 0x00075488
ram:0007546e  ld.hu 0x84[r29],r12
ram:00075472  mov r27,r11
ram:00075474  cmp r11,r12
ram:00075476  bne 0x00075488
ram:00075478  mov r29,r6
ram:0007547a  ld.bu 0x74[r29],r10
ram:0007547e  mov r10,r7
ram:00075480  jarl 0x000769ae,lp
ram:00075484  cmp r0,r10
ram:00075486  bne 0x000754d8
ram:00075488  LAB_ram_00075488: mov 0x1,r17
ram:0007548a  st.b r17,0x7c[r29]
ram:0007548e  st.b r0,0x76[r29]
ram:00075492  movea 0xc8,r0,r16
ram:00075496  st.h r16,0x70[r29]
ram:0007549a  movea 0x31,r0,r15
ram:0007549e  st.h r15,0x72[r29]
ram:000754a2  st.b r0,0x75[r29]
ram:000754a6  st.b r0,0x82[r29]
ram:000754aa  mov r29,r6
ram:000754ac  mov 0xd0b50,r7
ram:000754b2  jarl 0x00076aee,lp
ram:000754b6  mov r28,r14
ram:000754b8  mov r14,r7
ram:000754ba  ld.bu 0x74[r29],r13
ram:000754be  mov r13,r8
ram:000754c0  ld.hu 0x84[r29],r12
ram:000754c4  mov r12,r9
ram:000754c6  mov r27,r11
ram:000754c8  st.w r11,0x0[sp]
ram:000754cc  mov 0xd0b58,r6
ram:000754d2  jarl 0x0002e40e,lp
ram:000754d6  br 0x0007553e
ram:000754d8  LAB_ram_000754d8: mov r28,r10
ram:000754da  mov r10,r7
ram:000754dc  ld.bu 0x74[r29],r17
ram:000754e0  mov r17,r8
ram:000754e2  ld.bu 0x76[r29],r16
ram:000754e6  mov r16,r9
ram:000754e8  ld.h 0x70[r29],r15
ram:000754ec  st.w r15,0x0[sp]
ram:000754f0  ld.hu 0x84[r29],r14
ram:000754f4  st.w r14,0x4[sp]
ram:000754f8  mov 0xd0ba4,r6
ram:000754fe  jarl 0x0002e40e,lp
ram:00075502  ld.bu 0x76[r29],r13
ram:00075506  addi -0xff,r13,r0
ram:0007550a  bne 0x0007551a
ram:0007550c  mov r29,r6
ram:0007550e  mov 0xd0b4c,r7
ram:00075514  jarl 0x00076aee,lp
ram:00075518  br 0x00075536
ram:0007551a  LAB_ram_0007551a: ld.h 0x70[r29],r11
ram:0007551e  shl 0x6,r11
ram:00075520  mov r11,r6
ram:00075522  jarl 0x000ba0d4,lp
ram:00075526  st.w r10,0x78[r29]
ram:0007552a  mov r29,r6
ram:0007552c  ld.h 0x70[r29],r12
ram:00075530  mov r12,r7
ram:00075532  jarl 0x000760c0,lp
ram:00075536  LAB_ram_00075536: mov r29,r6
ram:00075538  mov 0x1,r7
ram:0007553a  jarl 0x0006f9c2,lp
ram:0007553e  LAB_ram_0007553e: ld.w 0x14[sp],lp
ram:00075542  ld.w 0x8[sp],r29
ram:00075546  ld.w 0xc[sp],r28
ram:0007554a  ld.w 0x10[sp],r27
ram:0007554e  addi 0x18,sp,sp
ram:00075552  jmp [lp]
*/
