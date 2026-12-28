// Tpl_PagePicture @ ram:0005d778  (38 bytes)

/* (number) {x, y, w, h, picture} */

undefined * Tpl_PagePicture(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if ((param_2 & 0xffff) < (uint)(byte)*PTR_DAT_ram_00120d26_ram_0011c8b8) {
    puVar1 = PTR_PTR_ram_0011c884 + (param_2 & 0xffff) * 10;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005d778  movhi 0x12,r0,r15
ram:0005d77c  ld.w -0x3748[r15],r15
ram:0005d780  ld.bu 0x0[r15],r15
ram:0005d784  zxh r7
ram:0005d786  mov 0x0,r10
ram:0005d788  cmp r15,r7
ram:0005d78a  bnc 0x0005d79c
ram:0005d78c  mov r7,r10
ram:0005d78e  movhi 0x12,r0,r12
ram:0005d792  ld.w -0x377c[r12],r12
ram:0005d796  mul 0xa,r10,r0
ram:0005d79a  add r12,r10
ram:0005d79c  LAB_ram_0005d79c: jmp [lp]
*/
