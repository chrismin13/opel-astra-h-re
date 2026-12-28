// CBcMenuPage_IsEnabled @ ram:0007825c  (96 bytes)

/* EEPROM bit test; a failed read counts as enabled */

bool CBcMenuPage_IsEnabled(undefined4 param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  byte bStack_d;
  
  bStack_d = 0;
  iVar1 = eeprom_read(param_2,&bStack_d,1);
  return iVar1 != 2 || (param_3 & bStack_d) != 0;
}


/* ---- disassembly ----
ram:0007825c  add -0x10,sp
ram:0007825e  st.w lp,0xc[sp]
ram:00078262  st.w r28,0x8[sp]
ram:00078266  st.w r29,0x4[sp]
ram:0007826a  mov r7,r10
ram:0007826c  zxh r10
ram:0007826e  mov r8,r29
ram:00078270  zxb r29
ram:00078272  st.b r0,0x3[sp]
ram:00078276  mov 0x1,r28
ram:00078278  mov r10,r17
ram:0007827a  mov r17,r6
ram:0007827c  movea 0x3,sp,r7
ram:00078280  mov 0x1,r8
ram:00078282  jarl 0x00069348,lp
ram:00078286  mov r10,r11
ram:00078288  cmp 0x2,r11
ram:0007828a  bne 0x000782a2
ram:0007828c  ld.bu 0x3[sp],r16
ram:00078290  mov r29,r15
ram:00078292  mov r15,r14
ram:00078294  and r16,r14
ram:00078296  cmp r0,r14
ram:00078298  be 0x0007829e
ram:0007829a  mov 0x1,r11
ram:0007829c  br 0x000782a0
ram:0007829e  LAB_ram_0007829e: mov 0x0,r11
ram:000782a0  LAB_ram_000782a0: mov r11,r28
ram:000782a2  LAB_ram_000782a2: mov r28,r13
ram:000782a4  mov r13,r11
ram:000782a6  zxb r11
ram:000782a8  mov r11,r10
ram:000782aa  ld.w 0xc[sp],lp
ram:000782ae  ld.w 0x4[sp],r29
ram:000782b2  ld.w 0x8[sp],r28
ram:000782b6  addi 0x10,sp,sp
ram:000782ba  jmp [lp]
*/
