// diag2_feature_enabled @ ram:00040ecc  (152 bytes)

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
ram:00040ecc  add -0xc,sp
ram:00040ece  st.w lp,0x8[sp]
ram:00040ed2  st.w r29,0x4[sp]
ram:00040ed6  mov r6,r10
ram:00040ed8  mov r10,r6
ram:00040eda  jarl 0x00041006,lp
ram:00040ede  mov r10,r11
ram:00040ee0  mov r11,r29
ram:00040ee2  cmp r0,r29
ram:00040ee4  be 0x00040f54
ram:00040ee6  movea 0xa6,r0,r6
ram:00040eea  movea 0x0,sp,r7
ram:00040eee  mov 0x4,r8
ram:00040ef0  jarl 0x00069348,lp
ram:00040ef4  mov r10,r11
ram:00040ef6  cmp r0,r11
ram:00040ef8  bne 0x00040efe
ram:00040efa  mov 0x0,r11
ram:00040efc  br 0x00040f56
ram:00040efe  LAB_ram_00040efe: movea 0x0,sp,r16
ram:00040f02  addi 0x3,r16,r17
ram:00040f06  ld.bu 0x0[r17],r15
ram:00040f0a  mov r15,r14
ram:00040f0c  mov r14,r13
ram:00040f0e  shl 0x8,r13
ram:00040f10  movea 0x0,sp,r11
ram:00040f14  addi 0x2,r11,r12
ram:00040f18  ld.bu 0x0[r12],r10
ram:00040f1c  mov r10,r17
ram:00040f1e  or r13,r17
ram:00040f20  mov r17,r16
ram:00040f22  shl 0x10,r16
ram:00040f24  movea 0x0,sp,r14
ram:00040f28  addi 0x1,r14,r15
ram:00040f2c  ld.bu 0x0[r15],r13
ram:00040f30  mov r13,r12
ram:00040f32  mov r12,r11
ram:00040f34  shl 0x8,r11
ram:00040f36  ld.bu 0x0[sp],r10
ram:00040f3a  mov r10,r17
ram:00040f3c  or r11,r17
ram:00040f3e  mov r17,r11
ram:00040f40  or r16,r11
ram:00040f42  mov r11,r16
ram:00040f44  and r29,r16
ram:00040f46  cmp r0,r16
ram:00040f48  setfe r11
ram:00040f4c  mov r11,r15
ram:00040f4e  mov r15,r11
ram:00040f50  zxb r11
ram:00040f52  br 0x00040f56
ram:00040f54  LAB_ram_00040f54: mov 0x0,r11
ram:00040f56  LAB_ram_00040f56: mov r11,r10
ram:00040f58  ld.w 0x8[sp],lp
ram:00040f5c  ld.w 0x4[sp],r29
ram:00040f60  add 0xc,sp
ram:00040f62  jmp [lp]
*/
