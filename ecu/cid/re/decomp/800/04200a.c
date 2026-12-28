// DisplayCtrl_UpdateLight @ ram:0004200a  (314 bytes)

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
ram:0004200a  add -0x4,sp
ram:0004200c  st.w lp,0x0[sp]
ram:00042010  jarl 0x00041ee2,lp
ram:00042014  st.b r0,0x1c7[r10]
ram:00042018  movhi 0x109,r0,r16
ram:0004201c  ld.bu -0x6e5f[r16],r16
ram:00042020  mulhi 0x2710,r16,r17
ram:00042024  movea 0xff,r0,r14
ram:00042028  mov r17,r15
ram:0004202a  divh r14,r15
ram:0004202c  addi 0x5,r15,r13
ram:00042030  mov 0xa,r11
ram:00042032  mov r13,r10
ram:00042034  divh r11,r10
ram:00042036  mov r10,r12
ram:00042038  mov r12,r17
ram:0004203a  zxh r17
ram:0004203c  movhi 0x109,r0,r1
ram:00042040  st.h r17,-0x6e64[r1]
ram:00042044  jarl 0x00041ee2,lp
ram:00042048  mov r10,r6
ram:0004204a  jarl 0x000438ea,lp
ram:0004204e  jarl 0x00041ee2,lp
ram:00042052  mov r10,r6
ram:00042054  movhi 0x109,r0,r16
ram:00042058  ld.hu -0x6e64[r16],r16
ram:0004205c  mov r16,r7
ram:0004205e  jarl 0x00043ab4,lp
ram:00042062  movhi 0x109,r0,r15
ram:00042066  ld.w -0x6e68[r15],r15
ram:0004206a  movhi 0x108,r0,r19
ram:0004206e  ld.w 0x2b8[r19],r19
ram:00042072  cmp r15,r19
ram:00042074  bne 0x00042082
ram:00042076  movhi 0x108,r0,r14
ram:0004207a  ld.bu 0x29d[r14],r14
ram:0004207e  cmp r0,r14
ram:00042080  be 0x000420a8
ram:00042082  LAB_ram_00042082: movea 0x33,r0,r13
ram:00042086  movhi 0x109,r0,r1
ram:0004208a  st.b r13,-0x6e62[r1]
ram:0004208e  jarl 0x00041ee2,lp
ram:00042092  movhi 0x109,r0,r11
ram:00042096  ld.hu -0x6e64[r11],r11
ram:0004209a  st.h r11,0xc[r10]
ram:0004209e  movhi 0x108,r0,r1
ram:000420a2  st.b r0,0x29d[r1]
ram:000420a6  br 0x000420ea
ram:000420a8  LAB_ram_000420a8: jarl 0x00041ee2,lp
ram:000420ac  movea 0xc,r10,r10
ram:000420b0  ld.w 0x4[r10],r13
ram:000420b4  addi 0x20,r13,r13
ram:000420b8  ld.h 0x0[r13],r11
ram:000420bc  mov r11,r12
ram:000420be  add r10,r12
ram:000420c0  mov r12,r6
ram:000420c2  movhi 0x109,r0,r10
ram:000420c6  ld.bu -0x6e62[r10],r10
ram:000420ca  mov r10,r7
ram:000420cc  movhi 0x109,r0,r17
ram:000420d0  ld.hu -0x6e64[r17],r17
ram:000420d4  mov r17,r8
ram:000420d6  ld.w 0x4[r13],r16
ram:000420da  mov 0x420e2,lp
ram:000420e0  jmp [r16]
ram:000420e2  movhi 0x109,r0,r1
ram:000420e6  st.h r10,-0x6e64[r1]
ram:000420ea  LAB_ram_000420ea: movhi 0x109,r0,r19
ram:000420ee  ld.w -0x6e68[r19],r19
ram:000420f2  movhi 0x108,r0,r1
ram:000420f6  st.w r19,0x2b8[r1]
ram:000420fa  jarl 0x00041ee2,lp
ram:000420fe  mov r10,r6
ram:00042100  movhi 0x109,r0,r15
ram:00042104  ld.hu -0x6e64[r15],r15
ram:00042108  mov r15,r7
ram:0004210a  jarl 0x00043976,lp
ram:0004210e  jarl 0x00042144,lp
ram:00042112  movhi 0x109,r0,r14
ram:00042116  ld.bu -0x6e62[r14],r14
ram:0004211a  addi -0x33,r14,r0
ram:0004211e  bc 0x0004213c
ram:00042120  movea 0xb4,r0,r6
ram:00042124  mov 0xa,r7
ram:00042126  mov 0xc,r8
ram:00042128  jarl 0x0003a01e,lp
ram:0004212c  mov 0x108919e,r10
ram:00042132  ld.bu 0x0[r10],r13
ram:00042136  add 0x1,r13
ram:00042138  st.b r13,0x0[r10]
ram:0004213c  LAB_ram_0004213c: ld.w 0x0[sp],lp
ram:00042140  add 0x4,sp
ram:00042142  jmp [lp]
*/
