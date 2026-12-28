// FUN_ram_0004819c @ ram:0004819c  (134 bytes)

short FUN_ram_0004819c(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  short sStack_e;
  int iStack_c;
  
  uVar1 = FUN_ram_00047de6();
  FUN_ram_00043e0c(uVar1,&iStack_c);
  uVar1 = FUN_ram_00047de6();
  FUN_ram_00043e1a(uVar1,&DAT_ram_01000308,3,(int)param_2,&sStack_e);
  if (iStack_c == 1) {
    sStack_e = sStack_e + DAT_ram_010089c8;
  }
  if (1000 < sStack_e) {
    sStack_e = 1000;
  }
  return sStack_e;
}


/* ---- disassembly ----
ram:0004819c  addi -0x14,sp,sp
ram:000481a0  st.w lp,0x10[sp]
ram:000481a4  st.w r29,0xc[sp]
ram:000481a8  mov r7,r29
ram:000481aa  zxh r29
ram:000481ac  jarl 0x00047de6,lp
ram:000481b0  mov r10,r6
ram:000481b2  movea 0x8,sp,r7
ram:000481b6  jarl 0x00043e0c,lp
ram:000481ba  jarl 0x00047de6,lp
ram:000481be  mov r10,r6
ram:000481c0  mov r29,r17
ram:000481c2  sxh r17
ram:000481c4  mov r17,r16
ram:000481c6  mov r16,r9
ram:000481c8  movea 0x6,sp,r15
ram:000481cc  st.w r15,0x0[sp]
ram:000481d0  mov 0x1000308,r7
ram:000481d6  mov 0x3,r8
ram:000481d8  jarl 0x00043e1a,lp
ram:000481dc  ld.w 0x8[sp],r14
ram:000481e0  cmp 0x1,r14
ram:000481e2  bne 0x000481f6
ram:000481e4  movhi 0x101,r0,r13
ram:000481e8  ld.hu -0x7638[r13],r13
ram:000481ec  ld.h 0x6[sp],r12
ram:000481f0  add r13,r12
ram:000481f2  st.h r12,0x6[sp]
ram:000481f6  LAB_ram_000481f6: ld.h 0x6[sp],r11
ram:000481fa  addi -0x3e8,r11,r0
ram:000481fe  ble 0x00048208
ram:00048200  movea 0x3e8,r0,r10
ram:00048204  st.h r10,0x6[sp]
ram:00048208  LAB_ram_00048208: ld.hu 0x6[sp],r17
ram:0004820c  mov r17,r16
ram:0004820e  mov r16,r11
ram:00048210  zxh r11
ram:00048212  mov r11,r10
ram:00048214  ld.w 0x10[sp],lp
ram:00048218  ld.w 0xc[sp],r29
ram:0004821c  addi 0x14,sp,sp
ram:00048220  jmp [lp]
*/
