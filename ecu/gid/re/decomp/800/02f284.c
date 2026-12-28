// shell_print @ ram:0002f284  (52 bytes)

/* UART shell output */

void shell_print(undefined4 param_1)

{
  undefined2 uVar1;
  
  if (DAT_ram_010001bc != '\0') {
    uVar1 = FUN_ram_000bd5de(param_1);
    FUN_ram_000a960a(param_1,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0002f284  add -0x8,sp
ram:0002f286  st.w lp,0x4[sp]
ram:0002f28a  st.w r29,0x0[sp]
ram:0002f28e  mov r6,r29
ram:0002f290  movhi 0x100,r0,r17
ram:0002f294  ld.bu 0x1bc[r17],r17
ram:0002f298  cmp r0,r17
ram:0002f29a  be 0x0002f2ac
ram:0002f29c  mov r29,r6
ram:0002f29e  jarl 0x000bd5de,lp
ram:0002f2a2  zxh r10
ram:0002f2a4  mov r29,r6
ram:0002f2a6  mov r10,r7
ram:0002f2a8  jarl 0x000a960a,lp
ram:0002f2ac  LAB_ram_0002f2ac: ld.w 0x4[sp],lp
ram:0002f2b0  ld.w 0x0[sp],r29
ram:0002f2b4  add 0x8,sp
ram:0002f2b6  jmp [lp]
*/
