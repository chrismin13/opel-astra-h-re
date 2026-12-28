// FUN_ram_00085e46 @ ram:00085e46  (104 bytes)

undefined4 FUN_ram_00085e46(byte *param_1)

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
    FUN_ram_00029d0a(&bStack_d,&cStack_e);
    FUN_ram_0002a238(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085e46  add -0x10,sp
ram:00085e48  st.w lp,0xc[sp]
ram:00085e4c  st.w r28,0x8[sp]
ram:00085e50  st.w r29,0x4[sp]
ram:00085e54  mov r6,r28
ram:00085e56  mov 0x1,r29
ram:00085e58  jarl 0x0008592a,lp
ram:00085e5c  mov r10,r6
ram:00085e5e  jarl 0x00085b1a,lp
ram:00085e62  mov r10,r11
ram:00085e64  cmp r0,r11
ram:00085e66  be 0x00085e98
ram:00085e68  movea 0x3,sp,r6
ram:00085e6c  movea 0x2,sp,r7
ram:00085e70  jarl 0x00029d0a,lp
ram:00085e74  mov r28,r6
ram:00085e76  movea 0x2,sp,r7
ram:00085e7a  jarl 0x0002a238,lp
ram:00085e7e  tst1 0x1,0x0[r28]
ram:00085e82  bne 0x00085e98
ram:00085e84  movea 0x1,sp,r19
ram:00085e88  tst1 0x2,0x2[r19]
ram:00085e8c  bne 0x00085e98
ram:00085e8e  ld.bu 0x2[sp],r17
ram:00085e92  cmp 0x3,r17
ram:00085e94  bne 0x00085e98
ram:00085e96  mov 0x0,r29
ram:00085e98  LAB_ram_00085e98: mov r29,r11
ram:00085e9a  mov r11,r10
ram:00085e9c  ld.w 0xc[sp],lp
ram:00085ea0  ld.w 0x4[sp],r29
ram:00085ea4  ld.w 0x8[sp],r28
ram:00085ea8  addi 0x10,sp,sp
ram:00085eac  jmp [lp]
*/
