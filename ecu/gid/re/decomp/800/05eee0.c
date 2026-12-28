// FUN_ram_0005eee0 @ ram:0005eee0  (38 bytes)

undefined * FUN_ram_0005eee0(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if ((param_2 & 0xffff) < (uint)(byte)*PTR_DAT_ram_000f9939_ram_000f5d70) {
    puVar1 = PTR_DAT_ram_000f9864_ram_000f5cc4 + (param_2 & 0xffff) * 10;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005eee0  movhi 0xf,r0,r15
ram:0005eee4  ld.w 0x5d70[r15],r15
ram:0005eee8  ld.bu 0x0[r15],r15
ram:0005eeec  zxh r7
ram:0005eeee  mov 0x0,r10
ram:0005eef0  cmp r15,r7
ram:0005eef2  bnc 0x0005ef04
ram:0005eef4  mov r7,r10
ram:0005eef6  movhi 0xf,r0,r12
ram:0005eefa  ld.w 0x5cc4[r12],r12
ram:0005eefe  mul 0xa,r10,r0
ram:0005ef02  add r12,r10
ram:0005ef04  LAB_ram_0005ef04: jmp [lp]
*/
