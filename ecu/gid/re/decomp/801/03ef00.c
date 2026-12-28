// FUN_ram_0003ef00 @ ram:0003ef00  (152 bytes)

bool FUN_ram_0003ef00(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint local_c;
  
  uVar1 = FUN_ram_0003f03a(param_1);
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
ram:0003ef00  add -0xc,sp
ram:0003ef02  st.w lp,0x8[sp]
ram:0003ef06  st.w r29,0x4[sp]
ram:0003ef0a  mov r6,r10
ram:0003ef0c  mov r10,r6
ram:0003ef0e  jarl 0x0003f03a,lp
ram:0003ef12  mov r10,r11
ram:0003ef14  mov r11,r29
ram:0003ef16  cmp r0,r29
ram:0003ef18  be 0x0003ef88
ram:0003ef1a  movea 0xa6,r0,r6
ram:0003ef1e  movea 0x0,sp,r7
ram:0003ef22  mov 0x4,r8
ram:0003ef24  jarl 0x0006aab0,lp
ram:0003ef28  mov r10,r11
ram:0003ef2a  cmp r0,r11
ram:0003ef2c  bne 0x0003ef32
ram:0003ef2e  mov 0x0,r11
ram:0003ef30  br 0x0003ef8a
ram:0003ef32  LAB_ram_0003ef32: movea 0x0,sp,r16
ram:0003ef36  addi 0x3,r16,r17
ram:0003ef3a  ld.bu 0x0[r17],r15
ram:0003ef3e  mov r15,r14
ram:0003ef40  mov r14,r13
ram:0003ef42  shl 0x8,r13
ram:0003ef44  movea 0x0,sp,r11
ram:0003ef48  addi 0x2,r11,r12
ram:0003ef4c  ld.bu 0x0[r12],r10
ram:0003ef50  mov r10,r17
ram:0003ef52  or r13,r17
ram:0003ef54  mov r17,r16
ram:0003ef56  shl 0x10,r16
ram:0003ef58  movea 0x0,sp,r14
ram:0003ef5c  addi 0x1,r14,r15
ram:0003ef60  ld.bu 0x0[r15],r13
ram:0003ef64  mov r13,r12
ram:0003ef66  mov r12,r11
ram:0003ef68  shl 0x8,r11
ram:0003ef6a  ld.bu 0x0[sp],r10
ram:0003ef6e  mov r10,r17
ram:0003ef70  or r11,r17
ram:0003ef72  mov r17,r11
ram:0003ef74  or r16,r11
ram:0003ef76  mov r11,r16
ram:0003ef78  and r29,r16
ram:0003ef7a  cmp r0,r16
ram:0003ef7c  setfe r11
ram:0003ef80  mov r11,r15
ram:0003ef82  mov r15,r11
ram:0003ef84  zxb r11
ram:0003ef86  br 0x0003ef8a
ram:0003ef88  LAB_ram_0003ef88: mov 0x0,r11
ram:0003ef8a  LAB_ram_0003ef8a: mov r11,r10
ram:0003ef8c  ld.w 0x8[sp],lp
ram:0003ef90  ld.w 0x4[sp],r29
ram:0003ef94  add 0xc,sp
ram:0003ef96  jmp [lp]
*/
