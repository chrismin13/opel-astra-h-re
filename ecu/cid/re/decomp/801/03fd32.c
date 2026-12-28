// did_97_name @ ram:0003fd32  (48 bytes)

/* DID: 13 characters at 859C */

undefined4 did_97_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,s_CID_GID_Delta_ram_0000859c,0xd);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fd32  add -0x4,sp
ram:0003fd34  st.w lp,0x0[sp]
ram:0003fd38  mov r7,r10
ram:0003fd3a  zxb r9
ram:0003fd3c  mov r9,r17
ram:0003fd3e  cmp r0,r17
ram:0003fd40  be 0x0003fd48
ram:0003fd42  movea 0x31,r0,r11
ram:0003fd46  br 0x0003fd58
ram:0003fd48  LAB_ram_0003fd48: mov r10,r6
ram:0003fd4a  mov 0x859c,r7
ram:0003fd50  mov 0xd,r8
ram:0003fd52  jarl 0x000aacf8,lp
ram:0003fd56  mov 0x0,r11
ram:0003fd58  LAB_ram_0003fd58: mov r11,r10
ram:0003fd5a  ld.w 0x0[sp],lp
ram:0003fd5e  add 0x4,sp
ram:0003fd60  jmp [lp]
*/
