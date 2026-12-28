// FUN_ram_0005aae0 @ ram:0005aae0  (106 bytes)

void FUN_ram_0005aae0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_2 + 4);
  if ((cVar1 == '\0') || (cVar1 == '\x7f')) {
    iVar2 = FUN_ram_00050760();
    FUN_ram_0004f7bc(iVar2 + 0x15c14);
    iVar2 = FUN_ram_00050760();
    FUN_ram_0004faea(iVar2 + 0x15c14);
  }
  else if (cVar1 != *(char *)(param_1 + 0x17c)) {
    iVar2 = FUN_ram_00050760();
    FUN_ram_0004f7bc(iVar2 + 0x15c14);
    *(undefined1 *)(param_1 + 0x188) = 0;
  }
  FUN_ram_0006852e(param_1);
  return;
}


/* ---- disassembly ----
ram:0005aae0  add -0x8,sp
ram:0005aae2  st.w lp,0x4[sp]
ram:0005aae6  st.w r29,0x0[sp]
ram:0005aaea  ld.bu 0x4[r7],r15
ram:0005aaee  mov r6,r29
ram:0005aaf0  cmp r0,r15
ram:0005aaf2  be 0x0005aafa
ram:0005aaf4  addi -0x7f,r15,r0
ram:0005aaf8  bne 0x0005ab1c
ram:0005aafa  LAB_ram_0005aafa: jarl 0x00050760,lp
ram:0005aafe  movhi 0x1,r10,r6
ram:0005ab02  movea 0x5c14,r6,r6
ram:0005ab06  jarl 0x0004f7bc,lp
ram:0005ab0a  jarl 0x00050760,lp
ram:0005ab0e  movhi 0x1,r10,r6
ram:0005ab12  movea 0x5c14,r6,r6
ram:0005ab16  jarl 0x0004faea,lp
ram:0005ab1a  br 0x0005ab38
ram:0005ab1c  LAB_ram_0005ab1c: ld.bu 0x17c[r29],r14
ram:0005ab20  cmp r14,r15
ram:0005ab22  be 0x0005ab38
ram:0005ab24  jarl 0x00050760,lp
ram:0005ab28  movhi 0x1,r10,r6
ram:0005ab2c  movea 0x5c14,r6,r6
ram:0005ab30  jarl 0x0004f7bc,lp
ram:0005ab34  st.b r0,0x188[r29]
ram:0005ab38  LAB_ram_0005ab38: mov r29,r6
ram:0005ab3a  jarl 0x0006852e,lp
ram:0005ab3e  ld.w 0x0[sp],r29
ram:0005ab42  ld.w 0x4[sp],lp
ram:0005ab46  add 0x8,sp
ram:0005ab48  jmp [lp]
*/
