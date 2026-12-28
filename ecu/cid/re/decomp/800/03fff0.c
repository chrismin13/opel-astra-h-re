// did_C1_software_version @ ram:0003fff0  (48 bytes)

/* DID C1: 11 characters at 8550 (8.0.0/-----) */

undefined4
did_C1_software_version(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,&DAT_ram_00008550,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fff0  add -0x4,sp
ram:0003fff2  st.w lp,0x0[sp]
ram:0003fff6  mov r7,r10
ram:0003fff8  zxb r9
ram:0003fffa  mov r9,r17
ram:0003fffc  cmp r0,r17
ram:0003fffe  be 0x00040006
ram:00040000  movea 0x31,r0,r11
ram:00040004  br 0x00040016
ram:00040006  LAB_ram_00040006: mov r10,r6
ram:00040008  mov 0x8550,r7
ram:0004000e  mov 0xb,r8
ram:00040010  jarl 0x000a9e48,lp
ram:00040014  mov 0x0,r11
ram:00040016  LAB_ram_00040016: mov r11,r10
ram:00040018  ld.w 0x0[sp],lp
ram:0004001c  add 0x4,sp
ram:0004001e  jmp [lp]
*/
