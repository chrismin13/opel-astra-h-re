// FUN_ram_0009f7cc @ ram:0009f7cc  (158 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_0009f7cc(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_12;
  
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: SetLanguage()");
  FUN_ram_000a5536(&DAT_ram_010421d0,param_2);
  *(undefined4 *)(param_1 + 4) = _DAT_ram_010421d0;
  if (param_3 != '\0') {
    uStack_12 = 2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
    FUN_ram_0003a3a2(0x9e,&uStack_12,2);
    if (*(char *)(param_1 + 0x29) == '\0') {
      FUN_ram_0009fc5e(param_1,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009f7cc  addi -0x14,sp,sp
ram:0009f7d0  st.w lp,0x10[sp]
ram:0009f7d4  st.w r27,0xc[sp]
ram:0009f7d8  st.w r28,0x8[sp]
ram:0009f7dc  st.w r29,0x4[sp]
ram:0009f7e0  mov r6,r29
ram:0009f7e2  mov r7,r27
ram:0009f7e4  mov r8,r28
ram:0009f7e6  zxb r28
ram:0009f7e8  jarl 0x00098400,lp
ram:0009f7ec  ld.w 0x5c[r10],r6
ram:0009f7f0  jarl 0x0002e9d0,lp
ram:0009f7f4  mov r10,r6
ram:0009f7f6  mov 0x8,r7
ram:0009f7f8  jarl 0x0002ea64,lp
ram:0009f7fc  mov 0xdb4a8,r6
ram:0009f802  jarl 0x0002eac0,lp
ram:0009f806  mov r27,r7
ram:0009f808  mov 0x10421d0,r6
ram:0009f80e  jarl 0x000a5536,lp
ram:0009f812  movhi 0x104,r0,r17
ram:0009f816  ld.w 0x21d0[r17],r17
ram:0009f81a  st.w r17,0x4[r29]
ram:0009f81e  mov r28,r16
ram:0009f820  cmp r0,r16
ram:0009f822  be 0x0009f854
ram:0009f824  st.h r0,0x2[sp]
ram:0009f828  mov 0x2,r15
ram:0009f82a  st.h r15,0x2[sp]
ram:0009f82e  ld.w 0x4[r29],r14
ram:0009f832  st.w r14,0x18[r29]
ram:0009f836  movea 0x2,sp,r7
ram:0009f83a  movea 0x9e,r0,r6
ram:0009f83e  mov 0x2,r8
ram:0009f840  jarl 0x0003a3a2,lp
ram:0009f844  ld.bu 0x29[r29],r13
ram:0009f848  cmp r0,r13
ram:0009f84a  bne 0x0009f854
ram:0009f84c  mov r29,r6
ram:0009f84e  mov 0x0,r7
ram:0009f850  jarl 0x0009fc5e,lp
ram:0009f854  LAB_ram_0009f854: ld.w 0x10[sp],lp
ram:0009f858  ld.w 0x4[sp],r29
ram:0009f85c  ld.w 0x8[sp],r28
ram:0009f860  ld.w 0xc[sp],r27
ram:0009f864  addi 0x14,sp,sp
ram:0009f868  jmp [lp]
*/
