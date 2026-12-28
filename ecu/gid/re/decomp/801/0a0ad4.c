// FUN_ram_000a0ad4 @ ram:000a0ad4  (128 bytes)

void FUN_ram_000a0ad4(void)

{
  char cStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  
  FUN_ram_00029266(&uStack_8,&cStack_9);
  if (cStack_9 != '\0') {
    FUN_ram_00029266(&uStack_7,&bStack_6);
    DAT_ram_01045835 = DAT_ram_01045835 & 0xfc | bStack_6 & 3;
    FUN_ram_000120a4(0xc);
    FUN_ram_0002930e(&uStack_5,&bStack_6);
    DAT_ram_01045836 = DAT_ram_01045836 & 0xf0 | bStack_6 & 0xf;
  }
  return;
}


/* ---- disassembly ----
ram:000a0ad4  add -0xc,sp
ram:000a0ad6  st.w lp,0x8[sp]
ram:000a0ada  movea 0x4,sp,r6
ram:000a0ade  movea 0x3,sp,r7
ram:000a0ae2  jarl 0x00029266,lp
ram:000a0ae6  ld.bu 0x3[sp],r17
ram:000a0aea  cmp r0,r17
ram:000a0aec  be 0x000a0b4c
ram:000a0aee  movea 0x5,sp,r6
ram:000a0af2  movea 0x6,sp,r7
ram:000a0af6  jarl 0x00029266,lp
ram:000a0afa  ld.bu 0x6[sp],r16
ram:000a0afe  movhi 0x104,r0,r15
ram:000a0b02  ld.b 0x5835[r15],r15
ram:000a0b06  movea 0xfc,r0,r18
ram:000a0b0a  and r18,r15
ram:000a0b0c  andi 0x3,r16,r14
ram:000a0b10  or r14,r15
ram:000a0b12  movhi 0x104,r0,r1
ram:000a0b16  st.b r15,0x5835[r1]
ram:000a0b1a  mov 0xc,r6
ram:000a0b1c  jarl 0x000120a4,lp
ram:000a0b20  movea 0x7,sp,r6
ram:000a0b24  movea 0x6,sp,r7
ram:000a0b28  jarl 0x0002930e,lp
ram:000a0b2c  ld.bu 0x6[sp],r13
ram:000a0b30  movhi 0x104,r0,r12
ram:000a0b34  ld.b 0x5836[r12],r12
ram:000a0b38  movea 0xf0,r0,r18
ram:000a0b3c  and r18,r12
ram:000a0b3e  andi 0xf,r13,r11
ram:000a0b42  or r11,r12
ram:000a0b44  movhi 0x104,r0,r1
ram:000a0b48  st.b r12,0x5836[r1]
ram:000a0b4c  LAB_ram_000a0b4c: ld.w 0x8[sp],lp
ram:000a0b50  add 0xc,sp
ram:000a0b52  jmp [lp]
*/
