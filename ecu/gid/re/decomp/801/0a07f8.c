// FUN_ram_000a07f8 @ ram:000a07f8  (176 bytes)

void FUN_ram_000a07f8(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte local_7;
  undefined2 uStack_6;
  
  FUN_ram_0002a658(&local_7,&uStack_6);
  FUN_ram_000196bc(uStack_6);
  FUN_ram_000120a4(0x10);
  bVar1 = 0;
  if ((((local_7 & 4) == 0) && ((local_7 & 2) == 0)) && ((local_7 & 0x10) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01045869 & 1;
  bVar2 = 0;
  if ((((local_7 & 4) == 0) && ((local_7 & 2) == 0)) && ((local_7 & 0x10) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01045869 = DAT_ram_01045869 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:000a07f8  add -0x8,sp
ram:000a07fa  st.w lp,0x4[sp]
ram:000a07fe  movea 0x1,sp,r6
ram:000a0802  movea 0x2,sp,r7
ram:000a0806  jarl 0x0002a658,lp
ram:000a080a  ld.hu 0x2[sp],r17
ram:000a080e  mov r17,r6
ram:000a0810  jarl 0x000196bc,lp
ram:000a0814  movea 0x10,r0,r6
ram:000a0818  jarl 0x000120a4,lp
ram:000a081c  mov 0x0,r10
ram:000a081e  mov 0x0,r11
ram:000a0820  movea 0x1,sp,r19
ram:000a0824  tst1 0x2,0x0[r19]
ram:000a0828  bne 0x000a0840
ram:000a082a  movea 0x1,sp,r19
ram:000a082e  tst1 0x1,0x0[r19]
ram:000a0832  bne 0x000a0840
ram:000a0834  movea 0x1,sp,r19
ram:000a0838  tst1 0x4,0x0[r19]
ram:000a083c  bne 0x000a0840
ram:000a083e  mov 0x1,r11
ram:000a0840  LAB_ram_000a0840: movhi 0x104,r0,r16
ram:000a0844  ld.b 0x5869[r16],r16
ram:000a0848  andi 0x1,r16,r16
ram:000a084c  cmp r11,r16
ram:000a084e  be 0x000a0852
ram:000a0850  mov 0x1,r10
ram:000a0852  LAB_ram_000a0852: mov 0x0,r11
ram:000a0854  movea 0x1,sp,r19
ram:000a0858  tst1 0x2,0x0[r19]
ram:000a085c  bne 0x000a0874
ram:000a085e  movea 0x1,sp,r19
ram:000a0862  tst1 0x1,0x0[r19]
ram:000a0866  bne 0x000a0874
ram:000a0868  movea 0x1,sp,r19
ram:000a086c  tst1 0x4,0x0[r19]
ram:000a0870  bne 0x000a0874
ram:000a0872  mov 0x1,r11
ram:000a0874  LAB_ram_000a0874: mov r11,r15
ram:000a0876  movhi 0x104,r0,r14
ram:000a087a  ld.b 0x5869[r14],r14
ram:000a087e  movea 0xfe,r0,r18
ram:000a0882  and r18,r14
ram:000a0884  andi 0x1,r15,r13
ram:000a0888  or r13,r14
ram:000a088a  movhi 0x104,r0,r1
ram:000a088e  st.b r14,0x5869[r1]
ram:000a0892  mov r10,r12
ram:000a0894  cmp r0,r12
ram:000a0896  be 0x000a08a0
ram:000a0898  movea 0x10,r0,r6
ram:000a089c  jarl 0x000120a4,lp
ram:000a08a0  LAB_ram_000a08a0: ld.w 0x4[sp],lp
ram:000a08a4  add 0x8,sp
ram:000a08a6  jmp [lp]
*/
