// clock_engine_off_time @ ram:00033af2  (186 bytes)

/* Every 10 s: (now - clock RAM 0x5B) in 4-minute units into 440 b3 and 180 b7; 0xFF above 0xFE */

void clock_engine_off_time(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cStack_d;
  int iStack_c;
  
  rtc_ram_read(0x5b,&iStack_c,4);
  iVar1 = clock_seconds_since_2000();
  uVar3 = (uint)(iVar1 - iStack_c) / 0x3c >> 2;
  rtc_ram_read(0x5f,&cStack_d,1);
  if (cStack_d == '\x01') {
    uVar3 = 0;
  }
  if (uVar3 < 0x100) {
    DAT_ram_010d4a47 = (undefined1)uVar3;
    DAT_ram_010d4a5f = DAT_ram_010d4a47;
    uVar2 = os_current_task();
    alarm_set(0xd3,10000,uVar2);
    log_begin_module(clock_object,8);
    iVar1 = clock_seconds_since_2000();
    log_printf("Engine Off Time updated. Actual time = %d seconds",iVar1 - iStack_c);
  }
  else {
    DAT_ram_010d4a5f = 0xff;
    DAT_ram_010d4a47 = 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:00033af2  add -0x10,sp
ram:00033af4  st.w lp,0xc[sp]
ram:00033af8  st.w r29,0x8[sp]
ram:00033afc  movea 0x4,sp,r7
ram:00033b00  movea 0x5b,r0,r6
ram:00033b04  mov 0x4,r8
ram:00033b06  jarl 0x000a721c,lp
ram:00033b0a  jarl 0x000a62de,lp
ram:00033b0e  ld.w 0x4[sp],r11
ram:00033b12  sub r11,r10
ram:00033b14  movea 0x3c,r0,r11
ram:00033b18  divu r11,r10,r0
ram:00033b1c  mov r10,r29
ram:00033b1e  shr 0x2,r29
ram:00033b20  movea 0x5f,r0,r6
ram:00033b24  movea 0x3,sp,r7
ram:00033b28  mov 0x1,r8
ram:00033b2a  jarl 0x000a721c,lp
ram:00033b2e  ld.bu 0x3[sp],r17
ram:00033b32  cmp 0x1,r17
ram:00033b34  bne 0x00033b38
ram:00033b36  mov 0x0,r29
ram:00033b38  LAB_ram_00033b38: addi -0x100,r29,r0
ram:00033b3c  bc 0x00033b86
ram:00033b3e  movhi 0x10d,r0,r1
ram:00033b42  st.b r29,0x4a5f[r1]
ram:00033b46  movhi 0x10d,r0,r1
ram:00033b4a  st.b r29,0x4a47[r1]
ram:00033b4e  jarl 0x00008a92,lp
ram:00033b52  mov r10,r8
ram:00033b54  movea 0xd3,r0,r6
ram:00033b58  movea 0x2710,r0,r7
ram:00033b5c  jarl 0x0003a03c,lp
ram:00033b60  movhi 0x108,r0,r6
ram:00033b64  ld.w 0x4758[r6],r6
ram:00033b68  mov 0x8,r7
ram:00033b6a  jarl 0x0002e1d4,lp
ram:00033b6e  jarl 0x000a62de,lp
ram:00033b72  ld.w 0x4[sp],r11
ram:00033b76  sub r11,r10
ram:00033b78  mov r10,r7
ram:00033b7a  mov 0xc0b4c,r6
ram:00033b80  jarl 0x0002e230,lp
ram:00033b84  br 0x00033b9e
ram:00033b86  LAB_ram_00033b86: movea 0xff,r0,r16
ram:00033b8a  movhi 0x10d,r0,r1
ram:00033b8e  st.b r16,0x4a5f[r1]
ram:00033b92  movea 0xff,r0,r15
ram:00033b96  movhi 0x10d,r0,r1
ram:00033b9a  st.b r15,0x4a47[r1]
ram:00033b9e  LAB_ram_00033b9e: ld.w 0xc[sp],lp
ram:00033ba2  ld.w 0x8[sp],r29
ram:00033ba6  addi 0x10,sp,sp
ram:00033baa  jmp [lp]
*/
