// FUN_ram_0003e190 @ ram:0003e190  (36 bytes)

void FUN_ram_0003e190(int param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *(byte *)(param_1 + 100); uVar1 = uVar1 + 1 & 0xff) {
    *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0003e190  mov 0x0,r10
ram:0003e192  br 0x0003e1a8
ram:0003e194  LAB_ram_0003e194: mulhi 0xc,r10,r17
ram:0003e198  movea 0x6c,r6,r15
ram:0003e19c  mov r17,r16
ram:0003e19e  add r15,r16
ram:0003e1a0  st.b r0,0x1[r16]
ram:0003e1a4  add 0x1,r10
ram:0003e1a6  zxb r10
ram:0003e1a8  LAB_ram_0003e1a8: mov r10,r14
ram:0003e1aa  ld.bu 0x64[r6],r13
ram:0003e1ae  cmp r13,r14
ram:0003e1b0  bc 0x0003e194
ram:0003e1b2  jmp [lp]
*/
