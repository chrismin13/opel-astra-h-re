// FUN_ram_00019eb0 @ ram:00019eb0  (80 bytes)

uint FUN_ram_00019eb0(undefined1 *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = DAT_ram_01044fed;
  uVar1 = (uint)DAT_ram_01044fe9;
  FUN_ram_0000a526();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:00019eb0  add -0xc,sp
ram:00019eb2  st.w lp,0x8[sp]
ram:00019eb6  st.w r28,0x4[sp]
ram:00019eba  st.w r29,0x0[sp]
ram:00019ebe  mov r6,r28
ram:00019ec0  mov 0x0,r29
ram:00019ec2  jarl 0x0000a558,lp
ram:00019ec6  movhi 0x104,r0,r17
ram:00019eca  ld.bu 0x4fed[r17],r17
ram:00019ece  st.b r17,0x0[r28]
ram:00019ed2  movhi 0x104,r0,r16
ram:00019ed6  ld.bu 0x4fe9[r16],r16
ram:00019eda  mov r16,r15
ram:00019edc  shl 0x1c,r15
ram:00019ede  shr 0x1f,r15
ram:00019ee0  mov r15,r16
ram:00019ee2  mov r16,r29
ram:00019ee4  jarl 0x0000a526,lp
ram:00019ee8  mov r29,r14
ram:00019eea  mov r14,r11
ram:00019eec  zxb r11
ram:00019eee  mov r11,r10
ram:00019ef0  ld.w 0x8[sp],lp
ram:00019ef4  ld.w 0x0[sp],r29
ram:00019ef8  ld.w 0x4[sp],r28
ram:00019efc  add 0xc,sp
ram:00019efe  jmp [lp]
*/
