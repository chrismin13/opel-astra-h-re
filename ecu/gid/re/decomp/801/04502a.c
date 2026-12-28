// FUN_ram_0004502a @ ram:0004502a  (214 bytes)

undefined4 FUN_ram_0004502a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short local_10;
  short sStack_e;
  
  uVar2 = 1;
  iVar1 = FUN_ram_00042782();
  if ((*(char *)(iVar1 + 0x120) == '\0') && (*(char *)(param_1 + 0xb8) != '\0')) {
    iVar1 = FUN_ram_00042782();
    FUN_ram_00047b36(iVar1 + 10,&local_10);
    iVar1 = FUN_ram_00042782();
    FUN_ram_00047b40(iVar1 + 10,&sStack_e);
    if (((int)local_10 < sStack_e + -0x32) || (sStack_e + 0x32 < (int)local_10)) {
      if (DAT_ram_010002c9 != 0xff) {
        DAT_ram_010002c9 = DAT_ram_010002c9 + 1;
      }
      if (5 < DAT_ram_010002c9) {
        uVar2 = 0;
      }
    }
    else {
      DAT_ram_010002c9 = 0;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004502a  add -0x10,sp
ram:0004502c  st.w lp,0xc[sp]
ram:00045030  st.w r28,0x8[sp]
ram:00045034  st.w r29,0x4[sp]
ram:00045038  mov r6,r28
ram:0004503a  mov 0x1,r29
ram:0004503c  jarl 0x00042782,lp
ram:00045040  mov r10,r11
ram:00045042  ld.bu 0x120[r11],r11
ram:00045046  cmp r0,r11
ram:00045048  bne 0x000450e6
ram:0004504a  ld.bu 0xb8[r28],r17
ram:0004504e  cmp r0,r17
ram:00045050  be 0x000450e6
ram:00045052  jarl 0x00042782,lp
ram:00045056  movea 0xa,r10,r6
ram:0004505a  movea 0x0,sp,r7
ram:0004505e  jarl 0x00047b36,lp
ram:00045062  jarl 0x00042782,lp
ram:00045066  movea 0xa,r10,r6
ram:0004506a  movea 0x2,sp,r7
ram:0004506e  jarl 0x00047b40,lp
ram:00045072  ld.h 0x2[sp],r16
ram:00045076  addi -0x32,r16,r15
ram:0004507a  ld.h 0x0[sp],r14
ram:0004507e  cmp r14,r15
ram:00045080  bgt 0x00045092
ram:00045082  ld.h 0x2[sp],r13
ram:00045086  addi 0x32,r13,r12
ram:0004508a  ld.h 0x0[sp],r11
ram:0004508e  cmp r11,r12
ram:00045090  bge 0x000450dc
ram:00045092  LAB_ram_00045092: movhi 0x100,r0,r10
ram:00045096  ld.bu 0x2c9[r10],r10
ram:0004509a  addi -0xff,r10,r0
ram:0004509e  be 0x000450cc
ram:000450a0  movhi 0x100,r0,r19
ram:000450a4  ld.bu 0x2c9[r19],r19
ram:000450a8  add 0x1,r19
ram:000450aa  movhi 0x100,r0,r1
ram:000450ae  st.b r19,0x2c9[r1]
ram:000450b2  movhi 0x100,r0,r19
ram:000450b6  ld.bu 0x2c9[r19],r19
ram:000450ba  zxb r19
ram:000450bc  movhi 0x100,r0,r1
ram:000450c0  st.b r19,0x2c9[r1]
ram:000450c4  movhi 0x100,r0,r11
ram:000450c8  ld.bu 0x2c9[r11],r11
ram:000450cc  LAB_ram_000450cc: movhi 0x100,r0,r17
ram:000450d0  ld.bu 0x2c9[r17],r17
ram:000450d4  cmp 0x5,r17
ram:000450d6  bnh 0x000450e6
ram:000450d8  mov 0x0,r29
ram:000450da  br 0x000450e6
ram:000450dc  LAB_ram_000450dc: mov 0x0,r19
ram:000450de  movhi 0x100,r0,r1
ram:000450e2  st.b r19,0x2c9[r1]
ram:000450e6  LAB_ram_000450e6: mov r29,r16
ram:000450e8  mov r16,r11
ram:000450ea  zxb r11
ram:000450ec  mov r11,r10
ram:000450ee  ld.w 0xc[sp],lp
ram:000450f2  ld.w 0x4[sp],r29
ram:000450f6  ld.w 0x8[sp],r28
ram:000450fa  addi 0x10,sp,sp
ram:000450fe  jmp [lp]
*/
