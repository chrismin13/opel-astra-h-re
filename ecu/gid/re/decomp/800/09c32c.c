// FUN_ram_0009c32c @ ram:0009c32c  (54 bytes)

void FUN_ram_0009c32c(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 0x10) != 0) {
    uVar1 = FUN_ram_0009e864();
    uVar1 = FUN_ram_0009e94c(uVar1);
    FUN_ram_0009c362(param_1,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0009c32c  add -0x8,sp
ram:0009c32e  st.w lp,0x4[sp]
ram:0009c332  st.w r29,0x0[sp]
ram:0009c336  mov r6,r29
ram:0009c338  zxh r7
ram:0009c33a  mov r7,r17
ram:0009c33c  andi 0x10,r17,r16
ram:0009c340  cmp r0,r16
ram:0009c342  be 0x0009c356
ram:0009c344  jarl 0x0009e864,lp
ram:0009c348  mov r10,r6
ram:0009c34a  jarl 0x0009e94c,lp
ram:0009c34e  mov r29,r6
ram:0009c350  mov r10,r7
ram:0009c352  jarl 0x0009c362,lp
ram:0009c356  LAB_ram_0009c356: ld.w 0x4[sp],lp
ram:0009c35a  ld.w 0x0[sp],r29
ram:0009c35e  add 0x8,sp
ram:0009c360  jmp [lp]
*/
