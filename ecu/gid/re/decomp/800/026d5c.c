// FUN_ram_00026d5c @ ram:00026d5c  (184 bytes)

void FUN_ram_00026d5c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044e04 & 3) >> 1) | 0x700;
  FUN_ram_00024830(&DAT_ram_01044e00);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_0100019a != '\0') {
    DAT_ram_0100019a = '\0';
    DAT_ram_010459d1 = DAT_ram_010459d1 | 0x10;
  }
  if (((DAT_ram_010459d1 & 0x10) != 0) && ((DAT_ram_01044e04 & 8) != 0)) {
    uStack_7 = 0x47;
    DAT_ram_010459d1 = DAT_ram_010459d1 & 0xef;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026d5c  add -0x8,sp
ram:00026d5e  st.w lp,0x4[sp]
ram:00026d62  mov 0x1044e00,r10
ram:00026d68  movhi 0x104,r0,r17
ram:00026d6c  ld.bu 0x4e04[r17],r17
ram:00026d70  mov r17,r16
ram:00026d72  shl 0x1e,r16
ram:00026d74  shr 0x1f,r16
ram:00026d76  mov r16,r17
ram:00026d78  mov r17,r15
ram:00026d7a  ori 0x700,r15,r14
ram:00026d7e  mov r14,r13
ram:00026d80  zxh r13
ram:00026d82  st.h r13,0x2[sp]
ram:00026d86  mov r10,r6
ram:00026d88  jarl 0x00024830,lp
ram:00026d8c  movea 0x2,sp,r7
ram:00026d90  movea 0x8b,r0,r6
ram:00026d94  mov 0x2,r8
ram:00026d96  jarl 0x0003a638,lp
ram:00026d9a  movhi 0x100,r0,r12
ram:00026d9e  ld.bu 0x19a[r12],r12
ram:00026da2  cmp r0,r12
ram:00026da4  be 0x00026dc0
ram:00026da6  mov 0x0,r19
ram:00026da8  movhi 0x100,r0,r1
ram:00026dac  st.b r19,0x19a[r1]
ram:00026db0  mov 0x10459cd,r10
ram:00026db6  addi 0x4,r10,r11
ram:00026dba  mov r11,r17
ram:00026dbc  set1 0x4,0x0[r17]
ram:00026dc0  LAB_ram_00026dc0: mov 0x10459cd,r15
ram:00026dc6  addi 0x4,r15,r16
ram:00026dca  ld.bu 0x0[r16],r13
ram:00026dce  andi 0x10,r13,r14
ram:00026dd2  cmp r0,r14
ram:00026dd4  be 0x00026e0c
ram:00026dd6  movhi 0x104,r0,r1
ram:00026dda  tst1 0x3,0x4e04[r1]
ram:00026dde  be 0x00026e0c
ram:00026de0  movea 0x47,r0,r12
ram:00026de4  st.b r12,0x1[sp]
ram:00026de8  mov 0x10459cd,r10
ram:00026dee  addi 0x4,r10,r11
ram:00026df2  ld.bu 0x0[r11],r17
ram:00026df6  andi 0xef,r17,r17
ram:00026dfa  st.b r17,0x0[r11]
ram:00026dfe  movea 0x98,r0,r6
ram:00026e02  movea 0x1,sp,r7
ram:00026e06  mov 0x1,r8
ram:00026e08  jarl 0x0003a638,lp
ram:00026e0c  LAB_ram_00026e0c: ld.w 0x4[sp],lp
ram:00026e10  add 0x8,sp
ram:00026e12  jmp [lp]
*/
