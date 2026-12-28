// FUN_ram_0006b9d6 @ ram:0006b9d6  (190 bytes)

bool FUN_ram_0006b9d6(short param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = true;
  uVar1 = FUN_ram_0006bd30(param_1);
  uVar2 = FUN_ram_0006bd30(param_2 + param_1);
  for (uVar1 = uVar1 >> 5;
      ((uVar1 = uVar1 & 0xff, uVar1 <= uVar2 >> 5 && (bVar4)) && (uVar1 < 0x20)); uVar1 = uVar1 + 1)
  {
    iVar3 = FUN_ram_0006b466(uVar1,6);
    bVar4 = iVar3 == 0;
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0006b9d6  addi -0x14,sp,sp
ram:0006b9da  st.w lp,0x10[sp]
ram:0006b9de  st.w r26,0xc[sp]
ram:0006b9e2  st.w r27,0x8[sp]
ram:0006b9e6  st.w r28,0x4[sp]
ram:0006b9ea  st.w r29,0x0[sp]
ram:0006b9ee  mov r6,r29
ram:0006b9f0  zxh r29
ram:0006b9f2  mov r7,r27
ram:0006b9f4  zxh r27
ram:0006b9f6  mov 0x1,r28
ram:0006b9f8  mov r29,r17
ram:0006b9fa  mov r17,r6
ram:0006b9fc  jarl 0x0006bd30,lp
ram:0006ba00  mov r10,r26
ram:0006ba02  mov r29,r16
ram:0006ba04  mov r27,r15
ram:0006ba06  mov r15,r14
ram:0006ba08  add r16,r14
ram:0006ba0a  mov r14,r13
ram:0006ba0c  zxh r13
ram:0006ba0e  mov r13,r12
ram:0006ba10  mov r12,r6
ram:0006ba12  jarl 0x0006bd30,lp
ram:0006ba16  mov r10,r11
ram:0006ba18  mov r11,r27
ram:0006ba1a  mov r26,r11
ram:0006ba1c  shr 0x5,r11
ram:0006ba1e  mov r11,r10
ram:0006ba20  mov r10,r17
ram:0006ba22  zxb r17
ram:0006ba24  mov r17,r29
ram:0006ba26  br 0x0006ba42
ram:0006ba28  LAB_ram_0006ba28: mov r29,r16
ram:0006ba2a  mov r16,r15
ram:0006ba2c  mov r15,r6
ram:0006ba2e  mov 0x6,r7
ram:0006ba30  jarl 0x0006b466,lp
ram:0006ba34  mov r10,r11
ram:0006ba36  cmp r0,r11
ram:0006ba38  setfe r11
ram:0006ba3c  mov r11,r28
ram:0006ba3e  add 0x1,r29
ram:0006ba40  zxb r29
ram:0006ba42  LAB_ram_0006ba42: mov r29,r14
ram:0006ba44  mov r27,r13
ram:0006ba46  shr 0x5,r13
ram:0006ba48  mov r13,r12
ram:0006ba4a  cmp r12,r14
ram:0006ba4c  ble 0x0006ba50
ram:0006ba4e  br 0x0006ba60
ram:0006ba50  LAB_ram_0006ba50: mov r28,r11
ram:0006ba52  cmp r0,r11
ram:0006ba54  bne 0x0006ba58
ram:0006ba56  br 0x0006ba60
ram:0006ba58  LAB_ram_0006ba58: mov r29,r10
ram:0006ba5a  addi -0x20,r10,r0
ram:0006ba5e  bnc 0x0006ba28
ram:0006ba60  LAB_ram_0006ba60: mov r28,r17
ram:0006ba62  cmp r0,r17
ram:0006ba64  bne 0x0006ba72
ram:0006ba66  add 0x1,r29
ram:0006ba68  zxb r29
ram:0006ba6a  mov r28,r16
ram:0006ba6c  mov r16,r11
ram:0006ba6e  zxb r11
ram:0006ba70  br 0x0006ba78
ram:0006ba72  LAB_ram_0006ba72: mov r28,r15
ram:0006ba74  mov r15,r11
ram:0006ba76  zxb r11
ram:0006ba78  LAB_ram_0006ba78: mov r11,r10
ram:0006ba7a  ld.w 0x10[sp],lp
ram:0006ba7e  ld.w 0x0[sp],r29
ram:0006ba82  ld.w 0x4[sp],r28
ram:0006ba86  ld.w 0x8[sp],r27
ram:0006ba8a  ld.w 0xc[sp],r26
ram:0006ba8e  addi 0x14,sp,sp
ram:0006ba92  jmp [lp]
*/
