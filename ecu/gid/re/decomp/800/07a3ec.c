// FUN_ram_0007a3ec @ ram:0007a3ec  (72 bytes)

undefined4 FUN_ram_0007a3ec(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 4),0x100);
    FUN_ram_0008e186(*(undefined4 *)(param_1 + 4),0);
  }
  else {
    uVar1 = FUN_ram_000732d2();
    FuBC_request_main_page(uVar1);
  }
  return 1;
}


/* ---- disassembly ----
ram:0007a3ec  add -0x8,sp
ram:0007a3ee  st.w lp,0x4[sp]
ram:0007a3f2  st.w r29,0x0[sp]
ram:0007a3f6  mov r6,r29
ram:0007a3f8  zxb r7
ram:0007a3fa  mov r7,r17
ram:0007a3fc  cmp r0,r17
ram:0007a3fe  bne 0x0007a41a
ram:0007a400  ld.w 0x4[r29],r6
ram:0007a404  movea 0x100,r0,r7
ram:0007a408  jarl 0x0008ddc2,lp
ram:0007a40c  ld.w 0x4[r29],r6
ram:0007a410  mov 0x0,r7
ram:0007a412  jarl 0x0008e186,lp
ram:0007a416  mov 0x1,r11
ram:0007a418  br 0x0007a426
ram:0007a41a  LAB_ram_0007a41a: jarl 0x000732d2,lp
ram:0007a41e  mov r10,r6
ram:0007a420  jarl 0x0007472a,lp
ram:0007a424  mov 0x1,r11
ram:0007a426  LAB_ram_0007a426: mov r11,r10
ram:0007a428  ld.w 0x4[sp],lp
ram:0007a42c  ld.w 0x0[sp],r29
ram:0007a430  add 0x8,sp
ram:0007a432  jmp [lp]
*/
