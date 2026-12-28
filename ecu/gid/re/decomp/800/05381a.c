// FUN_ram_0005381a @ ram:0005381a  (72 bytes)

undefined *
FUN_ram_0005381a(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_ram_0005ed34(param_1,&DAT_ram_000f93c4,DAT_ram_000f992e,param_2,param_3,param_4);
  puVar2 = (undefined *)0x0;
  if (iVar1 != 0xffff) {
    puVar2 = (&PTR_PTR_ram_000fba98)[iVar1];
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005381a  add -0xc,sp
ram:0005381c  st.w lp,0x8[sp]
ram:00053820  mov r8,r14
ram:00053822  zxb r14
ram:00053824  movhi 0x10,r0,r8
ram:00053828  ld.bu -0x66d2[r8],r8
ram:0005382c  st.w r14,0x0[sp]
ram:00053830  mov r9,r13
ram:00053832  zxb r13
ram:00053834  st.w r13,0x4[sp]
ram:00053838  zxb r7
ram:0005383a  mov r7,r9
ram:0005383c  mov 0xf93c4,r7
ram:00053842  jarl 0x0005ed34,lp
ram:00053846  mov r10,r11
ram:00053848  xori 0xffff,r11,r0
ram:0005384c  mov 0x0,r10
ram:0005384e  be 0x0005385a
ram:00053850  shl 0x2,r11
ram:00053852  movhi 0x10,r11,r11
ram:00053856  ld.w -0x4568[r11],r10
ram:0005385a  LAB_ram_0005385a: ld.w 0x8[sp],lp
ram:0005385e  add 0xc,sp
ram:00053860  jmp [lp]
*/
