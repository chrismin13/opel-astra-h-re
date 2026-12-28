// FUN_ram_0009dcf2 @ ram:0009dcf2  (60 bytes)

void FUN_ram_0009dcf2(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 1) != 0) {
    uVar1 = FUN_ram_0009f62e();
    uVar1 = FUN_ram_0009f6ee(uVar1);
    FUN_ram_0008d1a0(param_1 + 0xe0,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0009dcf2  add -0x8,sp
ram:0009dcf4  st.w lp,0x4[sp]
ram:0009dcf8  st.w r29,0x0[sp]
ram:0009dcfc  mov r6,r29
ram:0009dcfe  zxh r7
ram:0009dd00  mov r7,r17
ram:0009dd02  andi 0x1,r17,r16
ram:0009dd06  cmp r0,r16
ram:0009dd08  be 0x0009dd22
ram:0009dd0a  jarl 0x0009f62e,lp
ram:0009dd0e  mov r10,r6
ram:0009dd10  jarl 0x0009f6ee,lp
ram:0009dd14  movea 0xe0,r29,r6
ram:0009dd18  mov r10,r15
ram:0009dd1a  mov r15,r14
ram:0009dd1c  mov r14,r7
ram:0009dd1e  jarl 0x0008d1a0,lp
ram:0009dd22  LAB_ram_0009dd22: ld.w 0x4[sp],lp
ram:0009dd26  ld.w 0x0[sp],r29
ram:0009dd2a  add 0x8,sp
ram:0009dd2c  jmp [lp]
*/
