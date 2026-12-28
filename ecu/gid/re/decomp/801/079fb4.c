// FUN_ram_00079fb4 @ ram:00079fb4  (96 bytes)

bool FUN_ram_00079fb4(undefined4 param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  byte bStack_d;
  
  bStack_d = 0;
  iVar1 = eeprom_read(param_2,&bStack_d,1);
  return iVar1 != 2 || (param_3 & bStack_d) != 0;
}


/* ---- disassembly ----
ram:00079fb4  add -0x10,sp
ram:00079fb6  st.w lp,0xc[sp]
ram:00079fba  st.w r28,0x8[sp]
ram:00079fbe  st.w r29,0x4[sp]
ram:00079fc2  mov r7,r10
ram:00079fc4  zxh r10
ram:00079fc6  mov r8,r29
ram:00079fc8  zxb r29
ram:00079fca  st.b r0,0x3[sp]
ram:00079fce  mov 0x1,r28
ram:00079fd0  mov r10,r17
ram:00079fd2  mov r17,r6
ram:00079fd4  movea 0x3,sp,r7
ram:00079fd8  mov 0x1,r8
ram:00079fda  jarl 0x0006aab0,lp
ram:00079fde  mov r10,r11
ram:00079fe0  cmp 0x2,r11
ram:00079fe2  bne 0x00079ffa
ram:00079fe4  ld.bu 0x3[sp],r16
ram:00079fe8  mov r29,r15
ram:00079fea  mov r15,r14
ram:00079fec  and r16,r14
ram:00079fee  cmp r0,r14
ram:00079ff0  be 0x00079ff6
ram:00079ff2  mov 0x1,r11
ram:00079ff4  br 0x00079ff8
ram:00079ff6  LAB_ram_00079ff6: mov 0x0,r11
ram:00079ff8  LAB_ram_00079ff8: mov r11,r28
ram:00079ffa  LAB_ram_00079ffa: mov r28,r13
ram:00079ffc  mov r13,r11
ram:00079ffe  zxb r11
ram:0007a000  mov r11,r10
ram:0007a002  ld.w 0xc[sp],lp
ram:0007a006  ld.w 0x4[sp],r29
ram:0007a00a  ld.w 0x8[sp],r28
ram:0007a00e  addi 0x10,sp,sp
ram:0007a012  jmp [lp]
*/
