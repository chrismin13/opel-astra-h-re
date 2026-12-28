// FUN_ram_0009a6e8 @ ram:0009a6e8  (104 bytes)

void FUN_ram_0009a6e8(int param_1,ushort param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_0009e864();
  bVar1 = FUN_ram_0009e940(uVar2);
  DAT_ram_01044f08 = DAT_ram_01044f08 & 0xfe | bVar1 & 1;
  if ((param_2 & 8) != 0) {
    FUN_ram_000120a4(0xb);
  }
  FUN_ram_0009e6de(param_1 + 0x80,param_2);
  return;
}


/* ---- disassembly ----
ram:0009a6e8  add -0xc,sp
ram:0009a6ea  st.w lp,0x8[sp]
ram:0009a6ee  st.w r28,0x4[sp]
ram:0009a6f2  st.w r29,0x0[sp]
ram:0009a6f6  mov r6,r28
ram:0009a6f8  mov r7,r29
ram:0009a6fa  zxh r29
ram:0009a6fc  jarl 0x0009e864,lp
ram:0009a700  mov r10,r6
ram:0009a702  jarl 0x0009e940,lp
ram:0009a706  mov r10,r11
ram:0009a708  movhi 0x104,r0,r10
ram:0009a70c  ld.b 0x4f08[r10],r10
ram:0009a710  movea 0xfe,r0,r18
ram:0009a714  and r18,r10
ram:0009a716  andi 0x1,r11,r11
ram:0009a71a  or r11,r10
ram:0009a71c  movhi 0x104,r0,r1
ram:0009a720  st.b r10,0x4f08[r1]
ram:0009a724  mov r29,r17
ram:0009a726  andi 0x8,r17,r16
ram:0009a72a  cmp r0,r16
ram:0009a72c  be 0x0009a734
ram:0009a72e  mov 0xb,r6
ram:0009a730  jarl 0x000120a4,lp
ram:0009a734  LAB_ram_0009a734: movea 0x80,r28,r6
ram:0009a738  mov r29,r15
ram:0009a73a  mov r15,r7
ram:0009a73c  jarl 0x0009e6de,lp
ram:0009a740  ld.w 0x8[sp],lp
ram:0009a744  ld.w 0x0[sp],r29
ram:0009a748  ld.w 0x4[sp],r28
ram:0009a74c  add 0xc,sp
ram:0009a74e  jmp [lp]
*/
