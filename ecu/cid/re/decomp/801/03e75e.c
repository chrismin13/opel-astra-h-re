// diag_feature_enabled @ ram:0003e75e  (152 bytes)

/* One of 9 features (EEPROM 0xA6-0xA9): 1 when its bit is 0 */

bool diag_feature_enabled(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint local_c;
  
  uVar1 = diag_feature_mask(param_1);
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
ram:0003e75e  add -0xc,sp
ram:0003e760  st.w lp,0x8[sp]
ram:0003e764  st.w r29,0x4[sp]
ram:0003e768  mov r6,r10
ram:0003e76a  mov r10,r6
ram:0003e76c  jarl 0x0003e898,lp
ram:0003e770  mov r10,r11
ram:0003e772  mov r11,r29
ram:0003e774  cmp r0,r29
ram:0003e776  be 0x0003e7e6
ram:0003e778  movea 0xa6,r0,r6
ram:0003e77c  movea 0x0,sp,r7
ram:0003e780  mov 0x4,r8
ram:0003e782  jarl 0x000694b0,lp
ram:0003e786  mov r10,r11
ram:0003e788  cmp r0,r11
ram:0003e78a  bne 0x0003e790
ram:0003e78c  mov 0x0,r11
ram:0003e78e  br 0x0003e7e8
ram:0003e790  LAB_ram_0003e790: movea 0x0,sp,r16
ram:0003e794  addi 0x3,r16,r17
ram:0003e798  ld.bu 0x0[r17],r15
ram:0003e79c  mov r15,r14
ram:0003e79e  mov r14,r13
ram:0003e7a0  shl 0x8,r13
ram:0003e7a2  movea 0x0,sp,r11
ram:0003e7a6  addi 0x2,r11,r12
ram:0003e7aa  ld.bu 0x0[r12],r10
ram:0003e7ae  mov r10,r17
ram:0003e7b0  or r13,r17
ram:0003e7b2  mov r17,r16
ram:0003e7b4  shl 0x10,r16
ram:0003e7b6  movea 0x0,sp,r14
ram:0003e7ba  addi 0x1,r14,r15
ram:0003e7be  ld.bu 0x0[r15],r13
ram:0003e7c2  mov r13,r12
ram:0003e7c4  mov r12,r11
ram:0003e7c6  shl 0x8,r11
ram:0003e7c8  ld.bu 0x0[sp],r10
ram:0003e7cc  mov r10,r17
ram:0003e7ce  or r11,r17
ram:0003e7d0  mov r17,r11
ram:0003e7d2  or r16,r11
ram:0003e7d4  mov r11,r16
ram:0003e7d6  and r29,r16
ram:0003e7d8  cmp r0,r16
ram:0003e7da  setfe r11
ram:0003e7de  mov r11,r15
ram:0003e7e0  mov r15,r11
ram:0003e7e2  zxb r11
ram:0003e7e4  br 0x0003e7e8
ram:0003e7e6  LAB_ram_0003e7e6: mov 0x0,r11
ram:0003e7e8  LAB_ram_0003e7e8: mov r11,r10
ram:0003e7ea  ld.w 0x8[sp],lp
ram:0003e7ee  ld.w 0x4[sp],r29
ram:0003e7f2  add 0xc,sp
ram:0003e7f4  jmp [lp]
*/
