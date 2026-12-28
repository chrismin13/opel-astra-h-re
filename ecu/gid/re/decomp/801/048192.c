// FUN_ram_00048192 @ ram:00048192  (134 bytes)

short FUN_ram_00048192(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  short sStack_e;
  int iStack_c;
  
  uVar1 = FUN_ram_00047cee();
  FUN_ram_00043cbc(uVar1,&iStack_c);
  uVar1 = FUN_ram_00047cee();
  FUN_ram_00043cca(uVar1,&DAT_ram_0100030c,3,(int)param_2,&sStack_e);
  if (iStack_c == 1) {
    sStack_e = sStack_e + DAT_ram_010089cc;
  }
  if (1000 < sStack_e) {
    sStack_e = 1000;
  }
  return sStack_e;
}


/* ---- disassembly ----
ram:00048192  addi -0x14,sp,sp
ram:00048196  st.w lp,0x10[sp]
ram:0004819a  st.w r29,0xc[sp]
ram:0004819e  mov r7,r29
ram:000481a0  zxh r29
ram:000481a2  jarl 0x00047cee,lp
ram:000481a6  mov r10,r6
ram:000481a8  movea 0x8,sp,r7
ram:000481ac  jarl 0x00043cbc,lp
ram:000481b0  jarl 0x00047cee,lp
ram:000481b4  mov r10,r6
ram:000481b6  mov r29,r17
ram:000481b8  sxh r17
ram:000481ba  mov r17,r16
ram:000481bc  mov r16,r9
ram:000481be  movea 0x6,sp,r15
ram:000481c2  st.w r15,0x0[sp]
ram:000481c6  mov 0x100030c,r7
ram:000481cc  mov 0x3,r8
ram:000481ce  jarl 0x00043cca,lp
ram:000481d2  ld.w 0x8[sp],r14
ram:000481d6  cmp 0x1,r14
ram:000481d8  bne 0x000481ec
ram:000481da  movhi 0x101,r0,r13
ram:000481de  ld.hu -0x7634[r13],r13
ram:000481e2  ld.h 0x6[sp],r12
ram:000481e6  add r13,r12
ram:000481e8  st.h r12,0x6[sp]
ram:000481ec  LAB_ram_000481ec: ld.h 0x6[sp],r11
ram:000481f0  addi -0x3e8,r11,r0
ram:000481f4  ble 0x000481fe
ram:000481f6  movea 0x3e8,r0,r10
ram:000481fa  st.h r10,0x6[sp]
ram:000481fe  LAB_ram_000481fe: ld.hu 0x6[sp],r17
ram:00048202  mov r17,r16
ram:00048204  mov r16,r11
ram:00048206  zxh r11
ram:00048208  mov r11,r10
ram:0004820a  ld.w 0x10[sp],lp
ram:0004820e  ld.w 0xc[sp],r29
ram:00048212  addi 0x14,sp,sp
ram:00048216  jmp [lp]
*/
