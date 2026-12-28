// FUN_ram_0001b4b2 @ ram:0001b4b2  (138 bytes)

void FUN_ram_0001b4b2(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0xd) == '\0') {
      FUN_ram_0001d2ec(1);
      DAT_ram_01003144 = param_1;
      iVar1 = DAT_ram_01003148;
    }
    else if ((*(char *)(param_1 + 0xb) == -2) || (*(char *)(param_1 + 0xb) == 'b')) {
      FUN_ram_0001d2ec(1);
      iVar1 = param_1;
      if ((*(short *)(param_1 + 8) == 1) && (iVar1 = param_1, **(char **)(param_1 + 4) == '>')) {
        FUN_ram_0001d2ec(0);
        FUN_ram_00022a32(param_1);
        iVar1 = DAT_ram_01003148;
      }
    }
    else {
      FUN_ram_00022a32(param_1);
      iVar1 = DAT_ram_01003148;
    }
  }
  else {
    FUN_ram_00022a32(param_1);
    iVar1 = DAT_ram_01003148;
  }
  DAT_ram_01003148 = iVar1;
  return;
}


/* ---- disassembly ----
ram:0001b4b2  add -0x8,sp
ram:0001b4b4  st.w lp,0x4[sp]
ram:0001b4b8  st.w r29,0x0[sp]
ram:0001b4bc  mov r6,r29
ram:0001b4be  cmp r0,r7
ram:0001b4c0  bne 0x0001b52a
ram:0001b4c2  ld.bu 0xd[r29],r17
ram:0001b4c6  cmp r0,r17
ram:0001b4c8  bne 0x0001b4da
ram:0001b4ca  mov 0x1,r6
ram:0001b4cc  jarl 0x0001d2ec,lp
ram:0001b4d0  movhi 0x100,r0,r1
ram:0001b4d4  st.w r29,0x3144[r1]
ram:0001b4d8  br 0x0001b530
ram:0001b4da  LAB_ram_0001b4da: ld.bu 0xb[r29],r16
ram:0001b4de  addi -0xfe,r16,r0
ram:0001b4e2  be 0x0001b4ee
ram:0001b4e4  ld.bu 0xb[r29],r15
ram:0001b4e8  addi -0x62,r15,r0
ram:0001b4ec  bne 0x0001b522
ram:0001b4ee  LAB_ram_0001b4ee: mov 0x1,r6
ram:0001b4f0  jarl 0x0001d2ec,lp
ram:0001b4f4  ld.hu 0x8[r29],r14
ram:0001b4f8  cmp 0x1,r14
ram:0001b4fa  bne 0x0001b518
ram:0001b4fc  ld.w 0x4[r29],r13
ram:0001b500  ld.bu 0x0[r13],r12
ram:0001b504  addi -0x3e,r12,r0
ram:0001b508  bne 0x0001b518
ram:0001b50a  mov 0x0,r6
ram:0001b50c  jarl 0x0001d2ec,lp
ram:0001b510  mov r29,r6
ram:0001b512  jarl 0x00022a32,lp
ram:0001b516  br 0x0001b530
ram:0001b518  LAB_ram_0001b518: movhi 0x100,r0,r1
ram:0001b51c  st.w r29,0x3148[r1]
ram:0001b520  br 0x0001b530
ram:0001b522  LAB_ram_0001b522: mov r29,r6
ram:0001b524  jarl 0x00022a32,lp
ram:0001b528  br 0x0001b530
ram:0001b52a  LAB_ram_0001b52a: mov r29,r6
ram:0001b52c  jarl 0x00022a32,lp
ram:0001b530  LAB_ram_0001b530: ld.w 0x4[sp],lp
ram:0001b534  ld.w 0x0[sp],r29
ram:0001b538  add 0x8,sp
ram:0001b53a  jmp [lp]
*/
