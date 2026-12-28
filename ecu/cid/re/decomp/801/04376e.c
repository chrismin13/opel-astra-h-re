// dpid_13_display_power @ ram:0004376e  (382 bytes)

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
ram:0004376e  addi -0x14,sp,sp
ram:00043772  st.w lp,0x10[sp]
ram:00043776  st.w r27,0xc[sp]
ram:0004377a  st.w r28,0x8[sp]
ram:0004377e  st.w r29,0x4[sp]
ram:00043782  mov r6,r29
ram:00043784  mov 0x0,r28
ram:00043786  jarl 0x00041fbc,lp
ram:0004378a  movea 0x238,r10,r16
ram:0004378e  addi 0x6,r16,r17
ram:00043792  ld.h 0x0[r17],r15
ram:00043796  mov r15,r14
ram:00043798  sxh r14
ram:0004379a  mov r14,r10
ram:0004379c  st.h r10,0x2[sp]
ram:000437a0  movea 0x2,sp,r6
ram:000437a4  jarl 0x00043742,lp
ram:000437a8  jarl 0x00041fbc,lp
ram:000437ac  ld.bu 0x1c4[r10],r10
ram:000437b0  cmp r0,r10
ram:000437b2  be 0x000437f2
ram:000437b4  jarl 0x00041fbc,lp
ram:000437b8  ld.w 0x1c0[r10],r10
ram:000437bc  cmp 0x1,r10
ram:000437be  bne 0x000437da
ram:000437c0  jarl 0x00041fbc,lp
ram:000437c4  mov r10,r6
ram:000437c6  mov 0x2,r7
ram:000437c8  movea 0x1,sp,r8
ram:000437cc  jarl 0x0004326e,lp
ram:000437d0  cmp r0,r10
ram:000437d2  setfe r10
ram:000437d6  mov r10,r28
ram:000437d8  br 0x000437f2
ram:000437da  LAB_ram_000437da: jarl 0x00041fbc,lp
ram:000437de  mov r10,r6
ram:000437e0  mov 0x0,r7
ram:000437e2  movea 0x1,sp,r8
ram:000437e6  jarl 0x0004326e,lp
ram:000437ea  cmp r0,r10
ram:000437ec  setfe r10
ram:000437f0  mov r10,r28
ram:000437f2  LAB_ram_000437f2: mov 0x0,r27
ram:000437f4  movhi 0x109,r0,r13
ram:000437f8  ld.bu -0x6e5f[r13],r13
ram:000437fc  st.b r13,0x0[r29]
ram:00043800  jarl 0x00041fbc,lp
ram:00043804  ld.bu 0x1c4[r10],r10
ram:00043808  cmp r0,r10
ram:0004380a  be 0x0004383c
ram:0004380c  jarl 0x00041fbc,lp
ram:00043810  movea 0xc,r10,r6
ram:00043814  jarl 0x00045d7e,lp
ram:00043818  mov r10,r27
ram:0004381a  addi 0x1,r29,r12
ram:0004381e  movhi 0x109,r0,r11
ram:00043822  ld.bu -0x6e61[r11],r11
ram:00043826  st.b r11,0x0[r12]
ram:0004382a  addi 0x2,r29,r10
ram:0004382e  movhi 0x109,r0,r17
ram:00043832  ld.bu -0x6e60[r17],r17
ram:00043836  st.b r17,0x0[r10]
ram:0004383a  br 0x0004384c
ram:0004383c  LAB_ram_0004383c: addi 0x1,r29,r16
ram:00043840  st.b r0,0x0[r16]
ram:00043844  addi 0x2,r29,r15
ram:00043848  st.b r0,0x0[r15]
ram:0004384c  LAB_ram_0004384c: addi 0x3,r29,r14
ram:00043850  ld.h 0x2[sp],r13
ram:00043854  andi 0xff,r13,r12
ram:00043858  mov r12,r11
ram:0004385a  zxb r11
ram:0004385c  st.b r11,0x0[r14]
ram:00043860  addi 0x4,r29,r10
ram:00043864  ld.h 0x2[sp],r17
ram:00043868  mov r17,r16
ram:0004386a  sar 0x8,r16
ram:0004386c  andi 0xff,r16,r15
ram:00043870  mov r15,r14
ram:00043872  zxb r14
ram:00043874  st.b r14,0x0[r10]
ram:00043878  jarl 0x00041fbc,lp
ram:0004387c  addi 0x5,r29,r13
ram:00043880  ld.bu 0x248[r10],r12
ram:00043884  st.b r12,0x0[r13]
ram:00043888  addi 0x6,r29,r11
ram:0004388c  mov r27,r10
ram:0004388e  zxb r10
ram:00043890  st.b r10,0x0[r11]
ram:00043894  mov r28,r17
ram:00043896  cmp r0,r17
ram:00043898  be 0x000438a0
ram:0004389a  movea 0x40,r0,r10
ram:0004389e  br 0x000438a2
ram:000438a0  LAB_ram_000438a0: mov 0x0,r10
ram:000438a2  LAB_ram_000438a2: mov r10,r16
ram:000438a4  addi 0x6,r29,r15
ram:000438a8  ld.bu 0x0[r15],r14
ram:000438ac  or r16,r14
ram:000438ae  st.b r14,0x0[r15]
ram:000438b2  movhi 0x109,r0,r13
ram:000438b6  ld.bu -0x6e5e[r13],r13
ram:000438ba  cmp r0,r13
ram:000438bc  be 0x000438c4
ram:000438be  movea 0x80,r0,r10
ram:000438c2  br 0x000438c6
ram:000438c4  LAB_ram_000438c4: mov 0x0,r10
ram:000438c6  LAB_ram_000438c6: mov r10,r12
ram:000438c8  addi 0x6,r29,r11
ram:000438cc  ld.bu 0x0[r11],r10
ram:000438d0  or r12,r10
ram:000438d2  st.b r10,0x0[r11]
ram:000438d6  ld.w 0x10[sp],lp
ram:000438da  ld.w 0x4[sp],r29
ram:000438de  ld.w 0x8[sp],r28
ram:000438e2  ld.w 0xc[sp],r27
ram:000438e6  addi 0x14,sp,sp
ram:000438ea  jmp [lp]
*/
