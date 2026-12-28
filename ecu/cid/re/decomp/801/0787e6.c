// CBcMenuPage_IsEnabled @ ram:000787e6  (96 bytes)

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
ram:000787e6  add -0x10,sp
ram:000787e8  st.w lp,0xc[sp]
ram:000787ec  st.w r28,0x8[sp]
ram:000787f0  st.w r29,0x4[sp]
ram:000787f4  mov r7,r10
ram:000787f6  zxh r10
ram:000787f8  mov r8,r29
ram:000787fa  zxb r29
ram:000787fc  st.b r0,0x3[sp]
ram:00078800  mov 0x1,r28
ram:00078802  mov r10,r17
ram:00078804  mov r17,r6
ram:00078806  movea 0x3,sp,r7
ram:0007880a  mov 0x1,r8
ram:0007880c  jarl 0x000694b0,lp
ram:00078810  mov r10,r11
ram:00078812  cmp 0x2,r11
ram:00078814  bne 0x0007882c
ram:00078816  ld.bu 0x3[sp],r16
ram:0007881a  mov r29,r15
ram:0007881c  mov r15,r14
ram:0007881e  and r16,r14
ram:00078820  cmp r0,r14
ram:00078822  be 0x00078828
ram:00078824  mov 0x1,r11
ram:00078826  br 0x0007882a
ram:00078828  LAB_ram_00078828: mov 0x0,r11
ram:0007882a  LAB_ram_0007882a: mov r11,r28
ram:0007882c  LAB_ram_0007882c: mov r28,r13
ram:0007882e  mov r13,r11
ram:00078830  zxb r11
ram:00078832  mov r11,r10
ram:00078834  ld.w 0xc[sp],lp
ram:00078838  ld.w 0x4[sp],r29
ram:0007883c  ld.w 0x8[sp],r28
ram:00078840  addi 0x10,sp,sp
ram:00078844  jmp [lp]
*/
