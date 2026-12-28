// FUN_ram_0007e486 @ ram:0007e486  (118 bytes)

void FUN_ram_0007e486(undefined4 param_1,byte *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bStack_11;
  
  uVar1 = FUN_ram_00073590();
  iVar2 = FUN_ram_00074bf6(uVar1);
  *param_3 = *(undefined1 *)(iVar2 + 0x68);
  *param_4 = *(undefined1 *)(iVar2 + 0x69);
  iVar2 = eeprom_read(0x15,&bStack_11,1);
  if (iVar2 == 2) {
    *param_2 = bStack_11 >> 5 & 1;
  }
  else {
    *param_2 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007e486  addi -0x14,sp,sp
ram:0007e48a  st.w lp,0x10[sp]
ram:0007e48e  st.w r27,0xc[sp]
ram:0007e492  st.w r28,0x8[sp]
ram:0007e496  st.w r29,0x4[sp]
ram:0007e49a  mov r7,r29
ram:0007e49c  mov r8,r28
ram:0007e49e  mov r9,r27
ram:0007e4a0  jarl 0x00073590,lp
ram:0007e4a4  mov r10,r6
ram:0007e4a6  jarl 0x00074bf6,lp
ram:0007e4aa  ld.bu 0x68[r10],r17
ram:0007e4ae  st.b r17,0x0[r28]
ram:0007e4b2  ld.bu 0x69[r10],r16
ram:0007e4b6  st.b r16,0x0[r27]
ram:0007e4ba  movea 0x15,r0,r6
ram:0007e4be  movea 0x3,sp,r7
ram:0007e4c2  mov 0x1,r8
ram:0007e4c4  jarl 0x0006aab0,lp
ram:0007e4c8  cmp 0x2,r10
ram:0007e4ca  bne 0x0007e4e2
ram:0007e4cc  ld.bu 0x3[sp],r15
ram:0007e4d0  mov r15,r14
ram:0007e4d2  shr 0x5,r14
ram:0007e4d4  andi 0x1,r14,r13
ram:0007e4d8  mov r13,r12
ram:0007e4da  zxb r12
ram:0007e4dc  st.b r12,0x0[r29]
ram:0007e4e0  br 0x0007e4e6
ram:0007e4e2  LAB_ram_0007e4e2: st.b r0,0x0[r29]
ram:0007e4e6  LAB_ram_0007e4e6: ld.w 0x10[sp],lp
ram:0007e4ea  ld.w 0x4[sp],r29
ram:0007e4ee  ld.w 0x8[sp],r28
ram:0007e4f2  ld.w 0xc[sp],r27
ram:0007e4f6  addi 0x14,sp,sp
ram:0007e4fa  jmp [lp]
*/
