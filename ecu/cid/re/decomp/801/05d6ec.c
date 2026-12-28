// Tpl_MenuStep @ ram:0005d6ec  (38 bytes)

/* slanted menu step n (F9864) */

undefined * Tpl_MenuStep(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if ((param_2 & 0xffff) < (uint)(byte)*PTR_DAT_ram_00120d27_ram_0011c870) {
    puVar1 = PTR_PTR_ram_0011c7c4 + (param_2 & 0xffff) * 10;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005d6ec  movhi 0x12,r0,r15
ram:0005d6f0  ld.w -0x3790[r15],r15
ram:0005d6f4  ld.bu 0x0[r15],r15
ram:0005d6f8  zxh r7
ram:0005d6fa  mov 0x0,r10
ram:0005d6fc  cmp r15,r7
ram:0005d6fe  bnc 0x0005d710
ram:0005d700  mov r7,r10
ram:0005d702  movhi 0x12,r0,r12
ram:0005d706  ld.w -0x383c[r12],r12
ram:0005d70a  mul 0xa,r10,r0
ram:0005d70e  add r12,r10
ram:0005d710  LAB_ram_0005d710: jmp [lp]
*/
