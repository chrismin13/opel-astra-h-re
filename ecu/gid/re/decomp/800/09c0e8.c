// FUN_ram_0009c0e8 @ ram:0009c0e8  (60 bytes)

void FUN_ram_0009c0e8(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 2) != 0) {
    FUN_ram_0009bc02(param_1,0);
    iVar1 = FUN_ram_0009bff8(param_1);
    if (iVar1 == 0) {
      FUN_ram_0009bfd0(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009c0e8  add -0x8,sp
ram:0009c0ea  st.w lp,0x4[sp]
ram:0009c0ee  st.w r29,0x0[sp]
ram:0009c0f2  mov r6,r29
ram:0009c0f4  zxh r7
ram:0009c0f6  mov r7,r17
ram:0009c0f8  andi 0x2,r17,r16
ram:0009c0fc  cmp r0,r16
ram:0009c0fe  be 0x0009c118
ram:0009c100  mov r29,r6
ram:0009c102  mov 0x0,r7
ram:0009c104  jarl 0x0009bc02,lp
ram:0009c108  mov r29,r6
ram:0009c10a  jarl 0x0009bff8,lp
ram:0009c10e  cmp r0,r10
ram:0009c110  bne 0x0009c118
ram:0009c112  mov r29,r6
ram:0009c114  jarl 0x0009bfd0,lp
ram:0009c118  LAB_ram_0009c118: ld.w 0x4[sp],lp
ram:0009c11c  ld.w 0x0[sp],r29
ram:0009c120  add 0x8,sp
ram:0009c122  jmp [lp]
*/
