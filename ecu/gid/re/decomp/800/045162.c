// FUN_ram_00045162 @ ram:00045162  (180 bytes)

undefined4 FUN_ram_00045162(void)

{
  int iVar1;
  undefined4 uVar2;
  short local_c;
  short sStack_a;
  
  uVar2 = 1;
  iVar1 = FUN_ram_00042984();
  FUN_ram_00047c2e(iVar1 + 10,&local_c);
  iVar1 = FUN_ram_00042984();
  FUN_ram_00047c38(iVar1 + 10,&sStack_a);
  if (((int)local_c < sStack_a + -0x32) || (sStack_a + 0x32 < (int)local_c)) {
    if (DAT_ram_010002c5 != 0xff) {
      DAT_ram_010002c5 = DAT_ram_010002c5 + 1;
    }
    if (5 < DAT_ram_010002c5) {
      uVar2 = 0;
    }
  }
  else {
    DAT_ram_010002c5 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00045162  add -0xc,sp
ram:00045164  st.w lp,0x8[sp]
ram:00045168  st.w r29,0x4[sp]
ram:0004516c  mov 0x1,r29
ram:0004516e  jarl 0x00042984,lp
ram:00045172  movea 0xa,r10,r6
ram:00045176  movea 0x0,sp,r7
ram:0004517a  jarl 0x00047c2e,lp
ram:0004517e  jarl 0x00042984,lp
ram:00045182  movea 0xa,r10,r6
ram:00045186  movea 0x2,sp,r7
ram:0004518a  jarl 0x00047c38,lp
ram:0004518e  ld.h 0x2[sp],r17
ram:00045192  addi -0x32,r17,r16
ram:00045196  ld.h 0x0[sp],r15
ram:0004519a  cmp r15,r16
ram:0004519c  bgt 0x000451ae
ram:0004519e  ld.h 0x2[sp],r14
ram:000451a2  addi 0x32,r14,r13
ram:000451a6  ld.h 0x0[sp],r12
ram:000451aa  cmp r12,r13
ram:000451ac  bge 0x000451f8
ram:000451ae  LAB_ram_000451ae: movhi 0x100,r0,r11
ram:000451b2  ld.bu 0x2c5[r11],r11
ram:000451b6  addi -0xff,r11,r0
ram:000451ba  be 0x000451e8
ram:000451bc  movhi 0x100,r0,r19
ram:000451c0  ld.bu 0x2c5[r19],r19
ram:000451c4  add 0x1,r19
ram:000451c6  movhi 0x100,r0,r1
ram:000451ca  st.b r19,0x2c5[r1]
ram:000451ce  movhi 0x100,r0,r19
ram:000451d2  ld.bu 0x2c5[r19],r19
ram:000451d6  zxb r19
ram:000451d8  movhi 0x100,r0,r1
ram:000451dc  st.b r19,0x2c5[r1]
ram:000451e0  movhi 0x100,r0,r11
ram:000451e4  ld.bu 0x2c5[r11],r11
ram:000451e8  LAB_ram_000451e8: movhi 0x100,r0,r10
ram:000451ec  ld.bu 0x2c5[r10],r10
ram:000451f0  cmp 0x5,r10
ram:000451f2  bnh 0x00045202
ram:000451f4  mov 0x0,r29
ram:000451f6  br 0x00045202
ram:000451f8  LAB_ram_000451f8: mov 0x0,r19
ram:000451fa  movhi 0x100,r0,r1
ram:000451fe  st.b r19,0x2c5[r1]
ram:00045202  LAB_ram_00045202: mov r29,r17
ram:00045204  mov r17,r11
ram:00045206  zxb r11
ram:00045208  mov r11,r10
ram:0004520a  ld.w 0x8[sp],lp
ram:0004520e  ld.w 0x4[sp],r29
ram:00045212  add 0xc,sp
ram:00045214  jmp [lp]
*/
