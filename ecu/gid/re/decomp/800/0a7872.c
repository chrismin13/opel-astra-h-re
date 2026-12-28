// FUN_ram_000a7872 @ ram:000a7872  (118 bytes)

void FUN_ram_000a7872(void)

{
  uint uVar1;
  
  uVar1 = (int)(DAT_ram_0104635a & 0xc0) >> 6;
  if (uVar1 < DAT_ram_01045501) {
    DAT_ram_01045500 = DAT_ram_01045500 + '\x04';
    DAT_ram_01045501 = (byte)uVar1;
  }
  else if (uVar1 != DAT_ram_01045501) {
    DAT_ram_01045501 = (byte)uVar1;
  }
  FUN_ram_000a8068(0xa0,0x10,&DAT_ram_010454fc,8);
  return;
}


/* ---- disassembly ----
ram:000a7872  add -0x4,sp
ram:000a7874  st.w lp,0x0[sp]
ram:000a7878  movhi 0x104,r0,r17
ram:000a787c  ld.bu 0x635a[r17],r17
ram:000a7880  andi 0xc0,r17,r16
ram:000a7884  mov r16,r15
ram:000a7886  sar 0x6,r15
ram:000a7888  mov r15,r14
ram:000a788a  zxb r14
ram:000a788c  mov r14,r11
ram:000a788e  mov r11,r13
ram:000a7890  movhi 0x104,r0,r12
ram:000a7894  ld.bu 0x5501[r12],r12
ram:000a7898  cmp r12,r13
ram:000a789a  bnc 0x000a78b6
ram:000a789c  movhi 0x104,r0,r1
ram:000a78a0  st.b r11,0x5501[r1]
ram:000a78a4  mov 0x10454fc,r10
ram:000a78aa  ld.bu 0x4[r10],r11
ram:000a78ae  add 0x4,r11
ram:000a78b0  st.b r11,0x4[r10]
ram:000a78b4  br 0x000a78cc
ram:000a78b6  LAB_ram_000a78b6: mov r11,r10
ram:000a78b8  movhi 0x104,r0,r17
ram:000a78bc  ld.bu 0x5501[r17],r17
ram:000a78c0  cmp r17,r10
ram:000a78c2  be 0x000a78cc
ram:000a78c4  movhi 0x104,r0,r1
ram:000a78c8  st.b r11,0x5501[r1]
ram:000a78cc  LAB_ram_000a78cc: mov 0x10454fc,r8
ram:000a78d2  movea 0xa0,r0,r6
ram:000a78d6  movea 0x10,r0,r7
ram:000a78da  mov 0x8,r9
ram:000a78dc  jarl 0x000a8068,lp
ram:000a78e0  ld.w 0x0[sp],lp
ram:000a78e4  add 0x4,sp
ram:000a78e6  jmp [lp]
*/
