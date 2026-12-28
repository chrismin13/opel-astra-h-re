// FUN_ram_0001e680 @ ram:0001e680  (44 bytes)

void FUN_ram_0001e680(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  do {
    FUN_ram_0001e6ac(uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  return;
}


/* ---- disassembly ----
ram:0001e680  add -0x8,sp
ram:0001e682  st.w lp,0x4[sp]
ram:0001e686  st.w r29,0x0[sp]
ram:0001e68a  mov 0x0,r29
ram:0001e68c  LAB_ram_0001e68c: mov r29,r17
ram:0001e68e  mov r17,r6
ram:0001e690  jarl 0x0001e6ac,lp
ram:0001e694  add 0x1,r29
ram:0001e696  zxh r29
ram:0001e698  mov r29,r16
ram:0001e69a  addi -0x20,r16,r0
ram:0001e69e  bnc 0x0001e68c
ram:0001e6a0  ld.w 0x4[sp],lp
ram:0001e6a4  ld.w 0x0[sp],r29
ram:0001e6a8  add 0x8,sp
ram:0001e6aa  jmp [lp]
*/
