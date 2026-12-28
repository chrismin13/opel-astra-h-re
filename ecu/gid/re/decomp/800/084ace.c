// FUN_ram_00084ace @ ram:00084ace  (132 bytes)

void FUN_ram_00084ace(void)

{
  uint uVar1;
  int iVar2;
  byte local_c [8];
  
  iVar2 = eeprom_read(6,local_c,8);
  if (iVar2 == 2) {
    uVar1 = 0;
    do {
      (&DAT_ram_010347ba)[uVar1] = (short)(((uint)local_c[uVar1] * 0x9c4) / 500);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 8);
    DAT_ram_010347b8 = 0;
  }
  else {
    FUN_ram_0002ed1a(0x10,1);
    log_printf("EEPROM read failed\n ");
  }
  return;
}


/* ---- disassembly ----
ram:00084ace  add -0xc,sp
ram:00084ad0  st.w lp,0x8[sp]
ram:00084ad4  mov 0x6,r6
ram:00084ad6  movea 0x0,sp,r7
ram:00084ada  mov 0x8,r8
ram:00084adc  jarl 0x0006aa30,lp
ram:00084ae0  cmp 0x2,r10
ram:00084ae2  bne 0x00084b36
ram:00084ae4  mov 0x0,r9
ram:00084ae6  LAB_ram_00084ae6: movea 0x0,sp,r16
ram:00084aea  mov r9,r17
ram:00084aec  add r16,r17
ram:00084aee  ld.bu 0x0[r17],r14
ram:00084af2  mulhi 0x19,r14,r15
ram:00084af6  mov r15,r12
ram:00084af8  mul 0x64,r12,r0
ram:00084afc  mov r12,r13
ram:00084afe  movea 0x1f4,r0,r11
ram:00084b02  mov r13,r10
ram:00084b04  divh r11,r10
ram:00084b06  mov 0x10347b8,r16
ram:00084b0c  addi 0x2,r16,r17
ram:00084b10  mov r9,r14
ram:00084b12  shl 0x1,r14
ram:00084b14  mov r14,r15
ram:00084b16  mov r15,r13
ram:00084b18  add r17,r13
ram:00084b1a  mov r10,r12
ram:00084b1c  zxh r12
ram:00084b1e  st.h r12,0x0[r13]
ram:00084b22  add 0x1,r9
ram:00084b24  zxb r9
ram:00084b26  mov r9,r11
ram:00084b28  cmp 0x8,r11
ram:00084b2a  bc 0x00084ae6
ram:00084b2c  movhi 0x103,r0,r1
ram:00084b30  st.h r0,0x47b8[r1]
ram:00084b34  br 0x00084b4a
ram:00084b36  LAB_ram_00084b36: movea 0x10,r0,r6
ram:00084b3a  mov 0x1,r7
ram:00084b3c  jarl 0x0002ed1a,lp
ram:00084b40  mov 0xd6e28,r6
ram:00084b46  jarl 0x0002ed62,lp
ram:00084b4a  LAB_ram_00084b4a: ld.w 0x8[sp],lp
ram:00084b4e  add 0xc,sp
ram:00084b50  jmp [lp]
*/
