// FUN_ram_0009d0f6 @ ram:0009d0f6  (54 bytes)

void FUN_ram_0009d0f6(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 0x10) != 0) {
    uVar1 = FUN_ram_0009f62e();
    uVar1 = FUN_ram_0009f716(uVar1);
    FUN_ram_0009d12c(param_1,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0009d0f6  add -0x8,sp
ram:0009d0f8  st.w lp,0x4[sp]
ram:0009d0fc  st.w r29,0x0[sp]
ram:0009d100  mov r6,r29
ram:0009d102  zxh r7
ram:0009d104  mov r7,r17
ram:0009d106  andi 0x10,r17,r16
ram:0009d10a  cmp r0,r16
ram:0009d10c  be 0x0009d120
ram:0009d10e  jarl 0x0009f62e,lp
ram:0009d112  mov r10,r6
ram:0009d114  jarl 0x0009f716,lp
ram:0009d118  mov r29,r6
ram:0009d11a  mov r10,r7
ram:0009d11c  jarl 0x0009d12c,lp
ram:0009d120  LAB_ram_0009d120: ld.w 0x4[sp],lp
ram:0009d124  ld.w 0x0[sp],r29
ram:0009d128  add 0x8,sp
ram:0009d12a  jmp [lp]
*/
