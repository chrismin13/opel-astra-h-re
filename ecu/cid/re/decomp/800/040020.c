// did_C2_software_text @ ram:00040020  (50 bytes)

/* DID C2: 5 characters at pointer 1000278 */

undefined4
did_C2_software_text(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,DAT_ram_01080278,5);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040020  add -0x4,sp
ram:00040022  st.w lp,0x0[sp]
ram:00040026  mov r7,r10
ram:00040028  zxb r9
ram:0004002a  mov r9,r17
ram:0004002c  cmp r0,r17
ram:0004002e  be 0x00040036
ram:00040030  movea 0x31,r0,r11
ram:00040034  br 0x00040048
ram:00040036  LAB_ram_00040036: mov r10,r6
ram:00040038  movhi 0x108,r0,r7
ram:0004003c  ld.w 0x278[r7],r7
ram:00040040  mov 0x5,r8
ram:00040042  jarl 0x000a9e48,lp
ram:00040046  mov 0x0,r11
ram:00040048  LAB_ram_00040048: mov r11,r10
ram:0004004a  ld.w 0x0[sp],lp
ram:0004004e  add 0x4,sp
ram:00040050  jmp [lp]
*/
