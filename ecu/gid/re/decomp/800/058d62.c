// FUN_ram_00058d62 @ ram:00058d62  (98 bytes)

bool FUN_ram_00058d62(int param_1,short param_2,short param_3,ushort param_4,char param_5)

{
  int iVar1;
  bool bVar2;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    bVar2 = (param_4 & 0xf) != 0xf;
  }
  else if (((((param_2 == 1) || (param_2 == 0x82)) || (param_2 == 0x83)) || (param_2 == 0x8a)) &&
          ((param_5 == '\0' &&
           ((param_3 == 1 ||
            (iVar1 = FUN_ram_0005ebf4(&DAT_ram_010289b4,(int)param_3,param_4), iVar1 == 0)))))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00058d62  add -0x4,sp
ram:00058d64  st.w lp,0x0[sp]
ram:00058d68  zxh r7
ram:00058d6a  ld.bu 0x80[r6],r17
ram:00058d6e  sxh r8
ram:00058d70  zxh r9
ram:00058d72  ld.bu 0x4[sp],r16
ram:00058d76  cmp r0,r17
ram:00058d78  bne 0x00058d86
ram:00058d7a  andi 0xf,r9,r15
ram:00058d7e  cmp 0xf,r15
ram:00058d80  setfne r10
ram:00058d84  br 0x00058dbc
ram:00058d86  LAB_ram_00058d86: cmp 0x1,r7
ram:00058d88  be 0x00058d9c
ram:00058d8a  addi -0x82,r7,r0
ram:00058d8e  be 0x00058d9c
ram:00058d90  addi -0x83,r7,r0
ram:00058d94  be 0x00058d9c
ram:00058d96  addi -0x8a,r7,r0
ram:00058d9a  bne 0x00058dba
ram:00058d9c  LAB_ram_00058d9c: cmp r0,r16
ram:00058d9e  bne 0x00058dba
ram:00058da0  cmp 0x1,r8
ram:00058da2  be 0x00058db6
ram:00058da4  mov r8,r7
ram:00058da6  mov r9,r8
ram:00058da8  mov 0x10289b4,r6
ram:00058dae  jarl 0x0005ebf4,lp
ram:00058db2  cmp r0,r10
ram:00058db4  bne 0x00058dba
ram:00058db6  LAB_ram_00058db6: mov 0x1,r10
ram:00058db8  br 0x00058dbc
ram:00058dba  LAB_ram_00058dba: mov 0x0,r10
ram:00058dbc  LAB_ram_00058dbc: ld.w 0x0[sp],lp
ram:00058dc0  add 0x4,sp
ram:00058dc2  jmp [lp]
*/
