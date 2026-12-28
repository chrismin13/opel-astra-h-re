// FUN_ram_00085bd6 @ ram:00085bd6  (104 bytes)

undefined4 FUN_ram_00085bd6(byte *param_1)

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
    FUN_ram_00029bba(&bStack_d,&cStack_e);
    FUN_ram_0002a146(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085bd6  add -0x10,sp
ram:00085bd8  st.w lp,0xc[sp]
ram:00085bdc  st.w r28,0x8[sp]
ram:00085be0  st.w r29,0x4[sp]
ram:00085be4  mov r6,r28
ram:00085be6  mov 0x1,r29
ram:00085be8  jarl 0x0008592a,lp
ram:00085bec  mov r10,r6
ram:00085bee  jarl 0x00085b1a,lp
ram:00085bf2  mov r10,r11
ram:00085bf4  cmp r0,r11
ram:00085bf6  be 0x00085c28
ram:00085bf8  movea 0x3,sp,r6
ram:00085bfc  movea 0x2,sp,r7
ram:00085c00  jarl 0x00029bba,lp
ram:00085c04  mov r28,r6
ram:00085c06  movea 0x2,sp,r7
ram:00085c0a  jarl 0x0002a146,lp
ram:00085c0e  tst1 0x1,0x0[r28]
ram:00085c12  bne 0x00085c28
ram:00085c14  movea 0x1,sp,r19
ram:00085c18  tst1 0x2,0x2[r19]
ram:00085c1c  bne 0x00085c28
ram:00085c1e  ld.bu 0x2[sp],r17
ram:00085c22  cmp 0x2,r17
ram:00085c24  bne 0x00085c28
ram:00085c26  mov 0x0,r29
ram:00085c28  LAB_ram_00085c28: mov r29,r11
ram:00085c2a  mov r11,r10
ram:00085c2c  ld.w 0xc[sp],lp
ram:00085c30  ld.w 0x4[sp],r29
ram:00085c34  ld.w 0x8[sp],r28
ram:00085c38  addi 0x10,sp,sp
ram:00085c3c  jmp [lp]
*/
