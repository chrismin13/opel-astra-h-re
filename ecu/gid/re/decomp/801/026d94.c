// FUN_ram_00026d94 @ ram:00026d94  (184 bytes)

void FUN_ram_00026d94(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_0104572c & 3) >> 1) | 0x700;
  FUN_ram_00024868(&DAT_ram_01045728);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_0100019a != '\0') {
    DAT_ram_0100019a = '\0';
    DAT_ram_010462fd = DAT_ram_010462fd | 0x10;
  }
  if (((DAT_ram_010462fd & 0x10) != 0) && ((DAT_ram_0104572c & 8) != 0)) {
    uStack_7 = 0x47;
    DAT_ram_010462fd = DAT_ram_010462fd & 0xef;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026d94  add -0x8,sp
ram:00026d96  st.w lp,0x4[sp]
ram:00026d9a  mov 0x1045728,r10
ram:00026da0  movhi 0x104,r0,r17
ram:00026da4  ld.bu 0x572c[r17],r17
ram:00026da8  mov r17,r16
ram:00026daa  shl 0x1e,r16
ram:00026dac  shr 0x1f,r16
ram:00026dae  mov r16,r17
ram:00026db0  mov r17,r15
ram:00026db2  ori 0x700,r15,r14
ram:00026db6  mov r14,r13
ram:00026db8  zxh r13
ram:00026dba  st.h r13,0x2[sp]
ram:00026dbe  mov r10,r6
ram:00026dc0  jarl 0x00024868,lp
ram:00026dc4  movea 0x2,sp,r7
ram:00026dc8  movea 0x8b,r0,r6
ram:00026dcc  mov 0x2,r8
ram:00026dce  jarl 0x0003a3a2,lp
ram:00026dd2  movhi 0x100,r0,r12
ram:00026dd6  ld.bu 0x19a[r12],r12
ram:00026dda  cmp r0,r12
ram:00026ddc  be 0x00026df8
ram:00026dde  mov 0x0,r19
ram:00026de0  movhi 0x100,r0,r1
ram:00026de4  st.b r19,0x19a[r1]
ram:00026de8  mov 0x10462f9,r10
ram:00026dee  addi 0x4,r10,r11
ram:00026df2  mov r11,r17
ram:00026df4  set1 0x4,0x0[r17]
ram:00026df8  LAB_ram_00026df8: mov 0x10462f9,r15
ram:00026dfe  addi 0x4,r15,r16
ram:00026e02  ld.bu 0x0[r16],r13
ram:00026e06  andi 0x10,r13,r14
ram:00026e0a  cmp r0,r14
ram:00026e0c  be 0x00026e44
ram:00026e0e  movhi 0x104,r0,r1
ram:00026e12  tst1 0x3,0x572c[r1]
ram:00026e16  be 0x00026e44
ram:00026e18  movea 0x47,r0,r12
ram:00026e1c  st.b r12,0x1[sp]
ram:00026e20  mov 0x10462f9,r10
ram:00026e26  addi 0x4,r10,r11
ram:00026e2a  ld.bu 0x0[r11],r17
ram:00026e2e  andi 0xef,r17,r17
ram:00026e32  st.b r17,0x0[r11]
ram:00026e36  movea 0x98,r0,r6
ram:00026e3a  movea 0x1,sp,r7
ram:00026e3e  mov 0x1,r8
ram:00026e40  jarl 0x0003a3a2,lp
ram:00026e44  LAB_ram_00026e44: ld.w 0x4[sp],lp
ram:00026e48  add 0x8,sp
ram:00026e4a  jmp [lp]
*/
