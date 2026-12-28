// FUN_ram_0007df52 @ ram:0007df52  (78 bytes)

void FUN_ram_0007df52(undefined4 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &DAT_ram_000d56c8;
  FUN_ram_000b5324(auStack_10,1);
  puStack_c = &DAT_ram_000d510c;
  uVar1 = FUN_ram_0007b906(auStack_10);
  *param_2 = (short)(uVar1 / 1000);
  return;
}


/* ---- disassembly ----
ram:0007df52  add -0x10,sp
ram:0007df54  st.w lp,0xc[sp]
ram:0007df58  st.w r29,0x8[sp]
ram:0007df5c  mov r7,r29
ram:0007df5e  mov 0xd56c8,r17
ram:0007df64  st.w r17,0x4[sp]
ram:0007df68  movea 0x0,sp,r6
ram:0007df6c  mov 0x1,r7
ram:0007df6e  jarl 0x000b5324,lp
ram:0007df72  mov 0xd510c,r16
ram:0007df78  st.w r16,0x4[sp]
ram:0007df7c  movea 0x0,sp,r6
ram:0007df80  jarl 0x0007b906,lp
ram:0007df84  movea 0x3e8,r0,r11
ram:0007df88  divu r11,r10,r0
ram:0007df8c  zxh r10
ram:0007df8e  st.h r10,0x0[r29]
ram:0007df92  ld.w 0xc[sp],lp
ram:0007df96  ld.w 0x8[sp],r29
ram:0007df9a  addi 0x10,sp,sp
ram:0007df9e  jmp [lp]
*/
