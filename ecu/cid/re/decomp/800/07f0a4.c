// CRange_PrintValue @ ram:0007f0a4  (280 bytes)

/* Number up to 1500, --- in the low-fuel range, miles for units 2 and 3 */

void CRange_PrintValue(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint local_10;
  
  local_10 = *(uint *)(param_1 + 0x70);
  iVar1 = CBcFunction_GetUnits(param_1);
  CRange_LimitValue(param_1,&local_10);
  sprintf(param_1 + 0x558,&DAT_ram_000d1918,local_10);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    local_10 = (local_10 * 1000) / 0x649;
  }
  log_begin(0xf,8);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    pcVar2 = "km";
  }
  else {
    pcVar2 = "miles";
  }
  log_printf("Range: %d %s\n",local_10,pcVar2);
  if ((*(char *)(param_1 + 0x551) == '\0') || (*(int *)(param_1 + 0x54c) == 0)) {
    if ((*(char *)(param_1 + 0x551) == '\0') ||
       ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70))) {
      sprintf(param_1 + 0xc,&DAT_ram_000d1918,local_10);
    }
    else {
      sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d190c);
    }
  }
  else {
    sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d190c);
  }
  return;
}


/* ---- disassembly ----
ram:0007f0a4  add -0x10,sp
ram:0007f0a6  st.w lp,0xc[sp]
ram:0007f0aa  st.w r28,0x8[sp]
ram:0007f0ae  st.w r29,0x4[sp]
ram:0007f0b2  mov r6,r29
ram:0007f0b4  ld.w 0x70[r29],r17
ram:0007f0b8  st.w r17,0x0[sp]
ram:0007f0bc  mov r29,r6
ram:0007f0be  jarl 0x0006f63c,lp
ram:0007f0c2  mov r10,r28
ram:0007f0c4  mov r29,r6
ram:0007f0c6  movea 0x0,sp,r7
ram:0007f0ca  jarl 0x0007f786,lp
ram:0007f0ce  movea 0x558,r29,r6
ram:0007f0d2  ld.w 0x0[sp],r8
ram:0007f0d6  mov 0xd1918,r7
ram:0007f0dc  jarl 0x000b7532,lp
ram:0007f0e0  cmp 0x2,r28
ram:0007f0e2  be 0x0007f0e8
ram:0007f0e4  cmp 0x3,r28
ram:0007f0e6  bne 0x0007f106
ram:0007f0e8  LAB_ram_0007f0e8: ld.w 0x0[sp],r16
ram:0007f0ec  movea 0x3e8,r0,r14
ram:0007f0f0  mov r14,r15
ram:0007f0f2  mulu r16,r15,r0
ram:0007f0f6  mov r15,r16
ram:0007f0f8  mov r16,r13
ram:0007f0fa  movea 0x649,r0,r12
ram:0007f0fe  divu r12,r13,r0
ram:0007f102  st.w r13,0x0[sp]
ram:0007f106  LAB_ram_0007f106: mov 0xf,r6
ram:0007f108  mov 0x8,r7
ram:0007f10a  jarl 0x0002e1d6,lp
ram:0007f10e  cmp r0,r28
ram:0007f110  be 0x0007f116
ram:0007f112  cmp 0x1,r28
ram:0007f114  bne 0x0007f11e
ram:0007f116  LAB_ram_0007f116: mov 0xd191b,r10
ram:0007f11c  br 0x0007f124
ram:0007f11e  LAB_ram_0007f11e: mov 0xd1910,r10
ram:0007f124  LAB_ram_0007f124: ld.w 0x0[sp],r7
ram:0007f128  mov r10,r8
ram:0007f12a  mov 0xd1920,r6
ram:0007f130  jarl 0x0002e21e,lp
ram:0007f134  movea 0x544,r29,r10
ram:0007f138  addi 0x8,r10,r11
ram:0007f13c  ld.bu 0x5[r11],r17
ram:0007f140  cmp r0,r17
ram:0007f142  be 0x0007f164
ram:0007f144  movea 0x544,r29,r15
ram:0007f148  addi 0x8,r15,r16
ram:0007f14c  ld.w 0x0[r16],r14
ram:0007f150  cmp r0,r14
ram:0007f152  be 0x0007f164
ram:0007f154  movea 0xc,r29,r6
ram:0007f158  mov 0xd190c,r7
ram:0007f15e  jarl 0x000b7532,lp
ram:0007f162  br 0x0007f1aa
ram:0007f164  LAB_ram_0007f164: movea 0x544,r29,r12
ram:0007f168  addi 0x8,r12,r13
ram:0007f16c  ld.bu 0x5[r13],r11
ram:0007f170  cmp r0,r11
ram:0007f172  be 0x0007f198
ram:0007f174  movea 0x544,r29,r17
ram:0007f178  addi 0x8,r17,r10
ram:0007f17c  ld.bu 0x4[r10],r16
ram:0007f180  ld.w 0x70[r29],r15
ram:0007f184  cmp r16,r15
ram:0007f186  bh 0x0007f198
ram:0007f188  movea 0xc,r29,r6
ram:0007f18c  mov 0xd190c,r7
ram:0007f192  jarl 0x000b7532,lp
ram:0007f196  br 0x0007f1aa
ram:0007f198  LAB_ram_0007f198: movea 0xc,r29,r6
ram:0007f19c  ld.w 0x0[sp],r8
ram:0007f1a0  mov 0xd1918,r7
ram:0007f1a6  jarl 0x000b7532,lp
ram:0007f1aa  LAB_ram_0007f1aa: ld.w 0xc[sp],lp
ram:0007f1ae  ld.w 0x4[sp],r29
ram:0007f1b2  ld.w 0x8[sp],r28
ram:0007f1b6  addi 0x10,sp,sp
ram:0007f1ba  jmp [lp]
*/
