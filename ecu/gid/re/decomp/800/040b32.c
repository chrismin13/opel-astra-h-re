// FUN_ram_00040b32 @ ram:00040b32  (70 bytes)

undefined4 FUN_ram_00040b32(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x124,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040b32  add -0x8,sp
ram:00040b34  st.w lp,0x4[sp]
ram:00040b38  st.w r29,0x0[sp]
ram:00040b3c  mov r7,r10
ram:00040b3e  zxb r9
ram:00040b40  mov 0x0,r29
ram:00040b42  mov r9,r17
ram:00040b44  cmp r0,r17
ram:00040b46  be 0x00040b4e
ram:00040b48  movea 0x31,r0,r29
ram:00040b4c  br 0x00040b64
ram:00040b4e  LAB_ram_00040b4e: mov r10,r7
ram:00040b50  movea 0x124,r0,r6
ram:00040b54  mov 0x2,r8
ram:00040b56  jarl 0x0006aa30,lp
ram:00040b5a  mov r10,r11
ram:00040b5c  cmp r0,r11
ram:00040b5e  bne 0x00040b64
ram:00040b60  movea 0x22,r0,r29
ram:00040b64  LAB_ram_00040b64: mov r29,r16
ram:00040b66  mov r16,r11
ram:00040b68  zxb r11
ram:00040b6a  mov r11,r10
ram:00040b6c  ld.w 0x4[sp],lp
ram:00040b70  ld.w 0x0[sp],r29
ram:00040b74  add 0x8,sp
ram:00040b76  jmp [lp]
*/
