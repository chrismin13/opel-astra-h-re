// shell_print @ ram:0002e752  (52 bytes)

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
ram:0002e752  add -0x8,sp
ram:0002e754  st.w lp,0x4[sp]
ram:0002e758  st.w r29,0x0[sp]
ram:0002e75c  mov r6,r29
ram:0002e75e  movhi 0x108,r0,r17
ram:0002e762  ld.bu 0x1bc[r17],r17
ram:0002e766  cmp r0,r17
ram:0002e768  be 0x0002e77a
ram:0002e76a  mov r29,r6
ram:0002e76c  jarl 0x000b8f12,lp
ram:0002e770  zxh r10
ram:0002e772  mov r29,r6
ram:0002e774  mov r10,r7
ram:0002e776  jarl 0x000a8474,lp
ram:0002e77a  LAB_ram_0002e77a: ld.w 0x4[sp],lp
ram:0002e77e  ld.w 0x0[sp],r29
ram:0002e782  add 0x8,sp
ram:0002e784  jmp [lp]
*/
