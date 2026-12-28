// FUN_ram_00018092 @ ram:00018092  (106 bytes)

void FUN_ram_00018092(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045a1b = DAT_ram_01045a1b | 4;
  DAT_ram_01044ffc = DAT_ram_01044ffc & 0xfe | 1;
  DAT_ram_01044ffd = 0xff;
  FUN_ram_0000a526();
  FUN_ram_000266e2();
  return;
}


/* ---- disassembly ----
ram:00018092  add -0x4,sp
ram:00018094  st.w lp,0x0[sp]
ram:00018098  jarl 0x0000a558,lp
ram:0001809c  mov 0x1045a0f,r16
ram:000180a2  addi 0xc,r16,r17
ram:000180a6  mov r17,r15
ram:000180a8  set1 0x2,0x0[r15]
ram:000180ac  mov 0x1044ffc,r14
ram:000180b2  ld.bu 0x0[r14],r13
ram:000180b6  andi 0xfe,r13,r13
ram:000180ba  st.b r13,0x0[r14]
ram:000180be  mov 0x1044ffc,r12
ram:000180c4  set1 0x0,0x0[r12]
ram:000180c8  mov 0x1044ffc,r10
ram:000180ce  addi 0x1,r10,r11
ram:000180d2  st.b r0,0x0[r11]
ram:000180d6  mov 0x1044ffc,r16
ram:000180dc  addi 0x1,r16,r17
ram:000180e0  ld.bu 0x0[r17],r15
ram:000180e4  ori 0xff,r15,r15
ram:000180e8  st.b r15,0x0[r17]
ram:000180ec  jarl 0x0000a526,lp
ram:000180f0  jarl 0x000266e2,lp
ram:000180f4  ld.w 0x0[sp],lp
ram:000180f8  add 0x4,sp
ram:000180fa  jmp [lp]
*/
