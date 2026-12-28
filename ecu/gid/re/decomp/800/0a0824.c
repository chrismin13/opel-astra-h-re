// FUN_ram_000a0824 @ ram:000a0824  (336 bytes)

void FUN_ram_000a0824(void)

{
  undefined4 uVar1;
  undefined1 uStack_8;
  undefined1 uStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  
  FUN_ram_0002aeaa(&uStack_8,&bStack_6);
  DAT_ram_01044f72 = DAT_ram_01044f72 & 0xbf | (bStack_6 & 1) << 6;
  FUN_ram_000120a4(0x16);
  FUN_ram_0002af5a(&uStack_7,&bStack_6);
  DAT_ram_01044f70 = DAT_ram_01044f70 & 0xfb | (bStack_6 & 1) << 2;
  FUN_ram_000120a4(0x16);
  FUN_ram_0002af5a(&uStack_5,&bStack_6);
  DAT_ram_01044f70 = DAT_ram_01044f70 & 0xf7 | (bStack_6 & 1) << 3;
  FUN_ram_000120a4(0x16);
  DAT_ram_01044f70 = DAT_ram_01044f70 & 0xcf | (DAT_ram_01044fda & 3) << 4;
  FUN_ram_000120a4(0x16);
  FUN_ram_00019a1c(DAT_ram_01044fdb,(DAT_ram_01044fd9 & 4) == 0);
  FUN_ram_000120a4(0x16);
  DAT_ram_01044f70 = DAT_ram_01044f70 & 0xfd | (DAT_ram_01044fdc != '\0') << 1;
  FUN_ram_000120a4(0x16);
  uVar1 = FUN_ram_00019d26();
  FUN_ram_00019a72(uVar1);
  FUN_ram_000120a4(0x16);
  return;
}


/* ---- disassembly ----
ram:000a0824  add -0x8,sp
ram:000a0826  st.w lp,0x4[sp]
ram:000a082a  movea 0x0,sp,r6
ram:000a082e  movea 0x2,sp,r7
ram:000a0832  jarl 0x0002aeaa,lp
ram:000a0836  ld.bu 0x2[sp],r17
ram:000a083a  movhi 0x104,r0,r16
ram:000a083e  ld.b 0x4f72[r16],r16
ram:000a0842  movea 0xbf,r0,r18
ram:000a0846  and r18,r16
ram:000a0848  andi 0x1,r17,r15
ram:000a084c  shl 0x6,r15
ram:000a084e  or r15,r16
ram:000a0850  movhi 0x104,r0,r1
ram:000a0854  st.b r16,0x4f72[r1]
ram:000a0858  movea 0x16,r0,r6
ram:000a085c  jarl 0x000120a4,lp
ram:000a0860  movea 0x1,sp,r6
ram:000a0864  movea 0x2,sp,r7
ram:000a0868  jarl 0x0002af5a,lp
ram:000a086c  ld.bu 0x2[sp],r14
ram:000a0870  movhi 0x104,r0,r13
ram:000a0874  ld.b 0x4f70[r13],r13
ram:000a0878  movea 0xfb,r0,r18
ram:000a087c  and r18,r13
ram:000a087e  andi 0x1,r14,r12
ram:000a0882  shl 0x2,r12
ram:000a0884  or r12,r13
ram:000a0886  movhi 0x104,r0,r1
ram:000a088a  st.b r13,0x4f70[r1]
ram:000a088e  movea 0x16,r0,r6
ram:000a0892  jarl 0x000120a4,lp
ram:000a0896  movea 0x3,sp,r6
ram:000a089a  movea 0x2,sp,r7
ram:000a089e  jarl 0x0002af5a,lp
ram:000a08a2  ld.bu 0x2[sp],r11
ram:000a08a6  movhi 0x104,r0,r10
ram:000a08aa  ld.b 0x4f70[r10],r10
ram:000a08ae  movea 0xf7,r0,r18
ram:000a08b2  and r18,r10
ram:000a08b4  andi 0x1,r11,r17
ram:000a08b8  shl 0x3,r17
ram:000a08ba  or r17,r10
ram:000a08bc  movhi 0x104,r0,r1
ram:000a08c0  st.b r10,0x4f70[r1]
ram:000a08c4  movea 0x16,r0,r6
ram:000a08c8  jarl 0x000120a4,lp
ram:000a08cc  movhi 0x104,r0,r16
ram:000a08d0  ld.b 0x4fda[r16],r16
ram:000a08d4  andi 0x3,r16,r16
ram:000a08d8  movhi 0x104,r0,r15
ram:000a08dc  ld.b 0x4f70[r15],r15
ram:000a08e0  movea 0xcf,r0,r18
ram:000a08e4  and r18,r15
ram:000a08e6  andi 0x3,r16,r14
ram:000a08ea  shl 0x4,r14
ram:000a08ec  or r14,r15
ram:000a08ee  movhi 0x104,r0,r1
ram:000a08f2  st.b r15,0x4f70[r1]
ram:000a08f6  movea 0x16,r0,r6
ram:000a08fa  jarl 0x000120a4,lp
ram:000a08fe  movhi 0x104,r0,r10
ram:000a0902  ld.bu 0x4fdb[r10],r10
ram:000a0906  mov r10,r13
ram:000a0908  mov r13,r6
ram:000a090a  movhi 0x104,r0,r1
ram:000a090e  tst1 0x2,0x4fd9[r1]
ram:000a0912  setfe r10
ram:000a0916  mov r10,r12
ram:000a0918  mov r12,r7
ram:000a091a  jarl 0x00019a1c,lp
ram:000a091e  movea 0x16,r0,r6
ram:000a0922  jarl 0x000120a4,lp
ram:000a0926  movhi 0x104,r0,r10
ram:000a092a  ld.bu 0x4fdc[r10],r10
ram:000a092e  cmp r0,r10
ram:000a0930  setfne r11
ram:000a0934  movhi 0x104,r0,r17
ram:000a0938  ld.b 0x4f70[r17],r17
ram:000a093c  movea 0xfd,r0,r18
ram:000a0940  and r18,r17
ram:000a0942  andi 0x1,r11,r16
ram:000a0946  shl 0x1,r16
ram:000a0948  or r16,r17
ram:000a094a  movhi 0x104,r0,r1
ram:000a094e  st.b r17,0x4f70[r1]
ram:000a0952  movea 0x16,r0,r6
ram:000a0956  jarl 0x000120a4,lp
ram:000a095a  jarl 0x00019d26,lp
ram:000a095e  mov r10,r6
ram:000a0960  jarl 0x00019a72,lp
ram:000a0964  movea 0x16,r0,r6
ram:000a0968  jarl 0x000120a4,lp
ram:000a096c  ld.w 0x4[sp],lp
ram:000a0970  add 0x8,sp
ram:000a0972  jmp [lp]
*/
