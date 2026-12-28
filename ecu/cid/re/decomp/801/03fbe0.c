// did_7C_software_name @ ram:0003fbe0  (48 bytes)

/* DID 7C: 11 characters at the pointer 8584 */

undefined4
did_7C_software_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,s_4_2_6_0_____ram_00008584,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fbe0  add -0x4,sp
ram:0003fbe2  st.w lp,0x0[sp]
ram:0003fbe6  mov r7,r10
ram:0003fbe8  zxb r9
ram:0003fbea  mov r9,r17
ram:0003fbec  cmp r0,r17
ram:0003fbee  be 0x0003fbf6
ram:0003fbf0  movea 0x31,r0,r11
ram:0003fbf4  br 0x0003fc06
ram:0003fbf6  LAB_ram_0003fbf6: mov r10,r6
ram:0003fbf8  mov 0x8584,r7
ram:0003fbfe  mov 0xb,r8
ram:0003fc00  jarl 0x000aacf8,lp
ram:0003fc04  mov 0x0,r11
ram:0003fc06  LAB_ram_0003fc06: mov r11,r10
ram:0003fc08  ld.w 0x0[sp],lp
ram:0003fc0c  add 0x4,sp
ram:0003fc0e  jmp [lp]
*/
