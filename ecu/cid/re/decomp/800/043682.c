// dpid_13_display_power @ ram:00043682  (382 bytes)

/* [0] input, [1] nominal, [2] current light 0..255; [3,4] LCD temperature (+40 C, 0.5 C), [5]
   battery 0.1 V; [6] bits 0-2 light state, bit 6 sensor good, bit 7 input valid */

void dpid_13_display_power(undefined1 *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 uStack_13;
  undefined2 uStack_12;
  
  bVar5 = false;
  iVar3 = DisplayCtrl_Instance();
  uStack_12 = *(undefined2 *)(iVar3 + 0x23e);
  temp_to_dpid_half(&uStack_12);
  iVar3 = DisplayCtrl_Instance();
  if (*(char *)(iVar3 + 0x1c4) != '\0') {
    iVar3 = DisplayCtrl_Instance();
    if (*(int *)(iVar3 + 0x1c0) == 1) {
      uVar4 = DisplayCtrl_Instance();
      iVar3 = DisplayCtrl_GetSensorFlags(uVar4,2,&uStack_13);
      bVar5 = iVar3 == 0;
    }
    else {
      uVar4 = DisplayCtrl_Instance();
      iVar3 = DisplayCtrl_GetSensorFlags(uVar4,0,&uStack_13);
      bVar5 = iVar3 == 0;
    }
  }
  uVar1 = 0;
  *param_1 = g_light_input;
  iVar3 = DisplayCtrl_Instance();
  if (*(char *)(iVar3 + 0x1c4) == '\0') {
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    iVar3 = DisplayCtrl_Instance();
    uVar1 = CidDimming_GetState(iVar3 + 0xc);
    param_1[1] = g_light_nominal;
    param_1[2] = g_light_current;
  }
  param_1[3] = (char)uStack_12;
  param_1[4] = (char)((ushort)uStack_12 >> 8);
  iVar3 = DisplayCtrl_Instance();
  param_1[5] = *(undefined1 *)(iVar3 + 0x248);
  param_1[6] = uVar1;
  if (bVar5) {
    bVar2 = 0x40;
  }
  else {
    bVar2 = 0;
  }
  param_1[6] = param_1[6] | bVar2;
  if (g_light_input_valid == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = 0x80;
  }
  param_1[6] = param_1[6] | bVar2;
  return;
}


