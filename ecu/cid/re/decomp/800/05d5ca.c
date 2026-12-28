// Tpl_MenuStep @ ram:0005d5ca  (38 bytes)

/* slanted menu step n (F9864) */

undefined * Tpl_MenuStep(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if ((param_2 & 0xffff) < (uint)(byte)*PTR_DAT_ram_0012a31f_ram_00125e68) {
    puVar1 = PTR_PTR_ram_00125dbc + (param_2 & 0xffff) * 10;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005d5ca  movhi 0x12,r0,r15
ram:0005d5ce  ld.w 0x5e68[r15],r15
ram:0005d5d2  ld.bu 0x0[r15],r15
ram:0005d5d6  zxh r7
ram:0005d5d8  mov 0x0,r10
ram:0005d5da  cmp r15,r7
ram:0005d5dc  bnc 0x0005d5ee
ram:0005d5de  mov r7,r10
ram:0005d5e0  movhi 0x12,r0,r12
ram:0005d5e4  ld.w 0x5dbc[r12],r12
ram:0005d5e8  mul 0xa,r10,r0
ram:0005d5ec  add r12,r10
ram:0005d5ee  LAB_ram_0005d5ee: jmp [lp]
*/
