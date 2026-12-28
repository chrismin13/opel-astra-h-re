// did_7C_software_name @ ram:0003fb64  (48 bytes)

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
ram:0003fb64  add -0x4,sp
ram:0003fb66  st.w lp,0x0[sp]
ram:0003fb6a  mov r7,r10
ram:0003fb6c  zxb r9
ram:0003fb6e  mov r9,r17
ram:0003fb70  cmp r0,r17
ram:0003fb72  be 0x0003fb7a
ram:0003fb74  movea 0x31,r0,r11
ram:0003fb78  br 0x0003fb8a
ram:0003fb7a  LAB_ram_0003fb7a: mov r10,r6
ram:0003fb7c  mov 0x8584,r7
ram:0003fb82  mov 0xb,r8
ram:0003fb84  jarl 0x000a9e48,lp
ram:0003fb88  mov 0x0,r11
ram:0003fb8a  LAB_ram_0003fb8a: mov r11,r10
ram:0003fb8c  ld.w 0x0[sp],lp
ram:0003fb90  add 0x4,sp
ram:0003fb92  jmp [lp]
*/
