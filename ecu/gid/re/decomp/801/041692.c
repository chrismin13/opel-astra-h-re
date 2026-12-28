// FUN_ram_00041692 @ ram:00041692  (152 bytes)

bool FUN_ram_00041692(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint local_c;
  
  uVar1 = FUN_ram_000417cc(param_1);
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
ram:00041692  add -0xc,sp
ram:00041694  st.w lp,0x8[sp]
ram:00041698  st.w r29,0x4[sp]
ram:0004169c  mov r6,r10
ram:0004169e  mov r10,r6
ram:000416a0  jarl 0x000417cc,lp
ram:000416a4  mov r10,r11
ram:000416a6  mov r11,r29
ram:000416a8  cmp r0,r29
ram:000416aa  be 0x0004171a
ram:000416ac  movea 0xa6,r0,r6
ram:000416b0  movea 0x0,sp,r7
ram:000416b4  mov 0x4,r8
ram:000416b6  jarl 0x0006aab0,lp
ram:000416ba  mov r10,r11
ram:000416bc  cmp r0,r11
ram:000416be  bne 0x000416c4
ram:000416c0  mov 0x0,r11
ram:000416c2  br 0x0004171c
ram:000416c4  LAB_ram_000416c4: movea 0x0,sp,r16
ram:000416c8  addi 0x3,r16,r17
ram:000416cc  ld.bu 0x0[r17],r15
ram:000416d0  mov r15,r14
ram:000416d2  mov r14,r13
ram:000416d4  shl 0x8,r13
ram:000416d6  movea 0x0,sp,r11
ram:000416da  addi 0x2,r11,r12
ram:000416de  ld.bu 0x0[r12],r10
ram:000416e2  mov r10,r17
ram:000416e4  or r13,r17
ram:000416e6  mov r17,r16
ram:000416e8  shl 0x10,r16
ram:000416ea  movea 0x0,sp,r14
ram:000416ee  addi 0x1,r14,r15
ram:000416f2  ld.bu 0x0[r15],r13
ram:000416f6  mov r13,r12
ram:000416f8  mov r12,r11
ram:000416fa  shl 0x8,r11
ram:000416fc  ld.bu 0x0[sp],r10
ram:00041700  mov r10,r17
ram:00041702  or r11,r17
ram:00041704  mov r17,r11
ram:00041706  or r16,r11
ram:00041708  mov r11,r16
ram:0004170a  and r29,r16
ram:0004170c  cmp r0,r16
ram:0004170e  setfe r11
ram:00041712  mov r11,r15
ram:00041714  mov r15,r11
ram:00041716  zxb r11
ram:00041718  br 0x0004171c
ram:0004171a  LAB_ram_0004171a: mov 0x0,r11
ram:0004171c  LAB_ram_0004171c: mov r11,r10
ram:0004171e  ld.w 0x8[sp],lp
ram:00041722  ld.w 0x4[sp],r29
ram:00041726  add 0xc,sp
ram:00041728  jmp [lp]
*/
