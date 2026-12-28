// CBcMainMenu_IsEnabled @ ram:00079574  (96 bytes)

/* EEPROM bit test */

bool CBcMainMenu_IsEnabled(undefined4 param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  byte bStack_d;
  
  bStack_d = 0;
  iVar1 = eeprom_read(param_2,&bStack_d,1);
  return iVar1 != 2 || (param_3 & bStack_d) != 0;
}


/* ---- disassembly ----
ram:00079574  add -0x10,sp
ram:00079576  st.w lp,0xc[sp]
ram:0007957a  st.w r28,0x8[sp]
ram:0007957e  st.w r29,0x4[sp]
ram:00079582  mov r7,r10
ram:00079584  zxh r10
ram:00079586  mov r8,r29
ram:00079588  zxb r29
ram:0007958a  st.b r0,0x3[sp]
ram:0007958e  mov 0x1,r28
ram:00079590  mov r10,r17
ram:00079592  mov r17,r6
ram:00079594  movea 0x3,sp,r7
ram:00079598  mov 0x1,r8
ram:0007959a  jarl 0x00069348,lp
ram:0007959e  mov r10,r11
ram:000795a0  cmp 0x2,r11
ram:000795a2  bne 0x000795ba
ram:000795a4  ld.bu 0x3[sp],r16
ram:000795a8  mov r29,r15
ram:000795aa  mov r15,r14
ram:000795ac  and r16,r14
ram:000795ae  cmp r0,r14
ram:000795b0  be 0x000795b6
ram:000795b2  mov 0x1,r11
ram:000795b4  br 0x000795b8
ram:000795b6  LAB_ram_000795b6: mov 0x0,r11
ram:000795b8  LAB_ram_000795b8: mov r11,r28
ram:000795ba  LAB_ram_000795ba: mov r28,r13
ram:000795bc  mov r13,r11
ram:000795be  zxb r11
ram:000795c0  mov r11,r10
ram:000795c2  ld.w 0xc[sp],lp
ram:000795c6  ld.w 0x4[sp],r29
ram:000795ca  ld.w 0x8[sp],r28
ram:000795ce  addi 0x10,sp,sp
ram:000795d2  jmp [lp]
*/
