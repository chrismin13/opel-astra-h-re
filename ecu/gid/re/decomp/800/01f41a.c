// FUN_ram_0001f41a @ ram:0001f41a  (126 bytes)

undefined4 FUN_ram_0001f41a(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)(DAT_ram_01003330 + 8) == 1) {
    iVar1 = FUN_ram_00041860(DAT_ram_01003370 + 1);
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      *DAT_ram_01003370 = **(byte **)(DAT_ram_01003330 + 4) | 0x40;
      DAT_ram_01003374 = 2;
      DAT_ram_0100337b = 1;
      uVar2 = 0x300;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001f41a  add -0x4,sp
ram:0001f41c  st.w lp,0x0[sp]
ram:0001f420  movhi 0x100,r0,r17
ram:0001f424  ld.w 0x3330[r17],r17
ram:0001f428  ld.hu 0x8[r17],r16
ram:0001f42c  cmp 0x1,r16
ram:0001f42e  be 0x0001f436
ram:0001f430  movea 0x212,r0,r11
ram:0001f434  br 0x0001f48e
ram:0001f436  LAB_ram_0001f436: movhi 0x100,r0,r15
ram:0001f43a  ld.w 0x3370[r15],r15
ram:0001f43e  add 0x1,r15
ram:0001f440  mov r15,r6
ram:0001f442  jarl 0x00041860,lp
ram:0001f446  mov r10,r11
ram:0001f448  cmp r0,r11
ram:0001f44a  bne 0x0001f452
ram:0001f44c  movea 0x400,r0,r11
ram:0001f450  br 0x0001f48e
ram:0001f452  LAB_ram_0001f452: movhi 0x100,r0,r14
ram:0001f456  ld.w 0x3370[r14],r14
ram:0001f45a  movhi 0x100,r0,r13
ram:0001f45e  ld.w 0x3330[r13],r13
ram:0001f462  ld.w 0x4[r13],r12
ram:0001f466  ld.bu 0x0[r12],r11
ram:0001f46a  ori 0x40,r11,r10
ram:0001f46e  mov r10,r17
ram:0001f470  zxb r17
ram:0001f472  st.b r17,0x0[r14]
ram:0001f476  mov 0x2,r16
ram:0001f478  movhi 0x100,r0,r1
ram:0001f47c  st.h r16,0x3374[r1]
ram:0001f480  mov 0x1,r15
ram:0001f482  movhi 0x100,r0,r1
ram:0001f486  st.b r15,0x337b[r1]
ram:0001f48a  movea 0x300,r0,r11
ram:0001f48e  LAB_ram_0001f48e: mov r11,r10
ram:0001f490  ld.w 0x0[sp],lp
ram:0001f494  add 0x4,sp
ram:0001f496  jmp [lp]
*/
