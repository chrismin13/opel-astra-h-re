// FUN_ram_000ab9de @ ram:000ab9de  (206 bytes)

void FUN_ram_000ab9de(char param_1,char param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  
  FUN_ram_000ab8e0(&bStack_13,&bStack_12,&bStack_11);
  uVar1 = (int)(param_1 + 0x78 + (uint)bStack_13) % 0x18;
  bStack_13 = (byte)uVar1;
  uVar2 = (int)(param_2 + 0x78 + (uint)bStack_12) % 0x3c;
  bStack_12 = (byte)uVar2;
  if ((param_2 == 0) || (param_3 != 0)) {
    bStack_11 = (byte)((int)(param_3 + 0x78 + (uint)bStack_11) % 0x3c);
  }
  else {
    bStack_11 = 0;
  }
  FUN_ram_000ab950(uVar1 & 0xff,uVar2 & 0xff,bStack_11);
  return;
}


/* ---- disassembly ----
ram:000ab9de  addi -0x14,sp,sp
ram:000ab9e2  st.w lp,0x10[sp]
ram:000ab9e6  st.w r27,0xc[sp]
ram:000ab9ea  st.w r28,0x8[sp]
ram:000ab9ee  st.w r29,0x4[sp]
ram:000ab9f2  mov r6,r27
ram:000ab9f4  sxb r27
ram:000ab9f6  mov r7,r29
ram:000ab9f8  sxb r29
ram:000ab9fa  mov r8,r28
ram:000ab9fc  sxb r28
ram:000ab9fe  movea 0x1,sp,r6
ram:000aba02  movea 0x2,sp,r7
ram:000aba06  movea 0x3,sp,r8
ram:000aba0a  jarl 0x000ab8e0,lp
ram:000aba0e  ld.bu 0x1[sp],r17
ram:000aba12  mov r27,r16
ram:000aba14  addi 0x78,r16,r15
ram:000aba18  mov r15,r14
ram:000aba1a  add r17,r14
ram:000aba1c  movea 0x18,r0,r12
ram:000aba20  mov r14,r11
ram:000aba22  divh r12,r11,r13
ram:000aba26  mov r13,r10
ram:000aba28  zxb r10
ram:000aba2a  st.b r10,0x1[sp]
ram:000aba2e  ld.bu 0x2[sp],r17
ram:000aba32  mov r29,r16
ram:000aba34  addi 0x78,r16,r15
ram:000aba38  mov r15,r14
ram:000aba3a  add r17,r14
ram:000aba3c  movea 0x3c,r0,r12
ram:000aba40  mov r14,r11
ram:000aba42  divh r12,r11,r13
ram:000aba46  mov r13,r10
ram:000aba48  zxb r10
ram:000aba4a  st.b r10,0x2[sp]
ram:000aba4e  mov r29,r17
ram:000aba50  cmp r0,r17
ram:000aba52  be 0x000aba60
ram:000aba54  mov r28,r16
ram:000aba56  cmp r0,r16
ram:000aba58  bne 0x000aba60
ram:000aba5a  st.b r0,0x3[sp]
ram:000aba5e  br 0x000aba80
ram:000aba60  LAB_ram_000aba60: ld.bu 0x3[sp],r15
ram:000aba64  mov r28,r14
ram:000aba66  addi 0x78,r14,r13
ram:000aba6a  mov r13,r12
ram:000aba6c  add r15,r12
ram:000aba6e  movea 0x3c,r0,r10
ram:000aba72  mov r12,r17
ram:000aba74  divh r10,r17,r11
ram:000aba78  mov r11,r16
ram:000aba7a  zxb r16
ram:000aba7c  st.b r16,0x3[sp]
ram:000aba80  LAB_ram_000aba80: ld.bu 0x1[sp],r15
ram:000aba84  mov r15,r6
ram:000aba86  ld.bu 0x2[sp],r14
ram:000aba8a  mov r14,r7
ram:000aba8c  ld.bu 0x3[sp],r13
ram:000aba90  mov r13,r8
ram:000aba92  jarl 0x000ab950,lp
ram:000aba96  ld.w 0x10[sp],lp
ram:000aba9a  ld.w 0x4[sp],r29
ram:000aba9e  ld.w 0x8[sp],r28
ram:000abaa2  ld.w 0xc[sp],r27
ram:000abaa6  addi 0x14,sp,sp
ram:000abaaa  jmp [lp]
*/
