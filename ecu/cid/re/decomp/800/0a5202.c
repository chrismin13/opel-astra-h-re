// rtc_task_init @ ram:000a5202  (176 bytes)

/* Reads the clock chip; decides whether date and time are still good */

void rtc_task_init(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_ram_010c1f1d = 0;
  DAT_ram_010c1f1c = 0;
  uVar1 = os_current_task();
  alarm_register(0x19,0,uVar1);
  i2c_read(0xa0,0,&DAT_ram_010d5565,9);
  i2c_read(0xa0,0x10,&DAT_ram_010d4710,8);
  i2c_read(0xa0,9,&DAT_ram_010c1f20,7);
  iVar2 = start_was_warm();
  if (iVar2 == 0) {
    iVar2 = rtc_ok();
    if (iVar2 == 0) {
      DAT_ram_010c1f1c = 1;
      rtc_ram_clear();
      rtc_set_build_date();
    }
    else {
      rtc_ram_load();
      rtc_fix_year();
    }
  }
  else if ((DAT_ram_010d5565 & 0xfc) != 4) {
    rtc_set_build_date();
  }
  rtc_mark_running();
  rtc_to_clock();
  return;
}


/* ---- disassembly ----
ram:000a5202  add -0x4,sp
ram:000a5204  st.w lp,0x0[sp]
ram:000a5208  movhi 0x10c,r0,r1
ram:000a520c  st.b r0,0x1f1d[r1]
ram:000a5210  movhi 0x10c,r0,r1
ram:000a5214  st.b r0,0x1f1c[r1]
ram:000a5218  jarl 0x00008a92,lp
ram:000a521c  mov r10,r8
ram:000a521e  movea 0x19,r0,r6
ram:000a5222  mov 0x0,r7
ram:000a5224  jarl 0x00039632,lp
ram:000a5228  mov 0x10d5565,r8
ram:000a522e  movea 0xa0,r0,r6
ram:000a5232  mov 0x0,r7
ram:000a5234  mov 0x9,r9
ram:000a5236  jarl 0x000a60c8,lp
ram:000a523a  mov 0x10d4710,r8
ram:000a5240  movea 0xa0,r0,r6
ram:000a5244  movea 0x10,r0,r7
ram:000a5248  mov 0x8,r9
ram:000a524a  jarl 0x000a60c8,lp
ram:000a524e  mov 0x10c1f20,r8
ram:000a5254  movea 0xa0,r0,r6
ram:000a5258  mov 0x9,r7
ram:000a525a  mov 0x7,r9
ram:000a525c  jarl 0x000a60c8,lp
ram:000a5260  jarl 0x000a61ea,lp
ram:000a5264  cmp r0,r10
ram:000a5266  be 0x000a527e
ram:000a5268  movhi 0x10d,r0,r17
ram:000a526c  ld.bu 0x5565[r17],r17
ram:000a5270  andi 0xfc,r17,r16
ram:000a5274  cmp 0x4,r16
ram:000a5276  be 0x000a52a2
ram:000a5278  jarl 0x000a5764,lp
ram:000a527c  br 0x000a52a2
ram:000a527e  LAB_ram_000a527e: jarl 0x000a5738,lp
ram:000a5282  cmp r0,r10
ram:000a5284  be 0x000a5290
ram:000a5286  jarl 0x000a6220,lp
ram:000a528a  jarl 0x000a582a,lp
ram:000a528e  br 0x000a52a2
ram:000a5290  LAB_ram_000a5290: mov 0x1,r15
ram:000a5292  movhi 0x10c,r0,r1
ram:000a5296  st.b r15,0x1f1c[r1]
ram:000a529a  jarl 0x000a61fa,lp
ram:000a529e  jarl 0x000a5764,lp
ram:000a52a2  LAB_ram_000a52a2: jarl 0x000a5368,lp
ram:000a52a6  jarl 0x000a58a0,lp
ram:000a52aa  ld.w 0x0[sp],lp
ram:000a52ae  add 0x4,sp
ram:000a52b0  jmp [lp]
*/
