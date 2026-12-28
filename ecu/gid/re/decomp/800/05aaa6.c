// FUN_ram_0005aaa6 @ ram:0005aaa6  (106 bytes)

void FUN_ram_0005aaa6(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_2 + 4);
  if ((cVar1 == '\0') || (cVar1 == '\x7f')) {
    iVar2 = FUN_ram_0005073e();
    FUN_ram_0004f79a(iVar2 + 0x15c14);
    iVar2 = FUN_ram_0005073e();
    FUN_ram_0004fac8(iVar2 + 0x15c14);
  }
  else if (cVar1 != *(char *)(param_1 + 0x17c)) {
    iVar2 = FUN_ram_0005073e();
    FUN_ram_0004f79a(iVar2 + 0x15c14);
    *(undefined1 *)(param_1 + 0x188) = 0;
  }
  FUN_ram_000684f4(param_1);
  return;
}


/* ---- disassembly ----
ram:0005aaa6  add -0x8,sp
ram:0005aaa8  st.w lp,0x4[sp]
ram:0005aaac  st.w r29,0x0[sp]
ram:0005aab0  ld.bu 0x4[r7],r15
ram:0005aab4  mov r6,r29
ram:0005aab6  cmp r0,r15
ram:0005aab8  be 0x0005aac0
ram:0005aaba  addi -0x7f,r15,r0
ram:0005aabe  bne 0x0005aae2
ram:0005aac0  LAB_ram_0005aac0: jarl 0x0005073e,lp
ram:0005aac4  movhi 0x1,r10,r6
ram:0005aac8  movea 0x5c14,r6,r6
ram:0005aacc  jarl 0x0004f79a,lp
ram:0005aad0  jarl 0x0005073e,lp
ram:0005aad4  movhi 0x1,r10,r6
ram:0005aad8  movea 0x5c14,r6,r6
ram:0005aadc  jarl 0x0004fac8,lp
ram:0005aae0  br 0x0005aafe
ram:0005aae2  LAB_ram_0005aae2: ld.bu 0x17c[r29],r14
ram:0005aae6  cmp r14,r15
ram:0005aae8  be 0x0005aafe
ram:0005aaea  jarl 0x0005073e,lp
ram:0005aaee  movhi 0x1,r10,r6
ram:0005aaf2  movea 0x5c14,r6,r6
ram:0005aaf6  jarl 0x0004f79a,lp
ram:0005aafa  st.b r0,0x188[r29]
ram:0005aafe  LAB_ram_0005aafe: mov r29,r6
ram:0005ab00  jarl 0x000684f4,lp
ram:0005ab04  ld.w 0x0[sp],r29
ram:0005ab08  ld.w 0x4[sp],lp
ram:0005ab0c  add 0x8,sp
ram:0005ab0e  jmp [lp]
*/
