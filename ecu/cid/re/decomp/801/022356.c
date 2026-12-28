// theft_0222ae @ ram:00022356  (20 bytes)

/* Theft protection, not analysed */

undefined4 theft_0222ae(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_1 == 0) {
    uVar1 = 10;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00022356  mov 0x1,r10
ram:00022358  mov r6,r11
ram:0002235a  cmp r0,r11
ram:0002235c  bne 0x00022360
ram:0002235e  mov 0xa,r10
ram:00022360  LAB_ram_00022360: mov r10,r17
ram:00022362  mov r17,r11
ram:00022364  zxh r11
ram:00022366  mov r11,r10
ram:00022368  jmp [lp]
*/
