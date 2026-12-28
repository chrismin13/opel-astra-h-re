// FUN_ram_0007e3f4 @ ram:0007e3f4  (78 bytes)

void FUN_ram_0007e3f4(undefined4 param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 auStack_10 [4];
  undefined *puStack_c;
  
  puStack_c = &DAT_ram_000d6804;
  FUN_ram_000b61e4(auStack_10,1);
  puStack_c = &DAT_ram_000d6248;
  uVar1 = FUN_ram_0007bda8(auStack_10);
  *param_2 = (short)(uVar1 / 1000);
  return;
}


/* ---- disassembly ----
ram:0007e3f4  add -0x10,sp
ram:0007e3f6  st.w lp,0xc[sp]
ram:0007e3fa  st.w r29,0x8[sp]
ram:0007e3fe  mov r7,r29
ram:0007e400  mov 0xd6804,r17
ram:0007e406  st.w r17,0x4[sp]
ram:0007e40a  movea 0x0,sp,r6
ram:0007e40e  mov 0x1,r7
ram:0007e410  jarl 0x000b61e4,lp
ram:0007e414  mov 0xd6248,r16
ram:0007e41a  st.w r16,0x4[sp]
ram:0007e41e  movea 0x0,sp,r6
ram:0007e422  jarl 0x0007bda8,lp
ram:0007e426  movea 0x3e8,r0,r11
ram:0007e42a  divu r11,r10,r0
ram:0007e42e  zxh r10
ram:0007e430  st.h r10,0x0[r29]
ram:0007e434  ld.w 0xc[sp],lp
ram:0007e438  ld.w 0x8[sp],r29
ram:0007e43c  addi 0x10,sp,sp
ram:0007e440  jmp [lp]
*/
