// CFuBase_IsShown @ ram:00090166  (24 bytes)

/* 0 screen, 1 popup */

undefined1 CFuBase_IsShown(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x53);
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x54);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00090166  cmp r0,r7
ram:00090168  bne 0x00090170
ram:0009016a  ld.bu 0x53[r6],r10
ram:0009016e  br 0x00090174
ram:00090170  LAB_ram_00090170: ld.bu 0x54[r6],r10
ram:00090174  LAB_ram_00090174: mov r10,r17
ram:00090176  mov r17,r11
ram:00090178  zxb r11
ram:0009017a  mov r11,r10
ram:0009017c  jmp [lp]
*/
