// FUN_ram_0003e426 @ ram:0003e426  (36 bytes)

void FUN_ram_0003e426(int param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *(byte *)(param_1 + 100); uVar1 = uVar1 + 1 & 0xff) {
    *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0003e426  mov 0x0,r10
ram:0003e428  br 0x0003e43e
ram:0003e42a  LAB_ram_0003e42a: mulhi 0xc,r10,r17
ram:0003e42e  movea 0x6c,r6,r15
ram:0003e432  mov r17,r16
ram:0003e434  add r15,r16
ram:0003e436  st.b r0,0x1[r16]
ram:0003e43a  add 0x1,r10
ram:0003e43c  zxb r10
ram:0003e43e  LAB_ram_0003e43e: mov r10,r14
ram:0003e440  ld.bu 0x64[r6],r13
ram:0003e444  cmp r13,r14
ram:0003e446  bc 0x0003e42a
ram:0003e448  jmp [lp]
*/
