// DisplayCtrl_UpdateLight @ ram:000420e4  (314 bytes)

/* Runs per input change and per 10 ms ramp step: input 0..255 to 0..1000, day/night, chart, ramp,
   inversion, light output */

void DisplayCtrl_UpdateLight(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DisplayCtrl_Instance();
  *(undefined1 *)(iVar1 + 0x1c7) = 0;
  g_light_target = (undefined2)((((uint)g_light_input * 10000) / 0xff + 5) / 10);
  uVar2 = DisplayCtrl_Instance();
  DisplayCtrl_CalcDayNight(uVar2);
  uVar2 = DisplayCtrl_Instance();
  DisplayCtrl_SelectChart(uVar2,g_light_target);
  if ((g_dim_chart_prev == g_dim_chart) && (g_light_no_ramp == '\0')) {
    iVar1 = DisplayCtrl_Instance();
    g_light_target =
         (**(code **)(*(int *)(iVar1 + 0x10) + 0x24))
                   ((int)*(short *)(*(int *)(iVar1 + 0x10) + 0x20) + iVar1 + 0xc,g_light_ramp_step,
                    g_light_target);
  }
  else {
    g_light_ramp_step = 0x33;
    iVar1 = DisplayCtrl_Instance();
    *(undefined2 *)(iVar1 + 0xc) = g_light_target;
    g_light_no_ramp = '\0';
  }
  g_dim_chart_prev = g_dim_chart;
  uVar2 = DisplayCtrl_Instance();
  DisplayCtrl_SetInversion(uVar2,g_light_target);
  DisplayCtrl_CalcLightOutput();
  if (g_light_ramp_step < 0x33) {
    alarm_set(0xb4,10,0xc);
    g_light_ramp_step = g_light_ramp_step + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000420e4  add -0x4,sp
ram:000420e6  st.w lp,0x0[sp]
ram:000420ea  jarl 0x00041fbc,lp
ram:000420ee  st.b r0,0x1c7[r10]
ram:000420f2  movhi 0x109,r0,r16
ram:000420f6  ld.bu -0x6e5f[r16],r16
ram:000420fa  mulhi 0x2710,r16,r17
ram:000420fe  movea 0xff,r0,r14
ram:00042102  mov r17,r15
ram:00042104  divh r14,r15
ram:00042106  addi 0x5,r15,r13
ram:0004210a  mov 0xa,r11
ram:0004210c  mov r13,r10
ram:0004210e  divh r11,r10
ram:00042110  mov r10,r12
ram:00042112  mov r12,r17
ram:00042114  zxh r17
ram:00042116  movhi 0x109,r0,r1
ram:0004211a  st.h r17,-0x6e64[r1]
ram:0004211e  jarl 0x00041fbc,lp
ram:00042122  mov r10,r6
ram:00042124  jarl 0x000439d6,lp
ram:00042128  jarl 0x00041fbc,lp
ram:0004212c  mov r10,r6
ram:0004212e  movhi 0x109,r0,r16
ram:00042132  ld.hu -0x6e64[r16],r16
ram:00042136  mov r16,r7
ram:00042138  jarl 0x00043ba0,lp
ram:0004213c  movhi 0x109,r0,r15
ram:00042140  ld.w -0x6e68[r15],r15
ram:00042144  movhi 0x108,r0,r19
ram:00042148  ld.w 0x2b8[r19],r19
ram:0004214c  cmp r15,r19
ram:0004214e  bne 0x0004215c
ram:00042150  movhi 0x108,r0,r14
ram:00042154  ld.bu 0x29d[r14],r14
ram:00042158  cmp r0,r14
ram:0004215a  be 0x00042182
ram:0004215c  LAB_ram_0004215c: movea 0x33,r0,r13
ram:00042160  movhi 0x109,r0,r1
ram:00042164  st.b r13,-0x6e62[r1]
ram:00042168  jarl 0x00041fbc,lp
ram:0004216c  movhi 0x109,r0,r11
ram:00042170  ld.hu -0x6e64[r11],r11
ram:00042174  st.h r11,0xc[r10]
ram:00042178  movhi 0x108,r0,r1
ram:0004217c  st.b r0,0x29d[r1]
ram:00042180  br 0x000421c4
ram:00042182  LAB_ram_00042182: jarl 0x00041fbc,lp
ram:00042186  movea 0xc,r10,r10
ram:0004218a  ld.w 0x4[r10],r13
ram:0004218e  addi 0x20,r13,r13
ram:00042192  ld.h 0x0[r13],r11
ram:00042196  mov r11,r12
ram:00042198  add r10,r12
ram:0004219a  mov r12,r6
ram:0004219c  movhi 0x109,r0,r10
ram:000421a0  ld.bu -0x6e62[r10],r10
ram:000421a4  mov r10,r7
ram:000421a6  movhi 0x109,r0,r17
ram:000421aa  ld.hu -0x6e64[r17],r17
ram:000421ae  mov r17,r8
ram:000421b0  ld.w 0x4[r13],r16
ram:000421b4  mov 0x421bc,lp
ram:000421ba  jmp [r16]
ram:000421bc  movhi 0x109,r0,r1
ram:000421c0  st.h r10,-0x6e64[r1]
ram:000421c4  LAB_ram_000421c4: movhi 0x109,r0,r19
ram:000421c8  ld.w -0x6e68[r19],r19
ram:000421cc  movhi 0x108,r0,r1
ram:000421d0  st.w r19,0x2b8[r1]
ram:000421d4  jarl 0x00041fbc,lp
ram:000421d8  mov r10,r6
ram:000421da  movhi 0x109,r0,r15
ram:000421de  ld.hu -0x6e64[r15],r15
ram:000421e2  mov r15,r7
ram:000421e4  jarl 0x00043a62,lp
ram:000421e8  jarl 0x0004221e,lp
ram:000421ec  movhi 0x109,r0,r14
ram:000421f0  ld.bu -0x6e62[r14],r14
ram:000421f4  addi -0x33,r14,r0
ram:000421f8  bc 0x00042216
ram:000421fa  movea 0xb4,r0,r6
ram:000421fe  mov 0xa,r7
ram:00042200  mov 0xc,r8
ram:00042202  jarl 0x0003a03c,lp
ram:00042206  mov 0x108919e,r10
ram:0004220c  ld.bu 0x0[r10],r13
ram:00042210  add 0x1,r13
ram:00042212  st.b r13,0x0[r10]
ram:00042216  LAB_ram_00042216: ld.w 0x0[sp],lp
ram:0004221a  add 0x4,sp
ram:0004221c  jmp [lp]
*/
