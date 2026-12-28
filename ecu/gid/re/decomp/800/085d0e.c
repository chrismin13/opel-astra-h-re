// FUN_ram_00085d0e @ ram:00085d0e  (104 bytes)

undefined4 FUN_ram_00085d0e(byte *param_1)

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
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085d0e  add -0x10,sp
ram:00085d10  st.w lp,0xc[sp]
ram:00085d14  st.w r28,0x8[sp]
ram:00085d18  st.w r29,0x4[sp]
ram:00085d1c  mov r6,r28
ram:00085d1e  mov 0x1,r29
ram:00085d20  jarl 0x0008592a,lp
ram:00085d24  mov r10,r6
ram:00085d26  jarl 0x00085b1a,lp
ram:00085d2a  mov r10,r11
ram:00085d2c  cmp r0,r11
ram:00085d2e  be 0x00085d60
ram:00085d30  movea 0x3,sp,r6
ram:00085d34  movea 0x2,sp,r7
ram:00085d38  jarl 0x0002991a,lp
ram:00085d3c  mov r28,r6
ram:00085d3e  movea 0x2,sp,r7
ram:00085d42  jarl 0x00029f4a,lp
ram:00085d46  tst1 0x1,0x0[r28]
ram:00085d4a  bne 0x00085d60
ram:00085d4c  movea 0x1,sp,r19
ram:00085d50  tst1 0x2,0x2[r19]
ram:00085d54  bne 0x00085d60
ram:00085d56  ld.bu 0x2[sp],r17
ram:00085d5a  cmp 0x3,r17
ram:00085d5c  bne 0x00085d60
ram:00085d5e  mov 0x0,r29
ram:00085d60  LAB_ram_00085d60: mov r29,r11
ram:00085d62  mov r11,r10
ram:00085d64  ld.w 0xc[sp],lp
ram:00085d68  ld.w 0x4[sp],r29
ram:00085d6c  ld.w 0x8[sp],r28
ram:00085d70  addi 0x10,sp,sp
ram:00085d74  jmp [lp]
*/
