// CCcMonitor_LoadDebounceTimes @ ram:000831da  (132 bytes)

/* EEPROM 0x06-0x0D: debounce class 1-8, unit 2.5 s, kept as 500 ms counts */

void CCcMonitor_LoadDebounceTimes(void)

{
  uint uVar1;
  int iVar2;
  byte local_c [8];
  
  iVar2 = eeprom_read(6,local_c,8);
  if (iVar2 == 2) {
    uVar1 = 0;
    do {
      (&DAT_ram_010b4e22)[uVar1] = (short)(((uint)local_c[uVar1] * 0x9c4) / 500);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 8);
    cc_debounce_ticks = 0;
  }
  else {
    log_begin(0x10,1);
    log_printf("EEPROM read failed\n ");
  }
  return;
}


/* ---- disassembly ----
ram:000831da  add -0xc,sp
ram:000831dc  st.w lp,0x8[sp]
ram:000831e0  mov 0x6,r6
ram:000831e2  movea 0x0,sp,r7
ram:000831e6  mov 0x8,r8
ram:000831e8  jarl 0x00069348,lp
ram:000831ec  cmp 0x2,r10
ram:000831ee  bne 0x00083242
ram:000831f0  mov 0x0,r9
ram:000831f2  LAB_ram_000831f2: movea 0x0,sp,r16
ram:000831f6  mov r9,r17
ram:000831f8  add r16,r17
ram:000831fa  ld.bu 0x0[r17],r14
ram:000831fe  mulhi 0x19,r14,r15
ram:00083202  mov r15,r12
ram:00083204  mul 0x64,r12,r0
ram:00083208  mov r12,r13
ram:0008320a  movea 0x1f4,r0,r11
ram:0008320e  mov r13,r10
ram:00083210  divh r11,r10
ram:00083212  mov 0x10b4e20,r16
ram:00083218  addi 0x2,r16,r17
ram:0008321c  mov r9,r14
ram:0008321e  shl 0x1,r14
ram:00083220  mov r14,r15
ram:00083222  mov r15,r13
ram:00083224  add r17,r13
ram:00083226  mov r10,r12
ram:00083228  zxh r12
ram:0008322a  st.h r12,0x0[r13]
ram:0008322e  add 0x1,r9
ram:00083230  zxb r9
ram:00083232  mov r9,r11
ram:00083234  cmp 0x8,r11
ram:00083236  bc 0x000831f2
ram:00083238  movhi 0x10b,r0,r1
ram:0008323c  st.h r0,0x4e20[r1]
ram:00083240  br 0x00083256
ram:00083242  LAB_ram_00083242: movea 0x10,r0,r6
ram:00083246  mov 0x1,r7
ram:00083248  jarl 0x0002e1d6,lp
ram:0008324c  mov 0xd27bc,r6
ram:00083252  jarl 0x0002e21e,lp
ram:00083256  LAB_ram_00083256: ld.w 0x8[sp],lp
ram:0008325a  add 0xc,sp
ram:0008325c  jmp [lp]
*/
