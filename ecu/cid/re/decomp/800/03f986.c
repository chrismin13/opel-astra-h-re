// did_73_eeprom_0 @ ram:0003f986  (156 bytes)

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
ram:0003f986  add -0x8,sp
ram:0003f988  st.w lp,0x4[sp]
ram:0003f98c  st.w r29,0x0[sp]
ram:0003f990  mov r7,r29
ram:0003f992  zxb r9
ram:0003f994  mov r9,r17
ram:0003f996  cmp r0,r17
ram:0003f998  be 0x0003f9a0
ram:0003f99a  movea 0x31,r0,r11
ram:0003f99e  br 0x0003fa14
ram:0003f9a0  LAB_ram_0003f9a0: mov r29,r7
ram:0003f9a2  mov 0x0,r6
ram:0003f9a4  mov 0x1,r8
ram:0003f9a6  jarl 0x00069348,lp
ram:0003f9aa  mov r10,r11
ram:0003f9ac  cmp r0,r11
ram:0003f9ae  be 0x0003fa00
ram:0003f9b0  addi 0x1,r29,r16
ram:0003f9b4  mov r16,r7
ram:0003f9b6  mov 0x1,r6
ram:0003f9b8  mov 0x1,r8
ram:0003f9ba  jarl 0x00069348,lp
ram:0003f9be  mov r10,r11
ram:0003f9c0  cmp r0,r11
ram:0003f9c2  be 0x0003fa00
ram:0003f9c4  addi 0x2,r29,r15
ram:0003f9c8  mov r15,r7
ram:0003f9ca  mov 0x2,r6
ram:0003f9cc  mov 0x1,r8
ram:0003f9ce  jarl 0x00069348,lp
ram:0003f9d2  mov r10,r11
ram:0003f9d4  cmp r0,r11
ram:0003f9d6  be 0x0003fa00
ram:0003f9d8  addi 0x4,r29,r14
ram:0003f9dc  mov r14,r7
ram:0003f9de  mov 0x3,r6
ram:0003f9e0  mov 0x1,r8
ram:0003f9e2  jarl 0x00069348,lp
ram:0003f9e6  mov r10,r11
ram:0003f9e8  cmp r0,r11
ram:0003f9ea  be 0x0003fa00
ram:0003f9ec  addi 0x5,r29,r13
ram:0003f9f0  mov r13,r7
ram:0003f9f2  mov 0x4,r6
ram:0003f9f4  mov 0x1,r8
ram:0003f9f6  jarl 0x00069348,lp
ram:0003f9fa  mov r10,r11
ram:0003f9fc  cmp r0,r11
ram:0003f9fe  bne 0x0003fa06
ram:0003fa00  LAB_ram_0003fa00: movea 0x22,r0,r11
ram:0003fa04  br 0x0003fa14
ram:0003fa06  LAB_ram_0003fa06: addi 0x3,r29,r12
ram:0003fa0a  movea 0x20,r0,r11
ram:0003fa0e  st.b r11,0x0[r12]
ram:0003fa12  mov 0x0,r11
ram:0003fa14  LAB_ram_0003fa14: mov r11,r10
ram:0003fa16  ld.w 0x4[sp],lp
ram:0003fa1a  ld.w 0x0[sp],r29
ram:0003fa1e  add 0x8,sp
ram:0003fa20  jmp [lp]
*/
