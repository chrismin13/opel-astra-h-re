// FUN_ram_0001abdc @ ram:0001abdc  (88 bytes)

byte FUN_ram_0001abdc(byte *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = (byte)(((uint)DAT_ram_0104504c << 0x1c) >> 0x1f);
  bVar1 = DAT_ram_0104504c >> 7;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001abdc  add -0xc,sp
ram:0001abde  st.w lp,0x8[sp]
ram:0001abe2  st.w r28,0x4[sp]
ram:0001abe6  st.w r29,0x0[sp]
ram:0001abea  mov r6,r28
ram:0001abec  mov 0x0,r29
ram:0001abee  jarl 0x0000a558,lp
ram:0001abf2  movhi 0x104,r0,r17
ram:0001abf6  ld.bu 0x504c[r17],r17
ram:0001abfa  mov r17,r16
ram:0001abfc  shl 0x1c,r16
ram:0001abfe  shr 0x1f,r16
ram:0001ac00  mov r16,r17
ram:0001ac02  st.b r17,0x0[r28]
ram:0001ac06  movhi 0x104,r0,r15
ram:0001ac0a  ld.bu 0x504c[r15],r15
ram:0001ac0e  mov r15,r14
ram:0001ac10  shl 0x18,r14
ram:0001ac12  shr 0x1f,r14
ram:0001ac14  mov r14,r15
ram:0001ac16  mov r15,r29
ram:0001ac18  jarl 0x0000a526,lp
ram:0001ac1c  mov r29,r13
ram:0001ac1e  mov r13,r11
ram:0001ac20  zxb r11
ram:0001ac22  mov r11,r10
ram:0001ac24  ld.w 0x8[sp],lp
ram:0001ac28  ld.w 0x0[sp],r29
ram:0001ac2c  ld.w 0x4[sp],r28
ram:0001ac30  add 0xc,sp
ram:0001ac32  jmp [lp]
*/
