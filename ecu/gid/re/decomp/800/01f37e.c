// FUN_ram_0001f37e @ ram:0001f37e  (156 bytes)

undefined4 FUN_ram_0001f37e(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01003330 + 8) == 1) {
    if (DAT_ram_01003346 != -1) {
      DAT_ram_01003346 = 0x1f9;
    }
    if (*(char *)(DAT_ram_01003330 + 0xd) == '\0') {
      *DAT_ram_01003370 = **(byte **)(DAT_ram_01003330 + 4) | 0x40;
      DAT_ram_01003374 = 1;
      DAT_ram_0100337b = 1;
      uVar1 = 0x300;
    }
    else {
      uVar1 = 0x100;
    }
  }
  else if (*(char *)(DAT_ram_01003330 + 0xd) == '\0') {
    uVar1 = 0x212;
  }
  else {
    uVar1 = 0x100;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001f37e  movhi 0x100,r0,r17
ram:0001f382  ld.w 0x3330[r17],r17
ram:0001f386  ld.hu 0x8[r17],r16
ram:0001f38a  cmp 0x1,r16
ram:0001f38c  be 0x0001f3aa
ram:0001f38e  movhi 0x100,r0,r15
ram:0001f392  ld.w 0x3330[r15],r15
ram:0001f396  ld.bu 0xd[r15],r14
ram:0001f39a  cmp r0,r14
ram:0001f39c  be 0x0001f3a4
ram:0001f39e  movea 0x100,r0,r11
ram:0001f3a2  br 0x0001f416
ram:0001f3a4  LAB_ram_0001f3a4: movea 0x212,r0,r11
ram:0001f3a8  br 0x0001f416
ram:0001f3aa  LAB_ram_0001f3aa: movhi 0x100,r0,r13
ram:0001f3ae  ld.hu 0x3346[r13],r13
ram:0001f3b2  xori 0xffff,r13,r0
ram:0001f3b6  be 0x0001f3c4
ram:0001f3b8  movea 0x1f9,r0,r12
ram:0001f3bc  movhi 0x100,r0,r1
ram:0001f3c0  st.h r12,0x3346[r1]
ram:0001f3c4  LAB_ram_0001f3c4: movhi 0x100,r0,r11
ram:0001f3c8  ld.w 0x3330[r11],r11
ram:0001f3cc  ld.bu 0xd[r11],r10
ram:0001f3d0  cmp r0,r10
ram:0001f3d2  be 0x0001f3da
ram:0001f3d4  movea 0x100,r0,r11
ram:0001f3d8  br 0x0001f416
ram:0001f3da  LAB_ram_0001f3da: movhi 0x100,r0,r17
ram:0001f3de  ld.w 0x3370[r17],r17
ram:0001f3e2  movhi 0x100,r0,r16
ram:0001f3e6  ld.w 0x3330[r16],r16
ram:0001f3ea  ld.w 0x4[r16],r15
ram:0001f3ee  ld.bu 0x0[r15],r14
ram:0001f3f2  ori 0x40,r14,r13
ram:0001f3f6  mov r13,r12
ram:0001f3f8  zxb r12
ram:0001f3fa  st.b r12,0x0[r17]
ram:0001f3fe  mov 0x1,r11
ram:0001f400  movhi 0x100,r0,r1
ram:0001f404  st.h r11,0x3374[r1]
ram:0001f408  mov 0x1,r10
ram:0001f40a  movhi 0x100,r0,r1
ram:0001f40e  st.b r10,0x337b[r1]
ram:0001f412  movea 0x300,r0,r11
ram:0001f416  LAB_ram_0001f416: mov r11,r10
ram:0001f418  jmp [lp]
*/
