// did_95_supplier_id @ ram:0003fc86  (48 bytes)

/* DID 95: 2 characters at 8598 */

undefined4 did_95_supplier_id(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,&DAT_ram_00008598,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fc86  add -0x4,sp
ram:0003fc88  st.w lp,0x0[sp]
ram:0003fc8c  mov r7,r10
ram:0003fc8e  zxb r9
ram:0003fc90  mov r9,r17
ram:0003fc92  cmp r0,r17
ram:0003fc94  be 0x0003fc9c
ram:0003fc96  movea 0x31,r0,r11
ram:0003fc9a  br 0x0003fcac
ram:0003fc9c  LAB_ram_0003fc9c: mov r10,r6
ram:0003fc9e  mov 0x8598,r7
ram:0003fca4  mov 0x2,r8
ram:0003fca6  jarl 0x000a9e48,lp
ram:0003fcaa  mov 0x0,r11
ram:0003fcac  LAB_ram_0003fcac: mov r11,r10
ram:0003fcae  ld.w 0x0[sp],lp
ram:0003fcb2  add 0x4,sp
ram:0003fcb4  jmp [lp]
*/
