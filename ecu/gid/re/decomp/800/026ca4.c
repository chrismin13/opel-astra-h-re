// FUN_ram_00026ca4 @ ram:00026ca4  (184 bytes)

void FUN_ram_00026ca4(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044e0c & 3) >> 1) | 0x800;
  FUN_ram_00024830(&DAT_ram_01044e08);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_01000199 != '\0') {
    DAT_ram_01000199 = '\0';
    DAT_ram_010459d0 = DAT_ram_010459d0 | 0x80;
  }
  if (((DAT_ram_010459d0 & 0x80) != 0) && ((DAT_ram_01044e0c & 8) != 0)) {
    uStack_7 = 0x48;
    DAT_ram_010459d0 = DAT_ram_010459d0 & 0x7f;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026ca4  add -0x8,sp
ram:00026ca6  st.w lp,0x4[sp]
ram:00026caa  mov 0x1044e08,r10
ram:00026cb0  movhi 0x104,r0,r17
ram:00026cb4  ld.bu 0x4e0c[r17],r17
ram:00026cb8  mov r17,r16
ram:00026cba  shl 0x1e,r16
ram:00026cbc  shr 0x1f,r16
ram:00026cbe  mov r16,r17
ram:00026cc0  mov r17,r15
ram:00026cc2  ori 0x800,r15,r14
ram:00026cc6  mov r14,r13
ram:00026cc8  zxh r13
ram:00026cca  st.h r13,0x2[sp]
ram:00026cce  mov r10,r6
ram:00026cd0  jarl 0x00024830,lp
ram:00026cd4  movea 0x2,sp,r7
ram:00026cd8  movea 0x8b,r0,r6
ram:00026cdc  mov 0x2,r8
ram:00026cde  jarl 0x0003a638,lp
ram:00026ce2  movhi 0x100,r0,r12
ram:00026ce6  ld.bu 0x199[r12],r12
ram:00026cea  cmp r0,r12
ram:00026cec  be 0x00026d08
ram:00026cee  mov 0x0,r19
ram:00026cf0  movhi 0x100,r0,r1
ram:00026cf4  st.b r19,0x199[r1]
ram:00026cf8  mov 0x10459cd,r10
ram:00026cfe  addi 0x3,r10,r11
ram:00026d02  mov r11,r17
ram:00026d04  set1 0x7,0x0[r17]
ram:00026d08  LAB_ram_00026d08: mov 0x10459cd,r15
ram:00026d0e  addi 0x3,r15,r16
ram:00026d12  ld.bu 0x0[r16],r13
ram:00026d16  andi 0x80,r13,r14
ram:00026d1a  cmp r0,r14
ram:00026d1c  be 0x00026d54
ram:00026d1e  movhi 0x104,r0,r1
ram:00026d22  tst1 0x3,0x4e0c[r1]
ram:00026d26  be 0x00026d54
ram:00026d28  movea 0x48,r0,r12
ram:00026d2c  st.b r12,0x1[sp]
ram:00026d30  mov 0x10459cd,r10
ram:00026d36  addi 0x3,r10,r11
ram:00026d3a  ld.bu 0x0[r11],r17
ram:00026d3e  andi 0x7f,r17,r17
ram:00026d42  st.b r17,0x0[r11]
ram:00026d46  movea 0x98,r0,r6
ram:00026d4a  movea 0x1,sp,r7
ram:00026d4e  mov 0x1,r8
ram:00026d50  jarl 0x0003a638,lp
ram:00026d54  LAB_ram_00026d54: ld.w 0x4[sp],lp
ram:00026d58  add 0x8,sp
ram:00026d5a  jmp [lp]
*/
