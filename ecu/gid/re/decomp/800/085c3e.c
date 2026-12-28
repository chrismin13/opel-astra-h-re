// FUN_ram_00085c3e @ ram:00085c3e  (104 bytes)

undefined4 FUN_ram_00085c3e(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_0008592a();
  iVar2 = FUN_ram_00085b1a(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029a6a(&bStack_d,&cStack_e);
    FUN_ram_0002a048(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085c3e  add -0x10,sp
ram:00085c40  st.w lp,0xc[sp]
ram:00085c44  st.w r28,0x8[sp]
ram:00085c48  st.w r29,0x4[sp]
ram:00085c4c  mov r6,r28
ram:00085c4e  mov 0x1,r29
ram:00085c50  jarl 0x0008592a,lp
ram:00085c54  mov r10,r6
ram:00085c56  jarl 0x00085b1a,lp
ram:00085c5a  mov r10,r11
ram:00085c5c  cmp r0,r11
ram:00085c5e  be 0x00085c90
ram:00085c60  movea 0x3,sp,r6
ram:00085c64  movea 0x2,sp,r7
ram:00085c68  jarl 0x00029a6a,lp
ram:00085c6c  mov r28,r6
ram:00085c6e  movea 0x2,sp,r7
ram:00085c72  jarl 0x0002a048,lp
ram:00085c76  tst1 0x1,0x0[r28]
ram:00085c7a  bne 0x00085c90
ram:00085c7c  movea 0x1,sp,r19
ram:00085c80  tst1 0x2,0x2[r19]
ram:00085c84  bne 0x00085c90
ram:00085c86  ld.bu 0x2[sp],r17
ram:00085c8a  cmp 0x2,r17
ram:00085c8c  bne 0x00085c90
ram:00085c8e  mov 0x0,r29
ram:00085c90  LAB_ram_00085c90: mov r29,r11
ram:00085c92  mov r11,r10
ram:00085c94  ld.w 0xc[sp],lp
ram:00085c98  ld.w 0x4[sp],r29
ram:00085c9c  ld.w 0x8[sp],r28
ram:00085ca0  addi 0x10,sp,sp
ram:00085ca4  jmp [lp]
*/
