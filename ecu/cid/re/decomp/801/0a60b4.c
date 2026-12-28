// rtc_task_init @ ram:000a60b4  (176 bytes)

/* Reads the clock chip; decides whether date and time are still good */

void rtc_task_init(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_ram_010c2845 = 0;
  DAT_ram_010c2844 = 0;
  uVar1 = os_current_task();
  alarm_register(0x19,0,uVar1);
  i2c_read(0xa0,0,&DAT_ram_010d5e8d,9);
  i2c_read(0xa0,0x10,&DAT_ram_010d5038,8);
  i2c_read(0xa0,9,&DAT_ram_010c2848,7);
  iVar2 = start_was_warm();
  if (iVar2 == 0) {
    iVar2 = rtc_ok();
    if (iVar2 == 0) {
      DAT_ram_010c2844 = 1;
      rtc_ram_clear();
      rtc_set_build_date();
    }
    else {
      rtc_ram_load();
      rtc_fix_year();
    }
  }
  else if ((DAT_ram_010d5e8d & 0xfc) != 4) {
    rtc_set_build_date();
  }
  rtc_mark_running();
  rtc_to_clock();
  return;
}


/* ---- disassembly ----
ram:000a60b4  add -0x4,sp
ram:000a60b6  st.w lp,0x0[sp]
ram:000a60ba  movhi 0x10c,r0,r1
ram:000a60be  st.b r0,0x2845[r1]
ram:000a60c2  movhi 0x10c,r0,r1
ram:000a60c6  st.b r0,0x2844[r1]
ram:000a60ca  jarl 0x00008a92,lp
ram:000a60ce  mov r10,r8
ram:000a60d0  movea 0x19,r0,r6
ram:000a60d4  mov 0x0,r7
ram:000a60d6  jarl 0x00039650,lp
ram:000a60da  mov 0x10d5e8d,r8
ram:000a60e0  movea 0xa0,r0,r6
ram:000a60e4  mov 0x0,r7
ram:000a60e6  mov 0x9,r9
ram:000a60e8  jarl 0x000a6f7a,lp
ram:000a60ec  mov 0x10d5038,r8
ram:000a60f2  movea 0xa0,r0,r6
ram:000a60f6  movea 0x10,r0,r7
ram:000a60fa  mov 0x8,r9
ram:000a60fc  jarl 0x000a6f7a,lp
ram:000a6100  mov 0x10c2848,r8
ram:000a6106  movea 0xa0,r0,r6
ram:000a610a  mov 0x9,r7
ram:000a610c  mov 0x7,r9
ram:000a610e  jarl 0x000a6f7a,lp
ram:000a6112  jarl 0x000a709c,lp
ram:000a6116  cmp r0,r10
ram:000a6118  be 0x000a6130
ram:000a611a  movhi 0x10d,r0,r17
ram:000a611e  ld.bu 0x5e8d[r17],r17
ram:000a6122  andi 0xfc,r17,r16
ram:000a6126  cmp 0x4,r16
ram:000a6128  be 0x000a6154
ram:000a612a  jarl 0x000a6616,lp
ram:000a612e  br 0x000a6154
ram:000a6130  LAB_ram_000a6130: jarl 0x000a65ea,lp
ram:000a6134  cmp r0,r10
ram:000a6136  be 0x000a6142
ram:000a6138  jarl 0x000a70d2,lp
ram:000a613c  jarl 0x000a66dc,lp
ram:000a6140  br 0x000a6154
ram:000a6142  LAB_ram_000a6142: mov 0x1,r15
ram:000a6144  movhi 0x10c,r0,r1
ram:000a6148  st.b r15,0x2844[r1]
ram:000a614c  jarl 0x000a70ac,lp
ram:000a6150  jarl 0x000a6616,lp
ram:000a6154  LAB_ram_000a6154: jarl 0x000a621a,lp
ram:000a6158  jarl 0x000a6752,lp
ram:000a615c  ld.w 0x0[sp],lp
ram:000a6160  add 0x4,sp
ram:000a6162  jmp [lp]
*/
