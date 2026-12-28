// FUN_ram_00058d9c @ ram:00058d9c  (98 bytes)

bool FUN_ram_00058d9c(int param_1,short param_2,short param_3,ushort param_4,char param_5)

{
  int iVar1;
  bool bVar2;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    bVar2 = (param_4 & 0xf) != 0xf;
  }
  else if (((((param_2 == 1) || (param_2 == 0x82)) || (param_2 == 0x83)) || (param_2 == 0x8a)) &&
          ((param_5 == '\0' &&
           ((param_3 == 1 ||
            (iVar1 = FUN_ram_0005ec2e(&DAT_ram_01028ae4,(int)param_3,param_4), iVar1 == 0)))))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00058d9c  add -0x4,sp
ram:00058d9e  st.w lp,0x0[sp]
ram:00058da2  zxh r7
ram:00058da4  ld.bu 0x80[r6],r17
ram:00058da8  sxh r8
ram:00058daa  zxh r9
ram:00058dac  ld.bu 0x4[sp],r16
ram:00058db0  cmp r0,r17
ram:00058db2  bne 0x00058dc0
ram:00058db4  andi 0xf,r9,r15
ram:00058db8  cmp 0xf,r15
ram:00058dba  setfne r10
ram:00058dbe  br 0x00058df6
ram:00058dc0  LAB_ram_00058dc0: cmp 0x1,r7
ram:00058dc2  be 0x00058dd6
ram:00058dc4  addi -0x82,r7,r0
ram:00058dc8  be 0x00058dd6
ram:00058dca  addi -0x83,r7,r0
ram:00058dce  be 0x00058dd6
ram:00058dd0  addi -0x8a,r7,r0
ram:00058dd4  bne 0x00058df4
ram:00058dd6  LAB_ram_00058dd6: cmp r0,r16
ram:00058dd8  bne 0x00058df4
ram:00058dda  cmp 0x1,r8
ram:00058ddc  be 0x00058df0
ram:00058dde  mov r8,r7
ram:00058de0  mov r9,r8
ram:00058de2  mov 0x1028ae4,r6
ram:00058de8  jarl 0x0005ec2e,lp
ram:00058dec  cmp r0,r10
ram:00058dee  bne 0x00058df4
ram:00058df0  LAB_ram_00058df0: mov 0x1,r10
ram:00058df2  br 0x00058df6
ram:00058df4  LAB_ram_00058df4: mov 0x0,r10
ram:00058df6  LAB_ram_00058df6: ld.w 0x0[sp],lp
ram:00058dfa  add 0x4,sp
ram:00058dfc  jmp [lp]
*/
