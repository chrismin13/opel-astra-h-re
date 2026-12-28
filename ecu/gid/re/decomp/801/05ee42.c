// FUN_ram_0005ee42 @ ram:0005ee42  (110 bytes)

undefined4 FUN_ram_0005ee42(char *param_1,int param_2)

{
  undefined4 auStack_14 [4];
  undefined4 uStack_4;
  
  if (*param_1 == '\0') {
    auStack_14[1] = DAT_ram_000d12f8;
    auStack_14[2] = DAT_ram_000d12fc;
    auStack_14[3] = DAT_ram_000d1300;
    uStack_4 = DAT_ram_000d1304;
  }
  else {
    auStack_14[1] = DAT_ram_000d12e8;
    auStack_14[2] = DAT_ram_000d12ec;
    auStack_14[3] = DAT_ram_000d12f0;
    uStack_4 = DAT_ram_000d12f4;
  }
  return auStack_14[param_2];
}


/* ---- disassembly ----
ram:0005ee42  add -0x10,sp
ram:0005ee44  ld.bu 0x0[r6],r17
ram:0005ee48  shl 0x2,r7
ram:0005ee4a  cmp r0,r17
ram:0005ee4c  be 0x0005ee78
ram:0005ee4e  movhi 0xd,r0,r16
ram:0005ee52  ld.w 0x12e8[r16],r14
ram:0005ee56  movea 0x12e8,r16,r16
ram:0005ee5a  mov sp,r15
ram:0005ee5c  st.w r14,0x0[r15]
ram:0005ee60  ld.w 0x4[r16],r13
ram:0005ee64  st.w r13,0x4[r15]
ram:0005ee68  ld.w 0x8[r16],r12
ram:0005ee6c  mov r15,r17
ram:0005ee6e  st.w r12,0x8[r15]
ram:0005ee72  ld.w 0xc[r16],r11
ram:0005ee76  br 0x0005eea0
ram:0005ee78  LAB_ram_0005ee78: movhi 0xd,r0,r13
ram:0005ee7c  ld.w 0x12f8[r13],r11
ram:0005ee80  mov sp,r15
ram:0005ee82  movea 0x12f8,r13,r13
ram:0005ee86  st.w r11,0x0[r15]
ram:0005ee8a  ld.w 0x4[r13],r10
ram:0005ee8e  st.w r10,0x4[r15]
ram:0005ee92  ld.w 0x8[r13],r17
ram:0005ee96  st.w r17,0x8[r15]
ram:0005ee9a  ld.w 0xc[r13],r11
ram:0005ee9e  mov r15,r17
ram:0005eea0  LAB_ram_0005eea0: st.w r11,0xc[r15]
ram:0005eea4  add r17,r7
ram:0005eea6  ld.w -0x4[r7],r10
ram:0005eeaa  addi 0x10,sp,sp
ram:0005eeae  jmp [lp]
*/
