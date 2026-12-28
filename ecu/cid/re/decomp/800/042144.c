// DisplayCtrl_CalcLightOutput @ ram:00042144  (356 bytes)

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
ram:00042144  add -0x4,sp
ram:00042146  st.w lp,0x0[sp]
ram:0004214a  jarl 0x00041ee2,lp
ram:0004214e  ld.bu 0x1c6[r10],r17
ram:00042152  cmp r0,r17
ram:00042154  bne 0x0004221a
ram:00042156  jarl 0x00041ee2,lp
ram:0004215a  movea 0xc,r10,r6
ram:0004215e  movhi 0x109,r0,r16
ram:00042162  ld.hu -0x6e64[r16],r16
ram:00042166  mov r16,r7
ram:00042168  jarl 0x0004550a,lp
ram:0004216c  movhi 0x109,r0,r1
ram:00042170  st.h r10,-0x6e64[r1]
ram:00042174  movea 0x9f6,r0,r13
ram:00042178  mov r13,r14
ram:0004217a  movhi 0x109,r0,r12
ram:0004217e  ld.hu -0x6e64[r12],r12
ram:00042182  mul r12,r14,r0
ram:00042186  mov r14,r15
ram:00042188  movea 0x3e8,r0,r10
ram:0004218c  mov r15,r11
ram:0004218e  divh r10,r11
ram:00042190  addi 0x5,r11,r17
ram:00042194  mov 0xa,r15
ram:00042196  mov r17,r14
ram:00042198  divh r15,r14
ram:0004219a  mov r14,r16
ram:0004219c  mov r16,r13
ram:0004219e  zxb r13
ram:000421a0  movhi 0x109,r0,r1
ram:000421a4  st.b r13,-0x6e61[r1]
ram:000421a8  jarl 0x00041ee2,lp
ram:000421ac  movea 0xc,r10,r6
ram:000421b0  movhi 0x109,r0,r12
ram:000421b4  ld.hu -0x6e64[r12],r12
ram:000421b8  mov r12,r7
ram:000421ba  jarl 0x000455b0,lp
ram:000421be  movhi 0x109,r0,r1
ram:000421c2  st.h r10,-0x6e64[r1]
ram:000421c6  jarl 0x00041ee2,lp
ram:000421ca  movea 0xc,r10,r6
ram:000421ce  movhi 0x109,r0,r11
ram:000421d2  ld.hu -0x6e64[r11],r11
ram:000421d6  mov r11,r7
ram:000421d8  jarl 0x00044206,lp
ram:000421dc  movhi 0x109,r0,r1
ram:000421e0  st.h r10,-0x6e64[r1]
ram:000421e4  movea 0x9f6,r0,r16
ram:000421e8  mov r16,r17
ram:000421ea  movhi 0x109,r0,r15
ram:000421ee  ld.hu -0x6e64[r15],r15
ram:000421f2  mul r15,r17,r0
ram:000421f6  mov r17,r10
ram:000421f8  movea 0x3e8,r0,r13
ram:000421fc  mov r10,r14
ram:000421fe  divh r13,r14
ram:00042200  addi 0x5,r14,r12
ram:00042204  mov 0xa,r10
ram:00042206  mov r12,r17
ram:00042208  divh r10,r17
ram:0004220a  mov r17,r11
ram:0004220c  mov r11,r16
ram:0004220e  zxb r16
ram:00042210  movhi 0x109,r0,r1
ram:00042214  st.b r16,-0x6e60[r1]
ram:00042218  br 0x0004226a
ram:0004221a  LAB_ram_0004221a: movea 0x2bc,r0,r15
ram:0004221e  movhi 0x109,r0,r1
ram:00042222  st.h r15,-0x6e64[r1]
ram:00042226  movea 0x9f6,r0,r12
ram:0004222a  mov r12,r13
ram:0004222c  movhi 0x109,r0,r11
ram:00042230  ld.hu -0x6e64[r11],r11
ram:00042234  mul r11,r13,r0
ram:00042238  mov r13,r14
ram:0004223a  movea 0x3e8,r0,r17
ram:0004223e  mov r14,r10
ram:00042240  divh r17,r10
ram:00042242  addi 0x5,r10,r16
ram:00042246  mov 0xa,r14
ram:00042248  mov r16,r13
ram:0004224a  divh r14,r13
ram:0004224c  mov r13,r15
ram:0004224e  mov r15,r12
ram:00042250  zxb r12
ram:00042252  movhi 0x109,r0,r1
ram:00042256  st.b r12,-0x6e61[r1]
ram:0004225a  movhi 0x109,r0,r11
ram:0004225e  ld.bu -0x6e61[r11],r11
ram:00042262  movhi 0x109,r0,r1
ram:00042266  st.b r11,-0x6e60[r1]
ram:0004226a  LAB_ram_0004226a: jarl 0x00041f44,lp
ram:0004226e  mov r10,r6
ram:00042270  movhi 0x109,r0,r10
ram:00042274  ld.hu -0x6e64[r10],r10
ram:00042278  mov r10,r7
ram:0004227a  jarl 0x00047b46,lp
ram:0004227e  jarl 0x00041ee2,lp
ram:00042282  ld.bu 0x22c[r10],r10
ram:00042286  cmp r0,r10
ram:00042288  bne 0x000422a0
ram:0004228a  jarl 0x00041ee2,lp
ram:0004228e  movea 0xc,r10,r6
ram:00042292  movhi 0x109,r0,r17
ram:00042296  ld.hu -0x6e64[r17],r17
ram:0004229a  mov r17,r7
ram:0004229c  jarl 0x000453fa,lp
ram:000422a0  LAB_ram_000422a0: ld.w 0x0[sp],lp
ram:000422a4  add 0x4,sp
ram:000422a6  jmp [lp]
*/
