// did_72_hardware_version @ ram:0003f8ce  (184 bytes)

/* DID 72: EEPROM 0x114 (2 characters), dot and the board index */

undefined4
did_72_hardware_version(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uStack_e;
  undefined1 local_d;
  
  uVar3 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x114,&uStack_e,2);
    if (iVar1 == 0) {
      uVar3 = 0x22;
    }
    *param_2 = uStack_e;
    param_2[1] = local_d;
    param_2[2] = 0x2e;
    uVar2 = board_version();
    param_2[3] = (char)((uVar2 / 10) % 10) + '0';
    param_2[4] = (char)((int)uVar2 % 10) + '0';
  }
  else {
    uVar3 = 0x31;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003f8ce  add -0x10,sp
ram:0003f8d0  st.w lp,0xc[sp]
ram:0003f8d4  st.w r28,0x8[sp]
ram:0003f8d8  st.w r29,0x4[sp]
ram:0003f8dc  mov r7,r29
ram:0003f8de  zxb r9
ram:0003f8e0  mov 0x0,r28
ram:0003f8e2  mov r9,r17
ram:0003f8e4  cmp r0,r17
ram:0003f8e6  be 0x0003f8ee
ram:0003f8e8  movea 0x31,r0,r28
ram:0003f8ec  br 0x0003f96c
ram:0003f8ee  LAB_ram_0003f8ee: movea 0x114,r0,r6
ram:0003f8f2  movea 0x2,sp,r7
ram:0003f8f6  mov 0x2,r8
ram:0003f8f8  jarl 0x00069348,lp
ram:0003f8fc  cmp r0,r10
ram:0003f8fe  bne 0x0003f904
ram:0003f900  movea 0x22,r0,r28
ram:0003f904  LAB_ram_0003f904: ld.bu 0x2[sp],r16
ram:0003f908  st.b r16,0x0[r29]
ram:0003f90c  addi 0x1,r29,r15
ram:0003f910  movea 0x2,sp,r13
ram:0003f914  addi 0x1,r13,r14
ram:0003f918  ld.bu 0x0[r14],r12
ram:0003f91c  st.b r12,0x0[r15]
ram:0003f920  addi 0x2,r29,r11
ram:0003f924  movea 0x2e,r0,r10
ram:0003f928  st.b r10,0x0[r11]
ram:0003f92c  jarl 0x000a2f7c,lp
ram:0003f930  mov r10,r11
ram:0003f932  mov r11,r9
ram:0003f934  addi 0x3,r29,r17
ram:0003f938  mov 0xa,r15
ram:0003f93a  mov r9,r14
ram:0003f93c  divh r15,r14
ram:0003f93e  mov r14,r16
ram:0003f940  mov 0xa,r12
ram:0003f942  mov r16,r11
ram:0003f944  divh r12,r11,r13
ram:0003f948  addi 0x30,r13,r10
ram:0003f94c  mov r10,r16
ram:0003f94e  zxb r16
ram:0003f950  st.b r16,0x0[r17]
ram:0003f954  addi 0x4,r29,r15
ram:0003f958  mov 0xa,r13
ram:0003f95a  mov r9,r12
ram:0003f95c  divh r13,r12,r14
ram:0003f960  addi 0x30,r14,r11
ram:0003f964  mov r11,r10
ram:0003f966  zxb r10
ram:0003f968  st.b r10,0x0[r15]
ram:0003f96c  LAB_ram_0003f96c: mov r28,r17
ram:0003f96e  mov r17,r11
ram:0003f970  zxb r11
ram:0003f972  mov r11,r10
ram:0003f974  ld.w 0xc[sp],lp
ram:0003f978  ld.w 0x4[sp],r29
ram:0003f97c  ld.w 0x8[sp],r28
ram:0003f980  addi 0x10,sp,sp
ram:0003f984  jmp [lp]
*/
