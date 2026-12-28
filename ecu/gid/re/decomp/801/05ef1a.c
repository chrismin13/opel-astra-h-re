// FUN_ram_0005ef1a @ ram:0005ef1a  (38 bytes)

undefined * FUN_ram_0005ef1a(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if ((param_2 & 0xffff) < (uint)(byte)*PTR_DAT_ram_000facd5_ram_000f710c) {
    puVar1 = PTR_DAT_ram_000fac00_ram_000f7060 + (param_2 & 0xffff) * 10;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0005ef1a  movhi 0xf,r0,r15
ram:0005ef1e  ld.w 0x710c[r15],r15
ram:0005ef22  ld.bu 0x0[r15],r15
ram:0005ef26  zxh r7
ram:0005ef28  mov 0x0,r10
ram:0005ef2a  cmp r15,r7
ram:0005ef2c  bnc 0x0005ef3e
ram:0005ef2e  mov r7,r10
ram:0005ef30  movhi 0xf,r0,r12
ram:0005ef34  ld.w 0x7060[r12],r12
ram:0005ef38  mul 0xa,r10,r0
ram:0005ef3c  add r12,r10
ram:0005ef3e  LAB_ram_0005ef3e: jmp [lp]
*/
