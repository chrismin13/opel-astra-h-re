// FUN_ram_0004470a @ ram:0004470a  (140 bytes)

void FUN_ram_0004470a(void)

{
  char cStack_a;
  char cStack_9;
  char cStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  FUN_ram_0002751c(&uStack_7,&cStack_a);
  FUN_ram_00027640(&uStack_6,&cStack_9);
  FUN_ram_00027764(&uStack_5,&cStack_8);
  if (DAT_ram_01000298 == 1) {
    DAT_ram_010089b8 = 1;
  }
  else if (DAT_ram_01000298 == 0) {
    DAT_ram_010089b8 = 0;
  }
  else if ((cStack_a == '\0') && ((cStack_9 == '\0' || (cStack_8 != '\x01')))) {
    DAT_ram_010089b8 = 1;
  }
  else {
    DAT_ram_010089b8 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004470a  add -0xc,sp
ram:0004470c  st.w lp,0x8[sp]
ram:00044710  movea 0x5,sp,r6
ram:00044714  movea 0x2,sp,r7
ram:00044718  jarl 0x0002751c,lp
ram:0004471c  movea 0x6,sp,r6
ram:00044720  movea 0x3,sp,r7
ram:00044724  jarl 0x00027640,lp
ram:00044728  movea 0x7,sp,r6
ram:0004472c  movea 0x4,sp,r7
ram:00044730  jarl 0x00027764,lp
ram:00044734  movhi 0x100,r0,r17
ram:00044738  ld.w 0x298[r17],r17
ram:0004473c  cmp 0x1,r17
ram:0004473e  bne 0x0004474c
ram:00044740  mov 0x1,r16
ram:00044742  movhi 0x101,r0,r1
ram:00044746  st.w r16,-0x7648[r1]
ram:0004474a  br 0x0004478e
ram:0004474c  LAB_ram_0004474c: movhi 0x100,r0,r15
ram:00044750  ld.w 0x298[r15],r15
ram:00044754  cmp r0,r15
ram:00044756  bne 0x00044762
ram:00044758  movhi 0x101,r0,r1
ram:0004475c  st.w r0,-0x7648[r1]
ram:00044760  br 0x0004478e
ram:00044762  LAB_ram_00044762: ld.bu 0x2[sp],r14
ram:00044766  cmp r0,r14
ram:00044768  bne 0x0004477a
ram:0004476a  ld.bu 0x3[sp],r13
ram:0004476e  cmp r0,r13
ram:00044770  be 0x00044784
ram:00044772  ld.bu 0x4[sp],r12
ram:00044776  cmp 0x1,r12
ram:00044778  bne 0x00044784
ram:0004477a  LAB_ram_0004477a: movhi 0x101,r0,r1
ram:0004477e  st.w r0,-0x7648[r1]
ram:00044782  br 0x0004478e
ram:00044784  LAB_ram_00044784: mov 0x1,r11
ram:00044786  movhi 0x101,r0,r1
ram:0004478a  st.w r11,-0x7648[r1]
ram:0004478e  LAB_ram_0004478e: ld.w 0x8[sp],lp
ram:00044792  add 0xc,sp
ram:00044794  jmp [lp]
*/
