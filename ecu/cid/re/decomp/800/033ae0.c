// clock_engine_off_time @ ram:00033ae0  (186 bytes)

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
    DAT_ram_010d411f = (undefined1)uVar3;
    DAT_ram_010d4137 = DAT_ram_010d411f;
    uVar2 = os_current_task();
    alarm_set(0xd3,10000,uVar2);
    log_begin_module(clock_object,8);
    iVar1 = clock_seconds_since_2000();
    log_printf("Engine Off Time updated. Actual time = %d seconds",iVar1 - iStack_c);
  }
  else {
    DAT_ram_010d4137 = 0xff;
    DAT_ram_010d411f = 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:00033ae0  add -0x10,sp
ram:00033ae2  st.w lp,0xc[sp]
ram:00033ae6  st.w r29,0x8[sp]
ram:00033aea  movea 0x4,sp,r7
ram:00033aee  movea 0x5b,r0,r6
ram:00033af2  mov 0x4,r8
ram:00033af4  jarl 0x000a636a,lp
ram:00033af8  jarl 0x000a542c,lp
ram:00033afc  ld.w 0x4[sp],r11
ram:00033b00  sub r11,r10
ram:00033b02  movea 0x3c,r0,r11
ram:00033b06  divu r11,r10,r0
ram:00033b0a  mov r10,r29
ram:00033b0c  shr 0x2,r29
ram:00033b0e  movea 0x5f,r0,r6
ram:00033b12  movea 0x3,sp,r7
ram:00033b16  mov 0x1,r8
ram:00033b18  jarl 0x000a636a,lp
ram:00033b1c  ld.bu 0x3[sp],r17
ram:00033b20  cmp 0x1,r17
ram:00033b22  bne 0x00033b26
ram:00033b24  mov 0x0,r29
ram:00033b26  LAB_ram_00033b26: addi -0x100,r29,r0
ram:00033b2a  bc 0x00033b74
ram:00033b2c  movhi 0x10d,r0,r1
ram:00033b30  st.b r29,0x4137[r1]
ram:00033b34  movhi 0x10d,r0,r1
ram:00033b38  st.b r29,0x411f[r1]
ram:00033b3c  jarl 0x00008a92,lp
ram:00033b40  mov r10,r8
ram:00033b42  movea 0xd3,r0,r6
ram:00033b46  movea 0x2710,r0,r7
ram:00033b4a  jarl 0x0003a01e,lp
ram:00033b4e  movhi 0x108,r0,r6
ram:00033b52  ld.w 0x4758[r6],r6
ram:00033b56  mov 0x8,r7
ram:00033b58  jarl 0x0002e1c2,lp
ram:00033b5c  jarl 0x000a542c,lp
ram:00033b60  ld.w 0x4[sp],r11
ram:00033b64  sub r11,r10
ram:00033b66  mov r10,r7
ram:00033b68  mov 0xbfc80,r6
ram:00033b6e  jarl 0x0002e21e,lp
ram:00033b72  br 0x00033b8c
ram:00033b74  LAB_ram_00033b74: movea 0xff,r0,r16
ram:00033b78  movhi 0x10d,r0,r1
ram:00033b7c  st.b r16,0x4137[r1]
ram:00033b80  movea 0xff,r0,r15
ram:00033b84  movhi 0x10d,r0,r1
ram:00033b88  st.b r15,0x411f[r1]
ram:00033b8c  LAB_ram_00033b8c: ld.w 0xc[sp],lp
ram:00033b90  ld.w 0x8[sp],r29
ram:00033b94  addi 0x10,sp,sp
ram:00033b98  jmp [lp]
*/
