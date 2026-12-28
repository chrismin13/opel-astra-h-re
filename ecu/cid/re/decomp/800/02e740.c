// shell_print @ ram:0002e740  (52 bytes)

/* Sends a string to UART0 */

void shell_print(undefined4 param_1)

{
  undefined2 uVar1;
  
  if (DAT_ram_010801bc != '\0') {
    uVar1 = strlen(param_1);
    uart_write(param_1,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0002e740  add -0x8,sp
ram:0002e742  st.w lp,0x4[sp]
ram:0002e746  st.w r29,0x0[sp]
ram:0002e74a  mov r6,r29
ram:0002e74c  movhi 0x108,r0,r17
ram:0002e750  ld.bu 0x1bc[r17],r17
ram:0002e754  cmp r0,r17
ram:0002e756  be 0x0002e768
ram:0002e758  mov r29,r6
ram:0002e75a  jarl 0x000b8062,lp
ram:0002e75e  zxh r10
ram:0002e760  mov r29,r6
ram:0002e762  mov r10,r7
ram:0002e764  jarl 0x000a75c2,lp
ram:0002e768  LAB_ram_0002e768: ld.w 0x4[sp],lp
ram:0002e76c  ld.w 0x0[sp],r29
ram:0002e770  add 0x8,sp
ram:0002e772  jmp [lp]
*/
