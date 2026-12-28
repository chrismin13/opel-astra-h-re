// did_95_supplier_id @ ram:0003fd02  (48 bytes)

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
ram:0003fd02  add -0x4,sp
ram:0003fd04  st.w lp,0x0[sp]
ram:0003fd08  mov r7,r10
ram:0003fd0a  zxb r9
ram:0003fd0c  mov r9,r17
ram:0003fd0e  cmp r0,r17
ram:0003fd10  be 0x0003fd18
ram:0003fd12  movea 0x31,r0,r11
ram:0003fd16  br 0x0003fd28
ram:0003fd18  LAB_ram_0003fd18: mov r10,r6
ram:0003fd1a  mov 0x8598,r7
ram:0003fd20  mov 0x2,r8
ram:0003fd22  jarl 0x000aacf8,lp
ram:0003fd26  mov 0x0,r11
ram:0003fd28  LAB_ram_0003fd28: mov r11,r10
ram:0003fd2a  ld.w 0x0[sp],lp
ram:0003fd2e  add 0x4,sp
ram:0003fd30  jmp [lp]
*/
