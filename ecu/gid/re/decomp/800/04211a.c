// FUN_ram_0004211a @ ram:0004211a  (156 bytes)

undefined4 FUN_ram_0004211a(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
ram:0004211a  add -0x8,sp
ram:0004211c  st.w lp,0x4[sp]
ram:00042120  st.w r29,0x0[sp]
ram:00042124  mov r7,r29
ram:00042126  zxb r9
ram:00042128  mov r9,r17
ram:0004212a  cmp r0,r17
ram:0004212c  be 0x00042134
ram:0004212e  movea 0x31,r0,r11
ram:00042132  br 0x000421a8
ram:00042134  LAB_ram_00042134: mov r29,r7
ram:00042136  mov 0x0,r6
ram:00042138  mov 0x1,r8
ram:0004213a  jarl 0x0006aa30,lp
ram:0004213e  mov r10,r11
ram:00042140  cmp r0,r11
ram:00042142  be 0x00042194
ram:00042144  addi 0x1,r29,r16
ram:00042148  mov r16,r7
ram:0004214a  mov 0x1,r6
ram:0004214c  mov 0x1,r8
ram:0004214e  jarl 0x0006aa30,lp
ram:00042152  mov r10,r11
ram:00042154  cmp r0,r11
ram:00042156  be 0x00042194
ram:00042158  addi 0x2,r29,r15
ram:0004215c  mov r15,r7
ram:0004215e  mov 0x2,r6
ram:00042160  mov 0x1,r8
ram:00042162  jarl 0x0006aa30,lp
ram:00042166  mov r10,r11
ram:00042168  cmp r0,r11
ram:0004216a  be 0x00042194
ram:0004216c  addi 0x4,r29,r14
ram:00042170  mov r14,r7
ram:00042172  mov 0x3,r6
ram:00042174  mov 0x1,r8
ram:00042176  jarl 0x0006aa30,lp
ram:0004217a  mov r10,r11
ram:0004217c  cmp r0,r11
ram:0004217e  be 0x00042194
ram:00042180  addi 0x5,r29,r13
ram:00042184  mov r13,r7
ram:00042186  mov 0x4,r6
ram:00042188  mov 0x1,r8
ram:0004218a  jarl 0x0006aa30,lp
ram:0004218e  mov r10,r11
ram:00042190  cmp r0,r11
ram:00042192  bne 0x0004219a
ram:00042194  LAB_ram_00042194: movea 0x22,r0,r11
ram:00042198  br 0x000421a8
ram:0004219a  LAB_ram_0004219a: addi 0x3,r29,r12
ram:0004219e  movea 0x20,r0,r11
ram:000421a2  st.b r11,0x0[r12]
ram:000421a6  mov 0x0,r11
ram:000421a8  LAB_ram_000421a8: mov r11,r10
ram:000421aa  ld.w 0x4[sp],lp
ram:000421ae  ld.w 0x0[sp],r29
ram:000421b2  add 0x8,sp
ram:000421b4  jmp [lp]
*/
