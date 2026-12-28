// FUN_ram_0004485a @ ram:0004485a  (140 bytes)

void FUN_ram_0004485a(void)

{
  char cStack_a;
  char cStack_9;
  char cStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  FUN_ram_000274e4(&uStack_7,&cStack_a);
  FUN_ram_00027608(&uStack_6,&cStack_9);
  FUN_ram_0002772c(&uStack_5,&cStack_8);
  if (DAT_ram_01000298 == 1) {
    DAT_ram_010089b4 = 1;
  }
  else if (DAT_ram_01000298 == 0) {
    DAT_ram_010089b4 = 0;
  }
  else if ((cStack_a == '\0') && ((cStack_9 == '\0' || (cStack_8 != '\x01')))) {
    DAT_ram_010089b4 = 1;
  }
  else {
    DAT_ram_010089b4 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004485a  add -0xc,sp
ram:0004485c  st.w lp,0x8[sp]
ram:00044860  movea 0x5,sp,r6
ram:00044864  movea 0x2,sp,r7
ram:00044868  jarl 0x000274e4,lp
ram:0004486c  movea 0x6,sp,r6
ram:00044870  movea 0x3,sp,r7
ram:00044874  jarl 0x00027608,lp
ram:00044878  movea 0x7,sp,r6
ram:0004487c  movea 0x4,sp,r7
ram:00044880  jarl 0x0002772c,lp
ram:00044884  movhi 0x100,r0,r17
ram:00044888  ld.w 0x298[r17],r17
ram:0004488c  cmp 0x1,r17
ram:0004488e  bne 0x0004489c
ram:00044890  mov 0x1,r16
ram:00044892  movhi 0x101,r0,r1
ram:00044896  st.w r16,-0x764c[r1]
ram:0004489a  br 0x000448de
ram:0004489c  LAB_ram_0004489c: movhi 0x100,r0,r15
ram:000448a0  ld.w 0x298[r15],r15
ram:000448a4  cmp r0,r15
ram:000448a6  bne 0x000448b2
ram:000448a8  movhi 0x101,r0,r1
ram:000448ac  st.w r0,-0x764c[r1]
ram:000448b0  br 0x000448de
ram:000448b2  LAB_ram_000448b2: ld.bu 0x2[sp],r14
ram:000448b6  cmp r0,r14
ram:000448b8  bne 0x000448ca
ram:000448ba  ld.bu 0x3[sp],r13
ram:000448be  cmp r0,r13
ram:000448c0  be 0x000448d4
ram:000448c2  ld.bu 0x4[sp],r12
ram:000448c6  cmp 0x1,r12
ram:000448c8  bne 0x000448d4
ram:000448ca  LAB_ram_000448ca: movhi 0x101,r0,r1
ram:000448ce  st.w r0,-0x764c[r1]
ram:000448d2  br 0x000448de
ram:000448d4  LAB_ram_000448d4: mov 0x1,r11
ram:000448d6  movhi 0x101,r0,r1
ram:000448da  st.w r11,-0x764c[r1]
ram:000448de  LAB_ram_000448de: ld.w 0x8[sp],lp
ram:000448e2  add 0xc,sp
ram:000448e4  jmp [lp]
*/
