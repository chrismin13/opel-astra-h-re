// did_25_limits_9C @ ram:0003f208  (184 bytes)

/* DID 25: EEPROM 0x9C, 0x9B, 0x9D */

undefined4 did_25_limits_9C(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x9c,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x9b,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x9d,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x9c,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0x9b,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_write_check(0x9d,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f208  add -0xc,sp
ram:0003f20a  st.w lp,0x8[sp]
ram:0003f20e  st.w r28,0x4[sp]
ram:0003f212  st.w r29,0x0[sp]
ram:0003f216  mov r7,r29
ram:0003f218  zxb r9
ram:0003f21a  mov 0x0,r28
ram:0003f21c  mov r9,r17
ram:0003f21e  cmp r0,r17
ram:0003f220  be 0x0003f266
ram:0003f222  mov r29,r7
ram:0003f224  movea 0x9c,r0,r6
ram:0003f228  mov 0x1,r8
ram:0003f22a  jarl 0x0006925e,lp
ram:0003f22e  mov r10,r11
ram:0003f230  cmp r0,r11
ram:0003f232  be 0x0003f260
ram:0003f234  addi 0x1,r29,r16
ram:0003f238  mov r16,r7
ram:0003f23a  movea 0x9b,r0,r6
ram:0003f23e  mov 0x1,r8
ram:0003f240  jarl 0x0006925e,lp
ram:0003f244  mov r10,r11
ram:0003f246  cmp r0,r11
ram:0003f248  be 0x0003f260
ram:0003f24a  addi 0x2,r29,r15
ram:0003f24e  mov r15,r7
ram:0003f250  movea 0x9d,r0,r6
ram:0003f254  mov 0x1,r8
ram:0003f256  jarl 0x0006925e,lp
ram:0003f25a  mov r10,r11
ram:0003f25c  cmp r0,r11
ram:0003f25e  bne 0x0003f2a8
ram:0003f260  LAB_ram_0003f260: movea 0x22,r0,r28
ram:0003f264  br 0x0003f2a8
ram:0003f266  LAB_ram_0003f266: mov r29,r7
ram:0003f268  movea 0x9c,r0,r6
ram:0003f26c  mov 0x1,r8
ram:0003f26e  jarl 0x000694b0,lp
ram:0003f272  mov r10,r11
ram:0003f274  cmp r0,r11
ram:0003f276  be 0x0003f2a4
ram:0003f278  addi 0x1,r29,r14
ram:0003f27c  mov r14,r7
ram:0003f27e  movea 0x9b,r0,r6
ram:0003f282  mov 0x1,r8
ram:0003f284  jarl 0x000694b0,lp
ram:0003f288  mov r10,r11
ram:0003f28a  cmp r0,r11
ram:0003f28c  be 0x0003f2a4
ram:0003f28e  addi 0x2,r29,r13
ram:0003f292  mov r13,r7
ram:0003f294  movea 0x9d,r0,r6
ram:0003f298  mov 0x1,r8
ram:0003f29a  jarl 0x000694b0,lp
ram:0003f29e  mov r10,r11
ram:0003f2a0  cmp r0,r11
ram:0003f2a2  bne 0x0003f2a8
ram:0003f2a4  LAB_ram_0003f2a4: movea 0x22,r0,r28
ram:0003f2a8  LAB_ram_0003f2a8: mov r28,r12
ram:0003f2aa  mov r12,r11
ram:0003f2ac  zxb r11
ram:0003f2ae  mov r11,r10
ram:0003f2b0  ld.w 0x8[sp],lp
ram:0003f2b4  ld.w 0x0[sp],r29
ram:0003f2b8  ld.w 0x4[sp],r28
ram:0003f2bc  add 0xc,sp
ram:0003f2be  jmp [lp]
*/
