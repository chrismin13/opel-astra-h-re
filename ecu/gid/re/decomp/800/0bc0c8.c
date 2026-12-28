// FUN_ram_000bc0c8 @ ram:000bc0c8  (86 bytes)

int FUN_ram_000bc0c8(uint param_1)

{
  int iVar1;
  
  if ((int)param_1 < 0x3a == 0x2f < (int)param_1) {
    iVar1 = 0x30;
  }
  else {
    param_1 = param_1 | 0x20;
    if ((int)param_1 < 0x67 != 0x60 < (int)param_1) {
      return 0xff;
    }
    iVar1 = 0x57;
  }
  return param_1 - iVar1;
}


/* ---- disassembly ----
ram:000bc0c8  add -0x8,sp
ram:000bc0ca  st.w lp,0x4[sp]
ram:000bc0ce  st.w r28,0x0[sp]
ram:000bc0d2  mov sp,r28
ram:000bc0d4  addi -0x30,r6,r0
ram:000bc0d8  setfge r12
ram:000bc0dc  addi -0x39,r6,r0
ram:000bc0e0  setfle r11
ram:000bc0e4  xor r12,r11
ram:000bc0e6  bne 0x000bc0ee
ram:000bc0e8  movea 0x30,r0,r7
ram:000bc0ec  br 0x000bc10e
ram:000bc0ee  LAB_ram_000bc0ee: ori 0x20,r6,r6
ram:000bc0f2  movea 0xff,r0,r10
ram:000bc0f6  addi -0x61,r6,r0
ram:000bc0fa  setfge r9
ram:000bc0fe  addi -0x66,r6,r0
ram:000bc102  setfle r8
ram:000bc106  xor r9,r8
ram:000bc108  bne 0x000bc112
ram:000bc10a  movea 0x57,r0,r7
ram:000bc10e  LAB_ram_000bc10e: mov r6,r10
ram:000bc110  sub r7,r10
ram:000bc112  LAB_ram_000bc112: ld.w 0x4[sp],lp
ram:000bc116  ld.w 0x0[sp],r28
ram:000bc11a  add 0x8,sp
ram:000bc11c  jmp [lp]
*/
