// FUN_ram_00028e8a @ ram:00028e8a  (292 bytes)

byte * FUN_ram_00028e8a(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a81c(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a874(0,1);
  }
  bVar3 = DAT_ram_01045a22 & 8;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x36) == 0) && ((DAT_ram_01045a09 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c9 >> 3;
  FUN_ram_0001a81c(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028e8a  addi -0x14,sp,sp
ram:00028e8e  st.w lp,0x10[sp]
ram:00028e92  st.w r26,0xc[sp]
ram:00028e96  st.w r27,0x8[sp]
ram:00028e9a  st.w r28,0x4[sp]
ram:00028e9e  st.w r29,0x0[sp]
ram:00028ea2  mov r6,r27
ram:00028ea4  mov r7,r26
ram:00028ea6  mov 0x0,r29
ram:00028ea8  mov r26,r6
ram:00028eaa  jarl 0x0001a81c,lp
ram:00028eae  mov r10,r28
ram:00028eb0  mov r28,r17
ram:00028eb2  cmp 0x1,r17
ram:00028eb4  bne 0x00028ec0
ram:00028eb6  mov r28,r16
ram:00028eb8  mov r16,r7
ram:00028eba  mov 0x0,r6
ram:00028ebc  jarl 0x0001a874,lp
ram:00028ec0  LAB_ram_00028ec0: mov r28,r15
ram:00028ec2  cmp r0,r15
ram:00028ec4  be 0x00028eca
ram:00028ec6  mov 0x1,r10
ram:00028ec8  br 0x00028ecc
ram:00028eca  LAB_ram_00028eca: mov 0x0,r10
ram:00028ecc  LAB_ram_00028ecc: mov r29,r14
ram:00028ece  movea 0xfb,r0,r18
ram:00028ed2  and r18,r14
ram:00028ed4  andi 0x1,r10,r13
ram:00028ed8  shl 0x2,r13
ram:00028eda  or r13,r14
ram:00028edc  mov r14,r29
ram:00028ede  zxb r29
ram:00028ee0  mov 0x1045a0f,r11
ram:00028ee6  addi 0x13,r11,r12
ram:00028eea  ld.bu 0x0[r12],r17
ram:00028eee  andi 0x8,r17,r10
ram:00028ef2  cmp r0,r10
ram:00028ef4  be 0x00028efa
ram:00028ef6  mov 0x1,r10
ram:00028ef8  br 0x00028efc
ram:00028efa  LAB_ram_00028efa: mov 0x0,r10
ram:00028efc  LAB_ram_00028efc: mov r29,r16
ram:00028efe  movea 0xfd,r0,r18
ram:00028f02  and r18,r16
ram:00028f04  andi 0x1,r10,r15
ram:00028f08  shl 0x1,r15
ram:00028f0a  or r15,r16
ram:00028f0c  mov r16,r29
ram:00028f0e  zxb r29
ram:00028f10  mov 0x1,r15
ram:00028f12  movhi 0x104,r0,r13
ram:00028f16  ld.bu 0x5a08[r13],r13
ram:00028f1a  andi 0x36,r13,r14
ram:00028f1e  cmp r0,r14
ram:00028f20  bne 0x00028f3a
ram:00028f22  mov 0x1045a08,r11
ram:00028f28  addi 0x1,r11,r12
ram:00028f2c  ld.bu 0x0[r12],r17
ram:00028f30  andi 0xe0,r17,r10
ram:00028f34  cmp r0,r10
ram:00028f36  bne 0x00028f3a
ram:00028f38  mov 0x0,r15
ram:00028f3a  LAB_ram_00028f3a: cmp r0,r15
ram:00028f3c  setfe r10
ram:00028f40  mov r29,r16
ram:00028f42  movea 0xdf,r0,r18
ram:00028f46  and r18,r16
ram:00028f48  andi 0x1,r10,r15
ram:00028f4c  shl 0x5,r15
ram:00028f4e  or r15,r16
ram:00028f50  mov r16,r29
ram:00028f52  zxb r29
ram:00028f54  mov 0x10459b6,r13
ram:00028f5a  addi 0x13,r13,r14
ram:00028f5e  ld.bu 0x0[r14],r11
ram:00028f62  mov r11,r12
ram:00028f64  shr 0x3,r12
ram:00028f66  mov r12,r10
ram:00028f68  zxb r10
ram:00028f6a  andi 0x1,r10,r17
ram:00028f6e  cmp r0,r17
ram:00028f70  setfe r10
ram:00028f74  mov r29,r16
ram:00028f76  movea 0xfe,r0,r18
ram:00028f7a  and r18,r16
ram:00028f7c  andi 0x1,r10,r15
ram:00028f80  or r15,r16
ram:00028f82  mov r16,r29
ram:00028f84  zxb r29
ram:00028f86  mov r26,r6
ram:00028f88  jarl 0x0001a81c,lp
ram:00028f8c  st.b r29,0x0[r27]
ram:00028f90  mov r27,r11
ram:00028f92  mov r11,r10
ram:00028f94  ld.w 0x10[sp],lp
ram:00028f98  ld.w 0x0[sp],r29
ram:00028f9c  ld.w 0x4[sp],r28
ram:00028fa0  ld.w 0x8[sp],r27
ram:00028fa4  ld.w 0xc[sp],r26
ram:00028fa8  addi 0x14,sp,sp
ram:00028fac  jmp [lp]
*/
