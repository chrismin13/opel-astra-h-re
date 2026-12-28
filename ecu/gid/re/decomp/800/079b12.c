// FUN_ram_00079b12 @ ram:00079b12  (96 bytes)

bool FUN_ram_00079b12(undefined4 param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  byte bStack_d;
  
  bStack_d = 0;
  iVar1 = eeprom_read(param_2,&bStack_d,1);
  return iVar1 != 2 || (param_3 & bStack_d) != 0;
}


/* ---- disassembly ----
ram:00079b12  add -0x10,sp
ram:00079b14  st.w lp,0xc[sp]
ram:00079b18  st.w r28,0x8[sp]
ram:00079b1c  st.w r29,0x4[sp]
ram:00079b20  mov r7,r10
ram:00079b22  zxh r10
ram:00079b24  mov r8,r29
ram:00079b26  zxb r29
ram:00079b28  st.b r0,0x3[sp]
ram:00079b2c  mov 0x1,r28
ram:00079b2e  mov r10,r17
ram:00079b30  mov r17,r6
ram:00079b32  movea 0x3,sp,r7
ram:00079b36  mov 0x1,r8
ram:00079b38  jarl 0x0006aa30,lp
ram:00079b3c  mov r10,r11
ram:00079b3e  cmp 0x2,r11
ram:00079b40  bne 0x00079b58
ram:00079b42  ld.bu 0x3[sp],r16
ram:00079b46  mov r29,r15
ram:00079b48  mov r15,r14
ram:00079b4a  and r16,r14
ram:00079b4c  cmp r0,r14
ram:00079b4e  be 0x00079b54
ram:00079b50  mov 0x1,r11
ram:00079b52  br 0x00079b56
ram:00079b54  LAB_ram_00079b54: mov 0x0,r11
ram:00079b56  LAB_ram_00079b56: mov r11,r28
ram:00079b58  LAB_ram_00079b58: mov r28,r13
ram:00079b5a  mov r13,r11
ram:00079b5c  zxb r11
ram:00079b5e  mov r11,r10
ram:00079b60  ld.w 0xc[sp],lp
ram:00079b64  ld.w 0x4[sp],r29
ram:00079b68  ld.w 0x8[sp],r28
ram:00079b6c  addi 0x10,sp,sp
ram:00079b70  jmp [lp]
*/
