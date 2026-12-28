// FUN_ram_0005a10a @ ram:0005a10a  (56 bytes)

void FUN_ram_0005a10a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  if (*(char *)(iVar1 + 0x16440) == '\0') {
    FUN_ram_0005a0a0(param_1);
  }
  else {
    FUN_ram_0005a03e();
  }
  return;
}


/* ---- disassembly ----
ram:0005a10a  add -0x8,sp
ram:0005a10c  st.w lp,0x4[sp]
ram:0005a110  st.w r29,0x0[sp]
ram:0005a114  mov r6,r29
ram:0005a116  jarl 0x00050760,lp
ram:0005a11a  movhi 0x1,r10,r10
ram:0005a11e  movea 0x5c14,r10,r10
ram:0005a122  ld.bu 0x82c[r10],r17
ram:0005a126  mov r29,r6
ram:0005a128  cmp r0,r17
ram:0005a12a  be 0x0005a132
ram:0005a12c  jarl 0x0005a03e,lp
ram:0005a130  br 0x0005a136
ram:0005a132  LAB_ram_0005a132: jarl 0x0005a0a0,lp
ram:0005a136  LAB_ram_0005a136: ld.w 0x0[sp],r29
ram:0005a13a  ld.w 0x4[sp],lp
ram:0005a13e  add 0x8,sp
ram:0005a140  jmp [lp]
*/
