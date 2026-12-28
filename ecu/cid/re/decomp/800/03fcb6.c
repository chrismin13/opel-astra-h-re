// did_97_name @ ram:0003fcb6  (48 bytes)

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
ram:0003fcb6  add -0x4,sp
ram:0003fcb8  st.w lp,0x0[sp]
ram:0003fcbc  mov r7,r10
ram:0003fcbe  zxb r9
ram:0003fcc0  mov r9,r17
ram:0003fcc2  cmp r0,r17
ram:0003fcc4  be 0x0003fccc
ram:0003fcc6  movea 0x31,r0,r11
ram:0003fcca  br 0x0003fcdc
ram:0003fccc  LAB_ram_0003fccc: mov r10,r6
ram:0003fcce  mov 0x859c,r7
ram:0003fcd4  mov 0xd,r8
ram:0003fcd6  jarl 0x000a9e48,lp
ram:0003fcda  mov 0x0,r11
ram:0003fcdc  LAB_ram_0003fcdc: mov r11,r10
ram:0003fcde  ld.w 0x0[sp],lp
ram:0003fce2  add 0x4,sp
ram:0003fce4  jmp [lp]
*/
