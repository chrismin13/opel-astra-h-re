// FUN_ram_0001eb8a @ ram:0001eb8a  (138 bytes)

void FUN_ram_0001eb8a(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0xd) == '\0') {
      FUN_ram_0001fa3a(1);
      DAT_ram_0100332c = param_1;
      iVar1 = DAT_ram_01003330;
    }
    else if ((*(char *)(param_1 + 0xb) == -2) || (*(char *)(param_1 + 0xb) == 'b')) {
      FUN_ram_0001fa3a(1);
      iVar1 = param_1;
      if ((*(short *)(param_1 + 8) == 1) && (iVar1 = param_1, **(char **)(param_1 + 4) == '>')) {
        FUN_ram_0001fa3a(0);
        FUN_ram_00022a32(param_1);
        iVar1 = DAT_ram_01003330;
      }
    }
    else {
      FUN_ram_00022a32(param_1);
      iVar1 = DAT_ram_01003330;
    }
  }
  else {
    FUN_ram_00022a32(param_1);
    iVar1 = DAT_ram_01003330;
  }
  DAT_ram_01003330 = iVar1;
  return;
}


/* ---- disassembly ----
ram:0001eb8a  add -0x8,sp
ram:0001eb8c  st.w lp,0x4[sp]
ram:0001eb90  st.w r29,0x0[sp]
ram:0001eb94  mov r6,r29
ram:0001eb96  cmp r0,r7
ram:0001eb98  bne 0x0001ec02
ram:0001eb9a  ld.bu 0xd[r29],r17
ram:0001eb9e  cmp r0,r17
ram:0001eba0  bne 0x0001ebb2
ram:0001eba2  mov 0x1,r6
ram:0001eba4  jarl 0x0001fa3a,lp
ram:0001eba8  movhi 0x100,r0,r1
ram:0001ebac  st.w r29,0x332c[r1]
ram:0001ebb0  br 0x0001ec08
ram:0001ebb2  LAB_ram_0001ebb2: ld.bu 0xb[r29],r16
ram:0001ebb6  addi -0xfe,r16,r0
ram:0001ebba  be 0x0001ebc6
ram:0001ebbc  ld.bu 0xb[r29],r15
ram:0001ebc0  addi -0x62,r15,r0
ram:0001ebc4  bne 0x0001ebfa
ram:0001ebc6  LAB_ram_0001ebc6: mov 0x1,r6
ram:0001ebc8  jarl 0x0001fa3a,lp
ram:0001ebcc  ld.hu 0x8[r29],r14
ram:0001ebd0  cmp 0x1,r14
ram:0001ebd2  bne 0x0001ebf0
ram:0001ebd4  ld.w 0x4[r29],r13
ram:0001ebd8  ld.bu 0x0[r13],r12
ram:0001ebdc  addi -0x3e,r12,r0
ram:0001ebe0  bne 0x0001ebf0
ram:0001ebe2  mov 0x0,r6
ram:0001ebe4  jarl 0x0001fa3a,lp
ram:0001ebe8  mov r29,r6
ram:0001ebea  jarl 0x00022a32,lp
ram:0001ebee  br 0x0001ec08
ram:0001ebf0  LAB_ram_0001ebf0: movhi 0x100,r0,r1
ram:0001ebf4  st.w r29,0x3330[r1]
ram:0001ebf8  br 0x0001ec08
ram:0001ebfa  LAB_ram_0001ebfa: mov r29,r6
ram:0001ebfc  jarl 0x00022a32,lp
ram:0001ec00  br 0x0001ec08
ram:0001ec02  LAB_ram_0001ec02: mov r29,r6
ram:0001ec04  jarl 0x00022a32,lp
ram:0001ec08  LAB_ram_0001ec08: ld.w 0x4[sp],lp
ram:0001ec0c  ld.w 0x0[sp],r29
ram:0001ec10  add 0x8,sp
ram:0001ec12  jmp [lp]
*/
