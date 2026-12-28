// FUN_ram_0009c124 @ ram:0009c124  (96 bytes)

undefined1 FUN_ram_0009c124(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (param_2 == -2) {
    FUN_ram_0009bfd0(param_1);
    uVar1 = 1;
  }
  else if ((param_2 != '\x02') && (param_2 != '\x05')) {
    if (param_2 == -1) {
      FUN_ram_0009bfd0(param_1);
    }
    else {
      uVar1 = FUN_ram_0008ebac(param_1,param_2);
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009c124  add -0x8,sp
ram:0009c126  st.w lp,0x4[sp]
ram:0009c12a  st.w r29,0x0[sp]
ram:0009c12e  mov r6,r11
ram:0009c130  mov r7,r10
ram:0009c132  zxb r10
ram:0009c134  mov 0x1,r29
ram:0009c136  mov r10,r17
ram:0009c138  addi -0xfe,r17,r0
ram:0009c13c  bne 0x0009c148
ram:0009c13e  mov r11,r6
ram:0009c140  jarl 0x0009bfd0,lp
ram:0009c144  mov 0x1,r11
ram:0009c146  br 0x0009c176
ram:0009c148  LAB_ram_0009c148: mov r10,r12
ram:0009c14a  cmp 0x2,r12
ram:0009c14c  be 0x0009c170
ram:0009c14e  cmp 0x5,r12
ram:0009c150  be 0x0009c170
ram:0009c152  movea 0xff,r0,r18
ram:0009c156  cmp r18,r12
ram:0009c158  bne 0x0009c162
ram:0009c15a  mov r11,r6
ram:0009c15c  jarl 0x0009bfd0,lp
ram:0009c160  br 0x0009c170
ram:0009c162  LAB_ram_0009c162: mov r11,r6
ram:0009c164  mov r10,r16
ram:0009c166  mov r16,r7
ram:0009c168  jarl 0x0008ebac,lp
ram:0009c16c  mov r10,r11
ram:0009c16e  mov r11,r29
ram:0009c170  LAB_ram_0009c170: mov r29,r15
ram:0009c172  mov r15,r11
ram:0009c174  zxb r11
ram:0009c176  LAB_ram_0009c176: mov r11,r10
ram:0009c178  ld.w 0x4[sp],lp
ram:0009c17c  ld.w 0x0[sp],r29
ram:0009c180  add 0x8,sp
ram:0009c182  jmp [lp]
*/
