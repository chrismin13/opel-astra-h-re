// did_73_eeprom_0 @ ram:0003fa02  (156 bytes)

/* DID 73: EEPROM 0-4 with a space */

undefined4 did_73_eeprom_0(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(1,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(2,param_2 + 2,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_read(3,param_2 + 4,1), iVar1 == 0 ||
        (iVar1 = eeprom_read(4,param_2 + 5,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
    else {
      *(undefined1 *)(param_2 + 3) = 0x20;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fa02  add -0x8,sp
ram:0003fa04  st.w lp,0x4[sp]
ram:0003fa08  st.w r29,0x0[sp]
ram:0003fa0c  mov r7,r29
ram:0003fa0e  zxb r9
ram:0003fa10  mov r9,r17
ram:0003fa12  cmp r0,r17
ram:0003fa14  be 0x0003fa1c
ram:0003fa16  movea 0x31,r0,r11
ram:0003fa1a  br 0x0003fa90
ram:0003fa1c  LAB_ram_0003fa1c: mov r29,r7
ram:0003fa1e  mov 0x0,r6
ram:0003fa20  mov 0x1,r8
ram:0003fa22  jarl 0x000694b0,lp
ram:0003fa26  mov r10,r11
ram:0003fa28  cmp r0,r11
ram:0003fa2a  be 0x0003fa7c
ram:0003fa2c  addi 0x1,r29,r16
ram:0003fa30  mov r16,r7
ram:0003fa32  mov 0x1,r6
ram:0003fa34  mov 0x1,r8
ram:0003fa36  jarl 0x000694b0,lp
ram:0003fa3a  mov r10,r11
ram:0003fa3c  cmp r0,r11
ram:0003fa3e  be 0x0003fa7c
ram:0003fa40  addi 0x2,r29,r15
ram:0003fa44  mov r15,r7
ram:0003fa46  mov 0x2,r6
ram:0003fa48  mov 0x1,r8
ram:0003fa4a  jarl 0x000694b0,lp
ram:0003fa4e  mov r10,r11
ram:0003fa50  cmp r0,r11
ram:0003fa52  be 0x0003fa7c
ram:0003fa54  addi 0x4,r29,r14
ram:0003fa58  mov r14,r7
ram:0003fa5a  mov 0x3,r6
ram:0003fa5c  mov 0x1,r8
ram:0003fa5e  jarl 0x000694b0,lp
ram:0003fa62  mov r10,r11
ram:0003fa64  cmp r0,r11
ram:0003fa66  be 0x0003fa7c
ram:0003fa68  addi 0x5,r29,r13
ram:0003fa6c  mov r13,r7
ram:0003fa6e  mov 0x4,r6
ram:0003fa70  mov 0x1,r8
ram:0003fa72  jarl 0x000694b0,lp
ram:0003fa76  mov r10,r11
ram:0003fa78  cmp r0,r11
ram:0003fa7a  bne 0x0003fa82
ram:0003fa7c  LAB_ram_0003fa7c: movea 0x22,r0,r11
ram:0003fa80  br 0x0003fa90
ram:0003fa82  LAB_ram_0003fa82: addi 0x3,r29,r12
ram:0003fa86  movea 0x20,r0,r11
ram:0003fa8a  st.b r11,0x0[r12]
ram:0003fa8e  mov 0x0,r11
ram:0003fa90  LAB_ram_0003fa90: mov r11,r10
ram:0003fa92  ld.w 0x4[sp],lp
ram:0003fa96  ld.w 0x0[sp],r29
ram:0003fa9a  add 0x8,sp
ram:0003fa9c  jmp [lp]
*/
