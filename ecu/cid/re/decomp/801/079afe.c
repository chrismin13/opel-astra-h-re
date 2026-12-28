// CBcMainMenu_IsEnabled @ ram:00079afe  (96 bytes)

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
ram:00079afe  add -0x10,sp
ram:00079b00  st.w lp,0xc[sp]
ram:00079b04  st.w r28,0x8[sp]
ram:00079b08  st.w r29,0x4[sp]
ram:00079b0c  mov r7,r10
ram:00079b0e  zxh r10
ram:00079b10  mov r8,r29
ram:00079b12  zxb r29
ram:00079b14  st.b r0,0x3[sp]
ram:00079b18  mov 0x1,r28
ram:00079b1a  mov r10,r17
ram:00079b1c  mov r17,r6
ram:00079b1e  movea 0x3,sp,r7
ram:00079b22  mov 0x1,r8
ram:00079b24  jarl 0x000694b0,lp
ram:00079b28  mov r10,r11
ram:00079b2a  cmp 0x2,r11
ram:00079b2c  bne 0x00079b44
ram:00079b2e  ld.bu 0x3[sp],r16
ram:00079b32  mov r29,r15
ram:00079b34  mov r15,r14
ram:00079b36  and r16,r14
ram:00079b38  cmp r0,r14
ram:00079b3a  be 0x00079b40
ram:00079b3c  mov 0x1,r11
ram:00079b3e  br 0x00079b42
ram:00079b40  LAB_ram_00079b40: mov 0x0,r11
ram:00079b42  LAB_ram_00079b42: mov r11,r28
ram:00079b44  LAB_ram_00079b44: mov r28,r13
ram:00079b46  mov r13,r11
ram:00079b48  zxb r11
ram:00079b4a  mov r11,r10
ram:00079b4c  ld.w 0xc[sp],lp
ram:00079b50  ld.w 0x4[sp],r29
ram:00079b54  ld.w 0x8[sp],r28
ram:00079b58  addi 0x10,sp,sp
ram:00079b5c  jmp [lp]
*/
