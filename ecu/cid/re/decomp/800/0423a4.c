// DisplayCtrl_Start @ ram:000423a4  (180 bytes)

/* Alarms B3, B4, CB, B5; init; logs the first temperatures; 333 ms cycle */

void DisplayCtrl_Start(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = os_current_task();
  alarm_register(0xb3,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0xb4,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0xcb,0,uVar1);
  uVar1 = os_current_task();
  alarm_register(0xb5,0,uVar1);
  uVar1 = DisplayCtrl_Instance();
  DisplayCtrl_Init(uVar1);
  uVar1 = DisplayCtrl_Instance();
  DisplayCtrl_ResetSensors(uVar1);
  g_light_input = 0;
  g_light_input_valid = 0;
  iVar2 = DisplayCtrl_Instance();
  log_info("Initial Board temp: %d\n",(int)*(short *)(iVar2 + 0x23c));
  iVar2 = DisplayCtrl_Instance();
  log_info("Initial LCD temp: %d\n",(int)*(short *)(iVar2 + 0x238));
  uVar1 = os_current_task();
  alarm_set(0xb3,0x14d,uVar1);
  return;
}


/* ---- disassembly ----
ram:000423a4  add -0x4,sp
ram:000423a6  st.w lp,0x0[sp]
ram:000423aa  jarl 0x00008a92,lp
ram:000423ae  mov r10,r8
ram:000423b0  movea 0xb3,r0,r6
ram:000423b4  mov 0x0,r7
ram:000423b6  jarl 0x00039632,lp
ram:000423ba  jarl 0x00008a92,lp
ram:000423be  mov r10,r8
ram:000423c0  movea 0xb4,r0,r6
ram:000423c4  mov 0x0,r7
ram:000423c6  jarl 0x00039632,lp
ram:000423ca  jarl 0x00008a92,lp
ram:000423ce  mov r10,r8
ram:000423d0  movea 0xcb,r0,r6
ram:000423d4  mov 0x0,r7
ram:000423d6  jarl 0x00039632,lp
ram:000423da  jarl 0x00008a92,lp
ram:000423de  mov r10,r8
ram:000423e0  movea 0xb5,r0,r6
ram:000423e4  mov 0x0,r7
ram:000423e6  jarl 0x00039632,lp
ram:000423ea  jarl 0x00041ee2,lp
ram:000423ee  mov r10,r6
ram:000423f0  jarl 0x00042eea,lp
ram:000423f4  jarl 0x00041ee2,lp
ram:000423f8  mov r10,r6
ram:000423fa  jarl 0x00043db0,lp
ram:000423fe  movhi 0x109,r0,r1
ram:00042402  st.b r0,-0x6e5f[r1]
ram:00042406  movhi 0x109,r0,r1
ram:0004240a  st.b r0,-0x6e5e[r1]
ram:0004240e  jarl 0x00041ee2,lp
ram:00042412  movea 0x238,r10,r16
ram:00042416  addi 0x4,r16,r17
ram:0004241a  ld.h 0x0[r17],r10
ram:0004241e  mov r10,r7
ram:00042420  mov 0xc589c,r6
ram:00042426  jarl 0x0002e3fc,lp
ram:0004242a  jarl 0x00041ee2,lp
ram:0004242e  ld.h 0x238[r10],r10
ram:00042432  mov r10,r7
ram:00042434  mov 0xc58b4,r6
ram:0004243a  jarl 0x0002e3fc,lp
ram:0004243e  jarl 0x00008a92,lp
ram:00042442  mov r10,r8
ram:00042444  movea 0xb3,r0,r6
ram:00042448  movea 0x14d,r0,r7
ram:0004244c  jarl 0x0003a01e,lp
ram:00042450  ld.w 0x0[sp],lp
ram:00042454  add 0x4,sp
ram:00042456  jmp [lp]
*/
