// FUN_ram_00052166 @ ram:00052166  (132 bytes)

void FUN_ram_00052166(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("OnNaviPictTimerTimeout");
  piVar2 = (int *)FUN_ram_00050760();
  (**(code **)(*piVar2 + 0x24))
            ((int)*(short *)(*piVar2 + 0x20) + (int)piVar2,(undefined1)DAT_ram_010255b2);
  DAT_ram_010255aa = DAT_ram_000cf008;
  DAT_ram_010255ac = DAT_ram_000cf00a;
  DAT_ram_010255ae = DAT_ram_000cf00c;
  DAT_ram_010255b0 = DAT_ram_000cf00e;
  DAT_ram_010255b2 = DAT_ram_000cf010;
  return;
}


/* ---- disassembly ----
ram:00052166  add -0x4,sp
ram:00052168  st.w lp,0x0[sp]
ram:0005216c  jarl 0x00050d98,lp
ram:00052170  mov r10,r6
ram:00052172  mov 0x8,r7
ram:00052174  jarl 0x0002ea64,lp
ram:00052178  mov 0xcee90,r6
ram:0005217e  jarl 0x0002eac0,lp
ram:00052182  jarl 0x00050760,lp
ram:00052186  mov r10,r11
ram:00052188  ld.w 0x0[r11],r10
ram:0005218c  movhi 0x102,r0,r15
ram:00052190  ld.bu 0x55b2[r15],r15
ram:00052194  ld.h 0x20[r10],r16
ram:00052198  ld.w 0x24[r10],r14
ram:0005219c  mov r15,r7
ram:0005219e  mov 0x521aa,lp
ram:000521a4  mov r16,r6
ram:000521a6  add r11,r6
ram:000521a8  jmp [r14]
ram:000521aa  movhi 0xd,r0,r13
ram:000521ae  ld.h -0xff8[r13],r11
ram:000521b2  movhi 0x102,r0,r12
ram:000521b6  movea -0xff8,r13,r13
ram:000521ba  st.h r11,0x55aa[r12]
ram:000521be  ld.h 0x2[r13],r10
ram:000521c2  movea 0x55aa,r12,r12
ram:000521c6  st.h r10,0x2[r12]
ram:000521ca  ld.h 0x4[r13],r17
ram:000521ce  st.h r17,0x4[r12]
ram:000521d2  ld.h 0x6[r13],r16
ram:000521d6  st.h r16,0x6[r12]
ram:000521da  ld.h 0x8[r13],r15
ram:000521de  st.h r15,0x8[r12]
ram:000521e2  ld.w 0x0[sp],lp
ram:000521e6  add 0x4,sp
ram:000521e8  jmp [lp]
*/
