// FUN_ram_0006be10 @ ram:0006be10  (190 bytes)

undefined1 FUN_ram_0006be10(void)

{
  byte bVar1;
  undefined1 uStack_5;
  
  FUN_ram_000a52b2();
  DAT_ram_01029d88 = '\0';
  DAT_ram_01029d89 = '\0';
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  FUN_ram_000a52a4();
  DAT_ram_01029d60 = 5;
  DAT_ram_01029d61 = 0;
  FUN_ram_000a8928(&DAT_ram_01029d60,1);
  do {
  } while (DAT_ram_01029d88 == '\0');
  DAT_ram_01029d88 = 0;
  FUN_ram_000a88d2(&uStack_5,1);
  do {
  } while (DAT_ram_01029d89 == '\0');
  DAT_ram_01029d89 = 0;
  FUN_ram_000a52b2();
  return uStack_5;
}


/* ---- disassembly ----
ram:0006be10  add -0x8,sp
ram:0006be12  st.w lp,0x4[sp]
ram:0006be16  jarl 0x000a52b2,lp
ram:0006be1a  movhi 0x103,r0,r1
ram:0006be1e  st.b r0,-0x6278[r1]
ram:0006be22  movhi 0x103,r0,r1
ram:0006be26  st.b r0,-0x6277[r1]
ram:0006be2a  mov 0x0,r10
ram:0006be2c  LAB_ram_0006be2c: nop
ram:0006be2e  nop
ram:0006be30  nop
ram:0006be32  nop
ram:0006be34  nop
ram:0006be36  nop
ram:0006be38  nop
ram:0006be3a  nop
ram:0006be3c  nop
ram:0006be3e  nop
ram:0006be40  nop
ram:0006be42  nop
ram:0006be44  nop
ram:0006be46  nop
ram:0006be48  nop
ram:0006be4a  nop
ram:0006be4c  nop
ram:0006be4e  nop
ram:0006be50  nop
ram:0006be52  nop
ram:0006be54  add 0x1,r10
ram:0006be56  zxb r10
ram:0006be58  mov r10,r17
ram:0006be5a  addi -0x10,r17,r0
ram:0006be5e  bnc 0x0006be2c
ram:0006be60  jarl 0x000a52a4,lp
ram:0006be64  mov 0x5,r16
ram:0006be66  movhi 0x103,r0,r1
ram:0006be6a  st.b r16,-0x62a0[r1]
ram:0006be6e  mov 0x1029d60,r14
ram:0006be74  addi 0x1,r14,r15
ram:0006be78  st.b r0,0x0[r15]
ram:0006be7c  mov 0x1029d60,r6
ram:0006be82  mov 0x1,r7
ram:0006be84  jarl 0x000a8928,lp
ram:0006be88  LAB_ram_0006be88: movhi 0x103,r0,r13
ram:0006be8c  ld.bu -0x6278[r13],r13
ram:0006be90  cmp r0,r13
ram:0006be92  be 0x0006be88
ram:0006be94  movhi 0x103,r0,r1
ram:0006be98  st.b r0,-0x6278[r1]
ram:0006be9c  movea 0x3,sp,r6
ram:0006bea0  mov 0x1,r7
ram:0006bea2  jarl 0x000a88d2,lp
ram:0006bea6  LAB_ram_0006bea6: movhi 0x103,r0,r12
ram:0006beaa  ld.bu -0x6277[r12],r12
ram:0006beae  cmp r0,r12
ram:0006beb0  be 0x0006bea6
ram:0006beb2  movhi 0x103,r0,r1
ram:0006beb6  st.b r0,-0x6277[r1]
ram:0006beba  jarl 0x000a52b2,lp
ram:0006bebe  ld.bu 0x3[sp],r11
ram:0006bec2  zxb r11
ram:0006bec4  mov r11,r10
ram:0006bec6  ld.w 0x4[sp],lp
ram:0006beca  add 0x8,sp
ram:0006becc  jmp [lp]
*/
