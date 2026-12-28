// did_C1_software_version @ ram:0004006c  (48 bytes)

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
ram:0004006c  add -0x4,sp
ram:0004006e  st.w lp,0x0[sp]
ram:00040072  mov r7,r10
ram:00040074  zxb r9
ram:00040076  mov r9,r17
ram:00040078  cmp r0,r17
ram:0004007a  be 0x00040082
ram:0004007c  movea 0x31,r0,r11
ram:00040080  br 0x00040092
ram:00040082  LAB_ram_00040082: mov r10,r6
ram:00040084  mov 0x8550,r7
ram:0004008a  mov 0xb,r8
ram:0004008c  jarl 0x000aacf8,lp
ram:00040090  mov 0x0,r11
ram:00040092  LAB_ram_00040092: mov r11,r10
ram:00040094  ld.w 0x0[sp],lp
ram:00040098  add 0x4,sp
ram:0004009a  jmp [lp]
*/
