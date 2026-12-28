// DisplayCtrl_CalcLightOutput @ ram:0004221e  (356 bytes)

/* Dim curve, cold and hot tables, production factor, PWM; fixed 70 % when the dimming EEPROM block
   is bad */

void DisplayCtrl_CalcLightOutput(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DisplayCtrl_Instance();
  if (*(char *)(iVar1 + 0x1c6) == '\0') {
    iVar1 = DisplayCtrl_Instance();
    g_light_target = CidDimming_ApplyChart(iVar1 + 0xc,g_light_target);
    g_light_nominal = (undefined1)((((uint)g_light_target * 0x9f6) / 1000 + 5) / 10);
    iVar1 = DisplayCtrl_Instance();
    g_light_target = CidDimming_LimitByTemp(iVar1 + 0xc,g_light_target);
    iVar1 = DisplayCtrl_Instance();
    g_light_target = CidDimming_ApplyProductionFactor(iVar1 + 0xc,g_light_target);
    g_light_current = (undefined1)((((uint)g_light_target * 0x9f6) / 1000 + 5) / 10);
  }
  else {
    g_light_target = 700;
    g_light_nominal = 0xb3;
    g_light_current = g_light_nominal;
  }
  uVar2 = CidHeaterControl_Instance();
  CidHeaterControl_SetDimming(uVar2,g_light_target);
  iVar1 = DisplayCtrl_Instance();
  if (*(char *)(iVar1 + 0x22c) == '\0') {
    iVar1 = DisplayCtrl_Instance();
    CidDimming_SetOutput(iVar1 + 0xc,g_light_target);
  }
  return;
}


/* ---- disassembly ----
ram:0004221e  add -0x4,sp
ram:00042220  st.w lp,0x0[sp]
ram:00042224  jarl 0x00041fbc,lp
ram:00042228  ld.bu 0x1c6[r10],r17
ram:0004222c  cmp r0,r17
ram:0004222e  bne 0x000422f4
ram:00042230  jarl 0x00041fbc,lp
ram:00042234  movea 0xc,r10,r6
ram:00042238  movhi 0x109,r0,r16
ram:0004223c  ld.hu -0x6e64[r16],r16
ram:00042240  mov r16,r7
ram:00042242  jarl 0x000455f6,lp
ram:00042246  movhi 0x109,r0,r1
ram:0004224a  st.h r10,-0x6e64[r1]
ram:0004224e  movea 0x9f6,r0,r13
ram:00042252  mov r13,r14
ram:00042254  movhi 0x109,r0,r12
ram:00042258  ld.hu -0x6e64[r12],r12
ram:0004225c  mul r12,r14,r0
ram:00042260  mov r14,r15
ram:00042262  movea 0x3e8,r0,r10
ram:00042266  mov r15,r11
ram:00042268  divh r10,r11
ram:0004226a  addi 0x5,r11,r17
ram:0004226e  mov 0xa,r15
ram:00042270  mov r17,r14
ram:00042272  divh r15,r14
ram:00042274  mov r14,r16
ram:00042276  mov r16,r13
ram:00042278  zxb r13
ram:0004227a  movhi 0x109,r0,r1
ram:0004227e  st.b r13,-0x6e61[r1]
ram:00042282  jarl 0x00041fbc,lp
ram:00042286  movea 0xc,r10,r6
ram:0004228a  movhi 0x109,r0,r12
ram:0004228e  ld.hu -0x6e64[r12],r12
ram:00042292  mov r12,r7
ram:00042294  jarl 0x0004569c,lp
ram:00042298  movhi 0x109,r0,r1
ram:0004229c  st.h r10,-0x6e64[r1]
ram:000422a0  jarl 0x00041fbc,lp
ram:000422a4  movea 0xc,r10,r6
ram:000422a8  movhi 0x109,r0,r11
ram:000422ac  ld.hu -0x6e64[r11],r11
ram:000422b0  mov r11,r7
ram:000422b2  jarl 0x000442f2,lp
ram:000422b6  movhi 0x109,r0,r1
ram:000422ba  st.h r10,-0x6e64[r1]
ram:000422be  movea 0x9f6,r0,r16
ram:000422c2  mov r16,r17
ram:000422c4  movhi 0x109,r0,r15
ram:000422c8  ld.hu -0x6e64[r15],r15
ram:000422cc  mul r15,r17,r0
ram:000422d0  mov r17,r10
ram:000422d2  movea 0x3e8,r0,r13
ram:000422d6  mov r10,r14
ram:000422d8  divh r13,r14
ram:000422da  addi 0x5,r14,r12
ram:000422de  mov 0xa,r10
ram:000422e0  mov r12,r17
ram:000422e2  divh r10,r17
ram:000422e4  mov r17,r11
ram:000422e6  mov r11,r16
ram:000422e8  zxb r16
ram:000422ea  movhi 0x109,r0,r1
ram:000422ee  st.b r16,-0x6e60[r1]
ram:000422f2  br 0x00042344
ram:000422f4  LAB_ram_000422f4: movea 0x2bc,r0,r15
ram:000422f8  movhi 0x109,r0,r1
ram:000422fc  st.h r15,-0x6e64[r1]
ram:00042300  movea 0x9f6,r0,r12
ram:00042304  mov r12,r13
ram:00042306  movhi 0x109,r0,r11
ram:0004230a  ld.hu -0x6e64[r11],r11
ram:0004230e  mul r11,r13,r0
ram:00042312  mov r13,r14
ram:00042314  movea 0x3e8,r0,r17
ram:00042318  mov r14,r10
ram:0004231a  divh r17,r10
ram:0004231c  addi 0x5,r10,r16
ram:00042320  mov 0xa,r14
ram:00042322  mov r16,r13
ram:00042324  divh r14,r13
ram:00042326  mov r13,r15
ram:00042328  mov r15,r12
ram:0004232a  zxb r12
ram:0004232c  movhi 0x109,r0,r1
ram:00042330  st.b r12,-0x6e61[r1]
ram:00042334  movhi 0x109,r0,r11
ram:00042338  ld.bu -0x6e61[r11],r11
ram:0004233c  movhi 0x109,r0,r1
ram:00042340  st.b r11,-0x6e60[r1]
ram:00042344  LAB_ram_00042344: jarl 0x0004201e,lp
ram:00042348  mov r10,r6
ram:0004234a  movhi 0x109,r0,r10
ram:0004234e  ld.hu -0x6e64[r10],r10
ram:00042352  mov r10,r7
ram:00042354  jarl 0x00047c50,lp
ram:00042358  jarl 0x00041fbc,lp
ram:0004235c  ld.bu 0x22c[r10],r10
ram:00042360  cmp r0,r10
ram:00042362  bne 0x0004237a
ram:00042364  jarl 0x00041fbc,lp
ram:00042368  movea 0xc,r10,r6
ram:0004236c  movhi 0x109,r0,r17
ram:00042370  ld.hu -0x6e64[r17],r17
ram:00042374  mov r17,r7
ram:00042376  jarl 0x000454e6,lp
ram:0004237a  LAB_ram_0004237a: ld.w 0x0[sp],lp
ram:0004237e  add 0x4,sp
ram:00042380  jmp [lp]
*/
