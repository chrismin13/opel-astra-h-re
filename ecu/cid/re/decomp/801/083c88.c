// CCcMonitor_LoadDebounceTimes @ ram:00083c88  (132 bytes)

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
      (&DAT_ram_010b574a)[uVar1] = (short)(((uint)local_c[uVar1] * 0x9c4) / 500);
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
ram:00083c88  add -0xc,sp
ram:00083c8a  st.w lp,0x8[sp]
ram:00083c8e  mov 0x6,r6
ram:00083c90  movea 0x0,sp,r7
ram:00083c94  mov 0x8,r8
ram:00083c96  jarl 0x000694b0,lp
ram:00083c9a  cmp 0x2,r10
ram:00083c9c  bne 0x00083cf0
ram:00083c9e  mov 0x0,r9
ram:00083ca0  LAB_ram_00083ca0: movea 0x0,sp,r16
ram:00083ca4  mov r9,r17
ram:00083ca6  add r16,r17
ram:00083ca8  ld.bu 0x0[r17],r14
ram:00083cac  mulhi 0x19,r14,r15
ram:00083cb0  mov r15,r12
ram:00083cb2  mul 0x64,r12,r0
ram:00083cb6  mov r12,r13
ram:00083cb8  movea 0x1f4,r0,r11
ram:00083cbc  mov r13,r10
ram:00083cbe  divh r11,r10
ram:00083cc0  mov 0x10b5748,r16
ram:00083cc6  addi 0x2,r16,r17
ram:00083cca  mov r9,r14
ram:00083ccc  shl 0x1,r14
ram:00083cce  mov r14,r15
ram:00083cd0  mov r15,r13
ram:00083cd2  add r17,r13
ram:00083cd4  mov r10,r12
ram:00083cd6  zxh r12
ram:00083cd8  st.h r12,0x0[r13]
ram:00083cdc  add 0x1,r9
ram:00083cde  zxb r9
ram:00083ce0  mov r9,r11
ram:00083ce2  cmp 0x8,r11
ram:00083ce4  bc 0x00083ca0
ram:00083ce6  movhi 0x10b,r0,r1
ram:00083cea  st.h r0,0x5748[r1]
ram:00083cee  br 0x00083d04
ram:00083cf0  LAB_ram_00083cf0: movea 0x10,r0,r6
ram:00083cf4  mov 0x1,r7
ram:00083cf6  jarl 0x0002e1e8,lp
ram:00083cfa  mov 0xd394c,r6
ram:00083d00  jarl 0x0002e230,lp
ram:00083d04  LAB_ram_00083d04: ld.w 0x8[sp],lp
ram:00083d08  add 0xc,sp
ram:00083d0a  jmp [lp]
*/
