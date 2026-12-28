// diag_feature_enabled @ ram:0003e740  (152 bytes)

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
ram:0003e740  add -0xc,sp
ram:0003e742  st.w lp,0x8[sp]
ram:0003e746  st.w r29,0x4[sp]
ram:0003e74a  mov r6,r10
ram:0003e74c  mov r10,r6
ram:0003e74e  jarl 0x0003e87a,lp
ram:0003e752  mov r10,r11
ram:0003e754  mov r11,r29
ram:0003e756  cmp r0,r29
ram:0003e758  be 0x0003e7c8
ram:0003e75a  movea 0xa6,r0,r6
ram:0003e75e  movea 0x0,sp,r7
ram:0003e762  mov 0x4,r8
ram:0003e764  jarl 0x00069348,lp
ram:0003e768  mov r10,r11
ram:0003e76a  cmp r0,r11
ram:0003e76c  bne 0x0003e772
ram:0003e76e  mov 0x0,r11
ram:0003e770  br 0x0003e7ca
ram:0003e772  LAB_ram_0003e772: movea 0x0,sp,r16
ram:0003e776  addi 0x3,r16,r17
ram:0003e77a  ld.bu 0x0[r17],r15
ram:0003e77e  mov r15,r14
ram:0003e780  mov r14,r13
ram:0003e782  shl 0x8,r13
ram:0003e784  movea 0x0,sp,r11
ram:0003e788  addi 0x2,r11,r12
ram:0003e78c  ld.bu 0x0[r12],r10
ram:0003e790  mov r10,r17
ram:0003e792  or r13,r17
ram:0003e794  mov r17,r16
ram:0003e796  shl 0x10,r16
ram:0003e798  movea 0x0,sp,r14
ram:0003e79c  addi 0x1,r14,r15
ram:0003e7a0  ld.bu 0x0[r15],r13
ram:0003e7a4  mov r13,r12
ram:0003e7a6  mov r12,r11
ram:0003e7a8  shl 0x8,r11
ram:0003e7aa  ld.bu 0x0[sp],r10
ram:0003e7ae  mov r10,r17
ram:0003e7b0  or r11,r17
ram:0003e7b2  mov r17,r11
ram:0003e7b4  or r16,r11
ram:0003e7b6  mov r11,r16
ram:0003e7b8  and r29,r16
ram:0003e7ba  cmp r0,r16
ram:0003e7bc  setfe r11
ram:0003e7c0  mov r11,r15
ram:0003e7c2  mov r15,r11
ram:0003e7c4  zxb r11
ram:0003e7c6  br 0x0003e7ca
ram:0003e7c8  LAB_ram_0003e7c8: mov 0x0,r11
ram:0003e7ca  LAB_ram_0003e7ca: mov r11,r10
ram:0003e7cc  ld.w 0x8[sp],lp
ram:0003e7d0  ld.w 0x4[sp],r29
ram:0003e7d4  add 0xc,sp
ram:0003e7d6  jmp [lp]
*/
