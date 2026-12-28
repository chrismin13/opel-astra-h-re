// DisplayCtrl_Start @ ram:0004247e  (198 bytes)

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
  log_info("Os ticks at init: %d",DAT_ram_010d48d4);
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
ram:0004247e  add -0x4,sp
ram:00042480  st.w lp,0x0[sp]
ram:00042484  jarl 0x00008a92,lp
ram:00042488  mov r10,r8
ram:0004248a  movea 0xb3,r0,r6
ram:0004248e  mov 0x0,r7
ram:00042490  jarl 0x00039650,lp
ram:00042494  jarl 0x00008a92,lp
ram:00042498  mov r10,r8
ram:0004249a  movea 0xb4,r0,r6
ram:0004249e  mov 0x0,r7
ram:000424a0  jarl 0x00039650,lp
ram:000424a4  jarl 0x00008a92,lp
ram:000424a8  mov r10,r8
ram:000424aa  movea 0xcb,r0,r6
ram:000424ae  mov 0x0,r7
ram:000424b0  jarl 0x00039650,lp
ram:000424b4  jarl 0x00008a92,lp
ram:000424b8  mov r10,r8
ram:000424ba  movea 0xb5,r0,r6
ram:000424be  mov 0x0,r7
ram:000424c0  jarl 0x00039650,lp
ram:000424c4  jarl 0x00041fbc,lp
ram:000424c8  mov r10,r6
ram:000424ca  jarl 0x00042fd6,lp
ram:000424ce  movhi 0x10d,r0,r7
ram:000424d2  ld.w 0x48d4[r7],r7
ram:000424d6  mov 0xc67b8,r6
ram:000424dc  jarl 0x0002e40e,lp
ram:000424e0  jarl 0x00041fbc,lp
ram:000424e4  mov r10,r6
ram:000424e6  jarl 0x00043e9c,lp
ram:000424ea  movhi 0x109,r0,r1
ram:000424ee  st.b r0,-0x6e5f[r1]
ram:000424f2  movhi 0x109,r0,r1
ram:000424f6  st.b r0,-0x6e5e[r1]
ram:000424fa  jarl 0x00041fbc,lp
ram:000424fe  movea 0x238,r10,r16
ram:00042502  addi 0x4,r16,r17
ram:00042506  ld.h 0x0[r17],r10
ram:0004250a  mov r10,r7
ram:0004250c  mov 0xc6788,r6
ram:00042512  jarl 0x0002e40e,lp
ram:00042516  jarl 0x00041fbc,lp
ram:0004251a  ld.h 0x238[r10],r10
ram:0004251e  mov r10,r7
ram:00042520  mov 0xc67a0,r6
ram:00042526  jarl 0x0002e40e,lp
ram:0004252a  jarl 0x00008a92,lp
ram:0004252e  mov r10,r8
ram:00042530  movea 0xb3,r0,r6
ram:00042534  movea 0x14d,r0,r7
ram:00042538  jarl 0x0003a03c,lp
ram:0004253c  ld.w 0x0[sp],lp
ram:00042540  add 0x4,sp
ram:00042542  jmp [lp]
*/
