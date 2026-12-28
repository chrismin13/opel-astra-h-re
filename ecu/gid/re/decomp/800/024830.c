// FUN_ram_00024830 @ ram:00024830  (56 bytes)

void FUN_ram_00024830(byte *param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00025518(*param_1 & 0x1f);
  if (iVar1 == 0) {
    param_1[1] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00024830  add -0x8,sp
ram:00024832  st.w lp,0x4[sp]
ram:00024836  st.w r29,0x0[sp]
ram:0002483a  mov r6,r29
ram:0002483c  ld.bu 0x0[r29],r17
ram:00024840  andi 0x1f,r17,r16
ram:00024844  mov r16,r15
ram:00024846  zxb r15
ram:00024848  mov r15,r14
ram:0002484a  mov r14,r6
ram:0002484c  jarl 0x00025518,lp
ram:00024850  cmp r0,r10
ram:00024852  bne 0x0002485c
ram:00024854  addi 0x1,r29,r13
ram:00024858  st.b r0,0x0[r13]
ram:0002485c  LAB_ram_0002485c: ld.w 0x4[sp],lp
ram:00024860  ld.w 0x0[sp],r29
ram:00024864  add 0x8,sp
ram:00024866  jmp [lp]
*/