/* ---- disassembly ----
ram:00043682  addi -0x14,sp,sp
ram:00043686  st.w lp,0x10[sp]
ram:0004368a  st.w r27,0xc[sp]
ram:0004368e  st.w r28,0x8[sp]
ram:00043692  st.w r29,0x4[sp]
ram:00043696  mov r6,r29
ram:00043698  mov 0x0,r28
ram:0004369a  jarl 0x00041ee2,lp
ram:0004369e  movea 0x238,r10,r16
ram:000436a2  addi 0x6,r16,r17
ram:000436a6  ld.h 0x0[r17],r15
ram:000436aa  mov r15,r14
ram:000436ac  sxh r14
ram:000436ae  mov r14,r10
ram:000436b0  st.h r10,0x2[sp]
ram:000436b4  movea 0x2,sp,r6
ram:000436b8  jarl 0x00043656,lp
ram:000436bc  jarl 0x00041ee2,lp
ram:000436c0  ld.bu 0x1c4[r10],r10
ram:000436c4  cmp r0,r10
ram:000436c6  be 0x00043706
ram:000436c8  jarl 0x00041ee2,lp
ram:000436cc  ld.w 0x1c0[r10],r10
ram:000436d0  cmp 0x1,r10
ram:000436d2  bne 0x000436ee
ram:000436d4  jarl 0x00041ee2,lp
ram:000436d8  mov r10,r6
ram:000436da  mov 0x2,r7
ram:000436dc  movea 0x1,sp,r8
ram:000436e0  jarl 0x00043182,lp
ram:000436e4  cmp r0,r10
ram:000436e6  setfe r10
ram:000436ea  mov r10,r28
ram:000436ec  br 0x00043706
ram:000436ee  LAB_ram_000436ee: jarl 0x00041ee2,lp
ram:000436f2  mov r10,r6
ram:000436f4  mov 0x0,r7
ram:000436f6  movea 0x1,sp,r8
ram:000436fa  jarl 0x00043182,lp
ram:000436fe  cmp r0,r10
ram:00043700  setfe r10
ram:00043704  mov r10,r28
ram:00043706  LAB_ram_00043706: mov 0x0,r27
ram:00043708  movhi 0x109,r0,r13
ram:0004370c  ld.bu -0x6e5f[r13],r13
ram:00043710  st.b r13,0x0[r29]
ram:00043714  jarl 0x00041ee2,lp
ram:00043718  ld.bu 0x1c4[r10],r10
ram:0004371c  cmp r0,r10
ram:0004371e  be 0x00043750
ram:00043720  jarl 0x00041ee2,lp
ram:00043724  movea 0xc,r10,r6
ram:00043728  jarl 0x00045c92,lp
ram:0004372c  mov r10,r27
ram:0004372e  addi 0x1,r29,r12
ram:00043732  movhi 0x109,r0,r11
ram:00043736  ld.bu -0x6e61[r11],r11
ram:0004373a  st.b r11,0x0[r12]
ram:0004373e  addi 0x2,r29,r10
ram:00043742  movhi 0x109,r0,r17
ram:00043746  ld.bu -0x6e60[r17],r17
ram:0004374a  st.b r17,0x0[r10]
ram:0004374e  br 0x00043760
ram:00043750  LAB_ram_00043750: addi 0x1,r29,r16
ram:00043754  st.b r0,0x0[r16]
ram:00043758  addi 0x2,r29,r15
ram:0004375c  st.b r0,0x0[r15]
ram:00043760  LAB_ram_00043760: addi 0x3,r29,r14
ram:00043764  ld.h 0x2[sp],r13
ram:00043768  andi 0xff,r13,r12
ram:0004376c  mov r12,r11
ram:0004376e  zxb r11
ram:00043770  st.b r11,0x0[r14]
ram:00043774  addi 0x4,r29,r10
ram:00043778  ld.h 0x2[sp],r17
ram:0004377c  mov r17,r16
ram:0004377e  sar 0x8,r16
ram:00043780  andi 0xff,r16,r15
ram:00043784  mov r15,r14
ram:00043786  zxb r14
ram:00043788  st.b r14,0x0[r10]
ram:0004378c  jarl 0x00041ee2,lp
ram:00043790  addi 0x5,r29,r13
ram:00043794  ld.bu 0x248[r10],r12
ram:00043798  st.b r12,0x0[r13]
ram:0004379c  addi 0x6,r29,r11
ram:000437a0  mov r27,r10
ram:000437a2  zxb r10
ram:000437a4  st.b r10,0x0[r11]
ram:000437a8  mov r28,r17
ram:000437aa  cmp r0,r17
ram:000437ac  be 0x000437b4
ram:000437ae  movea 0x40,r0,r10
ram:000437b2  br 0x000437b6
ram:000437b4  LAB_ram_000437b4: mov 0x0,r10
ram:000437b6  LAB_ram_000437b6: mov r10,r16
ram:000437b8  addi 0x6,r29,r15
ram:000437bc  ld.bu 0x0[r15],r14
ram:000437c0  or r16,r14
ram:000437c2  st.b r14,0x0[r15]
ram:000437c6  movhi 0x109,r0,r13
ram:000437ca  ld.bu -0x6e5e[r13],r13
ram:000437ce  cmp r0,r13
ram:000437d0  be 0x000437d8
ram:000437d2  movea 0x80,r0,r10
ram:000437d6  br 0x000437da
ram:000437d8  LAB_ram_000437d8: mov 0x0,r10
ram:000437da  LAB_ram_000437da: mov r10,r12
ram:000437dc  addi 0x6,r29,r11
ram:000437e0  ld.bu 0x0[r11],r10
ram:000437e4  or r12,r10
ram:000437e6  st.b r10,0x0[r11]
ram:000437ea  ld.w 0x10[sp],lp
ram:000437ee  ld.w 0x4[sp],r29
ram:000437f2  ld.w 0x8[sp],r28
ram:000437f6  ld.w 0xc[sp],r27
ram:000437fa  addi 0x14,sp,sp
ram:000437fe  jmp [lp]
*/
