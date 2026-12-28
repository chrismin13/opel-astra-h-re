// Tpl_PagePicture @ ram:0005d656  (38 bytes)

/* (number) {x, y, w, h, picture} */

undefined * Tpl_PagePicture(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if ((param_2 & 0xffff) < (uint)(byte)*PTR_DAT_ram_0012a31e_ram_00125eb0) {
    puVar1 = PTR_PTR_ram_00125e7c + (param_2 & 0xffff) * 10;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005d656  movhi 0x12,r0,r15
ram:0005d65a  ld.w 0x5eb0[r15],r15
ram:0005d65e  ld.bu 0x0[r15],r15
ram:0005d662  zxh r7
ram:0005d664  mov 0x0,r10
ram:0005d666  cmp r15,r7
ram:0005d668  bnc 0x0005d67a
ram:0005d66a  mov r7,r10
ram:0005d66c  movhi 0x12,r0,r12
ram:0005d670  ld.w 0x5e7c[r12],r12
ram:0005d674  mul 0xa,r10,r0
ram:0005d678  add r12,r10
ram:0005d67a  LAB_ram_0005d67a: jmp [lp]
*/
