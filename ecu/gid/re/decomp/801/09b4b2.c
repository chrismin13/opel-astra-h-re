// FUN_ram_0009b4b2 @ ram:0009b4b2  (104 bytes)

void FUN_ram_0009b4b2(int param_1,ushort param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_0009f62e();
  bVar1 = FUN_ram_0009f70a(uVar2);
  DAT_ram_01045830 = DAT_ram_01045830 & 0xfe | bVar1 & 1;
  if ((param_2 & 8) != 0) {
    FUN_ram_000120a4(0xb);
  }
  FUN_ram_0009f4a8(param_1 + 0x80,param_2);
  return;
}


/* ---- disassembly ----
ram:0009b4b2  add -0xc,sp
ram:0009b4b4  st.w lp,0x8[sp]
ram:0009b4b8  st.w r28,0x4[sp]
ram:0009b4bc  st.w r29,0x0[sp]
ram:0009b4c0  mov r6,r28
ram:0009b4c2  mov r7,r29
ram:0009b4c4  zxh r29
ram:0009b4c6  jarl 0x0009f62e,lp
ram:0009b4ca  mov r10,r6
ram:0009b4cc  jarl 0x0009f70a,lp
ram:0009b4d0  mov r10,r11
ram:0009b4d2  movhi 0x104,r0,r10
ram:0009b4d6  ld.b 0x5830[r10],r10
ram:0009b4da  movea 0xfe,r0,r18
ram:0009b4de  and r18,r10
ram:0009b4e0  andi 0x1,r11,r11
ram:0009b4e4  or r11,r10
ram:0009b4e6  movhi 0x104,r0,r1
ram:0009b4ea  st.b r10,0x5830[r1]
ram:0009b4ee  mov r29,r17
ram:0009b4f0  andi 0x8,r17,r16
ram:0009b4f4  cmp r0,r16
ram:0009b4f6  be 0x0009b4fe
ram:0009b4f8  mov 0xb,r6
ram:0009b4fa  jarl 0x000120a4,lp
ram:0009b4fe  LAB_ram_0009b4fe: movea 0x80,r28,r6
ram:0009b502  mov r29,r15
ram:0009b504  mov r15,r7
ram:0009b506  jarl 0x0009f4a8,lp
ram:0009b50a  ld.w 0x8[sp],lp
ram:0009b50e  ld.w 0x0[sp],r29
ram:0009b512  ld.w 0x4[sp],r28
ram:0009b516  add 0xc,sp
ram:0009b518  jmp [lp]
*/
