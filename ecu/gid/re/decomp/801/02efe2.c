// shell_print @ ram:0002efe2  (52 bytes)

/* UART shell output */

void shell_print(undefined4 param_1)

{
  undefined2 uVar1;
  
  if (DAT_ram_010001bc != '\0') {
    uVar1 = FUN_ram_000be49e(param_1);
    FUN_ram_000aa482(param_1,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0002efe2  add -0x8,sp
ram:0002efe4  st.w lp,0x4[sp]
ram:0002efe8  st.w r29,0x0[sp]
ram:0002efec  mov r6,r29
ram:0002efee  movhi 0x100,r0,r17
ram:0002eff2  ld.bu 0x1bc[r17],r17
ram:0002eff6  cmp r0,r17
ram:0002eff8  be 0x0002f00a
ram:0002effa  mov r29,r6
ram:0002effc  jarl 0x000be49e,lp
ram:0002f000  zxh r10
ram:0002f002  mov r29,r6
ram:0002f004  mov r10,r7
ram:0002f006  jarl 0x000aa482,lp
ram:0002f00a  LAB_ram_0002f00a: ld.w 0x4[sp],lp
ram:0002f00e  ld.w 0x0[sp],r29
ram:0002f012  add 0x8,sp
ram:0002f014  jmp [lp]
*/
