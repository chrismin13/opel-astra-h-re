// FUN_ram_0004baa2 @ ram:0004baa2  (96 bytes)

undefined4 FUN_ram_0004baa2(int param_1,char *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((((*(short *)(param_2 + 0x18) == *(short *)(param_1 + 0x18)) || (*param_2 == '\0')) &&
      (param_2[2] == '\0')) && (param_2[3] == *(char *)(param_1 + 3))) {
    *(short *)(param_2 + 0x18) = *(short *)(param_1 + 0x18);
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_ram_0004b832(*(undefined2 *)(param_2 + 0x18),param_2[3]);
    uVar2 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar1);
    FUN_ram_000b652e(uVar2);
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004baa2  add -0x4,sp
ram:0004baa4  st.w lp,0x0[sp]
ram:0004baa8  ld.hu 0x18[r7],r17
ram:0004baac  ld.hu 0x18[r6],r10
ram:0004bab0  cmp r10,r17
ram:0004bab2  be 0x0004babc
ram:0004bab4  ld.bu 0x0[r7],r15
ram:0004bab8  cmp r0,r15
ram:0004baba  bne 0x0004bad0
ram:0004babc  LAB_ram_0004babc: ld.bu 0x2[r7],r14
ram:0004bac0  cmp r0,r14
ram:0004bac2  bne 0x0004bad0
ram:0004bac4  ld.bu 0x3[r6],r12
ram:0004bac8  ld.bu 0x3[r7],r13
ram:0004bacc  cmp r12,r13
ram:0004bace  be 0x0004baf4
ram:0004bad0  LAB_ram_0004bad0: ld.hu 0x18[r7],r6
ram:0004bad4  ld.bu 0x3[r7],r7
ram:0004bad8  jarl 0x0004b832,lp
ram:0004badc  mov r10,r7
ram:0004bade  zxb r7
ram:0004bae0  mov 0x10289b4,r6
ram:0004bae6  jarl 0x0005eea0,lp
ram:0004baea  mov r10,r6
ram:0004baec  jarl 0x000b652e,lp
ram:0004baf0  mov 0x1,r10
ram:0004baf2  br 0x0004bafa
ram:0004baf4  LAB_ram_0004baf4: st.h r10,0x18[r7]
ram:0004baf8  mov 0x0,r10
ram:0004bafa  LAB_ram_0004bafa: ld.w 0x0[sp],lp
ram:0004bafe  add 0x4,sp
ram:0004bb00  jmp [lp]
*/
