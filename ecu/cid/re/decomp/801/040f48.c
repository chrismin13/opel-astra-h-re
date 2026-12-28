// diag2_feature_enabled @ ram:00040f48  (152 bytes)

/* Same as 03F196 */

bool diag2_feature_enabled(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint local_c;
  
  uVar1 = diag2_feature_mask(param_1);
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
ram:00040f48  add -0xc,sp
ram:00040f4a  st.w lp,0x8[sp]
ram:00040f4e  st.w r29,0x4[sp]
ram:00040f52  mov r6,r10
ram:00040f54  mov r10,r6
ram:00040f56  jarl 0x00041082,lp
ram:00040f5a  mov r10,r11
ram:00040f5c  mov r11,r29
ram:00040f5e  cmp r0,r29
ram:00040f60  be 0x00040fd0
ram:00040f62  movea 0xa6,r0,r6
ram:00040f66  movea 0x0,sp,r7
ram:00040f6a  mov 0x4,r8
ram:00040f6c  jarl 0x000694b0,lp
ram:00040f70  mov r10,r11
ram:00040f72  cmp r0,r11
ram:00040f74  bne 0x00040f7a
ram:00040f76  mov 0x0,r11
ram:00040f78  br 0x00040fd2
ram:00040f7a  LAB_ram_00040f7a: movea 0x0,sp,r16
ram:00040f7e  addi 0x3,r16,r17
ram:00040f82  ld.bu 0x0[r17],r15
ram:00040f86  mov r15,r14
ram:00040f88  mov r14,r13
ram:00040f8a  shl 0x8,r13
ram:00040f8c  movea 0x0,sp,r11
ram:00040f90  addi 0x2,r11,r12
ram:00040f94  ld.bu 0x0[r12],r10
ram:00040f98  mov r10,r17
ram:00040f9a  or r13,r17
ram:00040f9c  mov r17,r16
ram:00040f9e  shl 0x10,r16
ram:00040fa0  movea 0x0,sp,r14
ram:00040fa4  addi 0x1,r14,r15
ram:00040fa8  ld.bu 0x0[r15],r13
ram:00040fac  mov r13,r12
ram:00040fae  mov r12,r11
ram:00040fb0  shl 0x8,r11
ram:00040fb2  ld.bu 0x0[sp],r10
ram:00040fb6  mov r10,r17
ram:00040fb8  or r11,r17
ram:00040fba  mov r17,r11
ram:00040fbc  or r16,r11
ram:00040fbe  mov r11,r16
ram:00040fc0  and r29,r16
ram:00040fc2  cmp r0,r16
ram:00040fc4  setfe r11
ram:00040fc8  mov r11,r15
ram:00040fca  mov r15,r11
ram:00040fcc  zxb r11
ram:00040fce  br 0x00040fd2
ram:00040fd0  LAB_ram_00040fd0: mov 0x0,r11
ram:00040fd2  LAB_ram_00040fd2: mov r11,r10
ram:00040fd4  ld.w 0x8[sp],lp
ram:00040fd8  ld.w 0x4[sp],r29
ram:00040fdc  add 0xc,sp
ram:00040fde  jmp [lp]
*/
