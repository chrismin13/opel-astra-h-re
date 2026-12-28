// FUN_ram_00085b6e @ ram:00085b6e  (104 bytes)

undefined4 FUN_ram_00085b6e(byte *param_1)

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
    FUN_ram_0002991a(&bStack_d,&cStack_e);
    FUN_ram_00029f4a(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085b6e  add -0x10,sp
ram:00085b70  st.w lp,0xc[sp]
ram:00085b74  st.w r28,0x8[sp]
ram:00085b78  st.w r29,0x4[sp]
ram:00085b7c  mov r6,r28
ram:00085b7e  mov 0x1,r29
ram:00085b80  jarl 0x0008592a,lp
ram:00085b84  mov r10,r6
ram:00085b86  jarl 0x00085b1a,lp
ram:00085b8a  mov r10,r11
ram:00085b8c  cmp r0,r11
ram:00085b8e  be 0x00085bc0
ram:00085b90  movea 0x3,sp,r6
ram:00085b94  movea 0x2,sp,r7
ram:00085b98  jarl 0x0002991a,lp
ram:00085b9c  mov r28,r6
ram:00085b9e  movea 0x2,sp,r7
ram:00085ba2  jarl 0x00029f4a,lp
ram:00085ba6  tst1 0x1,0x0[r28]
ram:00085baa  bne 0x00085bc0
ram:00085bac  movea 0x1,sp,r19
ram:00085bb0  tst1 0x2,0x2[r19]
ram:00085bb4  bne 0x00085bc0
ram:00085bb6  ld.bu 0x2[sp],r17
ram:00085bba  cmp 0x2,r17
ram:00085bbc  bne 0x00085bc0
ram:00085bbe  mov 0x0,r29
ram:00085bc0  LAB_ram_00085bc0: mov r29,r11
ram:00085bc2  mov r11,r10
ram:00085bc4  ld.w 0xc[sp],lp
ram:00085bc8  ld.w 0x4[sp],r29
ram:00085bcc  ld.w 0x8[sp],r28
ram:00085bd0  addi 0x10,sp,sp
ram:00085bd4  jmp [lp]
*/
