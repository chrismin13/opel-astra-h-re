// FUN_ram_0003f196 @ ram:0003f196  (152 bytes)

bool FUN_ram_0003f196(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint local_c;
  
  uVar1 = FUN_ram_0003f2d0(param_1);
  if (uVar1 == 0) {
    bVar3 = false;
  }
  else {
    iVar2 = eeprom_read(0xa6,&local_c,4);
    if (iVar2 == 0) {
      bVar3 = false;
    }
    else {
      bVar3 = (local_c & uVar1) == 0;
    }
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0003f196  add -0xc,sp
ram:0003f198  st.w lp,0x8[sp]
ram:0003f19c  st.w r29,0x4[sp]
ram:0003f1a0  mov r6,r10
ram:0003f1a2  mov r10,r6
ram:0003f1a4  jarl 0x0003f2d0,lp
ram:0003f1a8  mov r10,r11
ram:0003f1aa  mov r11,r29
ram:0003f1ac  cmp r0,r29
ram:0003f1ae  be 0x0003f21e
ram:0003f1b0  movea 0xa6,r0,r6
ram:0003f1b4  movea 0x0,sp,r7
ram:0003f1b8  mov 0x4,r8
ram:0003f1ba  jarl 0x0006aa30,lp
ram:0003f1be  mov r10,r11
ram:0003f1c0  cmp r0,r11
ram:0003f1c2  bne 0x0003f1c8
ram:0003f1c4  mov 0x0,r11
ram:0003f1c6  br 0x0003f220
ram:0003f1c8  LAB_ram_0003f1c8: movea 0x0,sp,r16
ram:0003f1cc  addi 0x3,r16,r17
ram:0003f1d0  ld.bu 0x0[r17],r15
ram:0003f1d4  mov r15,r14
ram:0003f1d6  mov r14,r13
ram:0003f1d8  shl 0x8,r13
ram:0003f1da  movea 0x0,sp,r11
ram:0003f1de  addi 0x2,r11,r12
ram:0003f1e2  ld.bu 0x0[r12],r10
ram:0003f1e6  mov r10,r17
ram:0003f1e8  or r13,r17
ram:0003f1ea  mov r17,r16
ram:0003f1ec  shl 0x10,r16
ram:0003f1ee  movea 0x0,sp,r14
ram:0003f1f2  addi 0x1,r14,r15
ram:0003f1f6  ld.bu 0x0[r15],r13
ram:0003f1fa  mov r13,r12
ram:0003f1fc  mov r12,r11
ram:0003f1fe  shl 0x8,r11
ram:0003f200  ld.bu 0x0[sp],r10
ram:0003f204  mov r10,r17
ram:0003f206  or r11,r17
ram:0003f208  mov r17,r11
ram:0003f20a  or r16,r11
ram:0003f20c  mov r11,r16
ram:0003f20e  and r29,r16
ram:0003f210  cmp r0,r16
ram:0003f212  setfe r11
ram:0003f216  mov r11,r15
ram:0003f218  mov r15,r11
ram:0003f21a  zxb r11
ram:0003f21c  br 0x0003f220
ram:0003f21e  LAB_ram_0003f21e: mov 0x0,r11
ram:0003f220  LAB_ram_0003f220: mov r11,r10
ram:0003f222  ld.w 0x8[sp],lp
ram:0003f226  ld.w 0x4[sp],r29
ram:0003f22a  add 0xc,sp
ram:0003f22c  jmp [lp]
*/
