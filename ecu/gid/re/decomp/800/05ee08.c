// FUN_ram_0005ee08 @ ram:0005ee08  (110 bytes)

undefined4 FUN_ram_0005ee08(char *param_1,int param_2)

{
  undefined4 auStack_14 [4];
  undefined4 uStack_4;
  
  if (*param_1 == '\0') {
    auStack_14[1] = DAT_ram_000d02d4;
    auStack_14[2] = DAT_ram_000d02d8;
    auStack_14[3] = DAT_ram_000d02dc;
    uStack_4 = DAT_ram_000d02e0;
  }
  else {
    auStack_14[1] = DAT_ram_000d02c4;
    auStack_14[2] = DAT_ram_000d02c8;
    auStack_14[3] = DAT_ram_000d02cc;
    uStack_4 = DAT_ram_000d02d0;
  }
  return auStack_14[param_2];
}


/* ---- disassembly ----
ram:0005ee08  add -0x10,sp
ram:0005ee0a  ld.bu 0x0[r6],r17
ram:0005ee0e  shl 0x2,r7
ram:0005ee10  cmp r0,r17
ram:0005ee12  be 0x0005ee3e
ram:0005ee14  movhi 0xd,r0,r16
ram:0005ee18  ld.w 0x2c4[r16],r14
ram:0005ee1c  movea 0x2c4,r16,r16
ram:0005ee20  mov sp,r15
ram:0005ee22  st.w r14,0x0[r15]
ram:0005ee26  ld.w 0x4[r16],r13
ram:0005ee2a  st.w r13,0x4[r15]
ram:0005ee2e  ld.w 0x8[r16],r12
ram:0005ee32  mov r15,r17
ram:0005ee34  st.w r12,0x8[r15]
ram:0005ee38  ld.w 0xc[r16],r11
ram:0005ee3c  br 0x0005ee66
ram:0005ee3e  LAB_ram_0005ee3e: movhi 0xd,r0,r13
ram:0005ee42  ld.w 0x2d4[r13],r11
ram:0005ee46  mov sp,r15
ram:0005ee48  movea 0x2d4,r13,r13
ram:0005ee4c  st.w r11,0x0[r15]
ram:0005ee50  ld.w 0x4[r13],r10
ram:0005ee54  st.w r10,0x4[r15]
ram:0005ee58  ld.w 0x8[r13],r17
ram:0005ee5c  st.w r17,0x8[r15]
ram:0005ee60  ld.w 0xc[r13],r11
ram:0005ee64  mov r15,r17
ram:0005ee66  LAB_ram_0005ee66: st.w r11,0xc[r15]
ram:0005ee6a  add r17,r7
ram:0005ee6c  ld.w -0x4[r7],r10
ram:0005ee70  addi 0x10,sp,sp
ram:0005ee74  jmp [lp]
*/
