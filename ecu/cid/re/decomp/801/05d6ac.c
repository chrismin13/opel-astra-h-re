// Tpl_Font @ ram:0005d6ac  (24 bytes)

/* font number 0..15 */

undefined4 Tpl_Font(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 & 0xff) < 0x10) {
    uVar1 = *(undefined4 *)((param_2 & 0xff) * 4 + *(int *)(param_1 + 0x50));
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005d6ac  zxb r7
ram:0005d6ae  mov 0x0,r10
ram:0005d6b0  addi -0x10,r7,r0
ram:0005d6b4  bc 0x0005d6c2
ram:0005d6b6  ld.w 0x50[r6],r13
ram:0005d6ba  shl 0x2,r7
ram:0005d6bc  add r13,r7
ram:0005d6be  ld.w 0x0[r7],r10
ram:0005d6c2  LAB_ram_0005d6c2: jmp [lp]
*/
