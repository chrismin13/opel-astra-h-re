// FUN_ram_0007a88e @ ram:0007a88e  (72 bytes)

undefined4 FUN_ram_0007a88e(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    FUN_ram_0008e788(*(undefined4 *)(param_1 + 4),0x100);
    FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 4),0);
  }
  else {
    uVar1 = FUN_ram_00073590();
    FuBC_request_main_page(uVar1);
  }
  return 1;
}


/* ---- disassembly ----
ram:0007a88e  add -0x8,sp
ram:0007a890  st.w lp,0x4[sp]
ram:0007a894  st.w r29,0x0[sp]
ram:0007a898  mov r6,r29
ram:0007a89a  zxb r7
ram:0007a89c  mov r7,r17
ram:0007a89e  cmp r0,r17
ram:0007a8a0  bne 0x0007a8bc
ram:0007a8a2  ld.w 0x4[r29],r6
ram:0007a8a6  movea 0x100,r0,r7
ram:0007a8aa  jarl 0x0008e788,lp
ram:0007a8ae  ld.w 0x4[r29],r6
ram:0007a8b2  mov 0x0,r7
ram:0007a8b4  jarl 0x0008eb4c,lp
ram:0007a8b8  mov 0x1,r11
ram:0007a8ba  br 0x0007a8c8
ram:0007a8bc  LAB_ram_0007a8bc: jarl 0x00073590,lp
ram:0007a8c0  mov r10,r6
ram:0007a8c2  jarl 0x00074aa2,lp
ram:0007a8c6  mov 0x1,r11
ram:0007a8c8  LAB_ram_0007a8c8: mov r11,r10
ram:0007a8ca  ld.w 0x4[sp],lp
ram:0007a8ce  ld.w 0x0[sp],r29
ram:0007a8d2  add 0x8,sp
ram:0007a8d4  jmp [lp]
*/
