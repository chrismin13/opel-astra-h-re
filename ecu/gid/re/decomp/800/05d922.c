// FUN_ram_0005d922 @ ram:0005d922  (122 bytes)

undefined4 FUN_ram_0005d922(undefined4 param_1,byte param_2,char param_3,char param_4,char param_5)

{
  int iVar1;
  
  if (param_2 < 3) {
    if (param_2 == 0) {
      if (param_4 != '\0') {
        param_3 = -param_3;
      }
      iVar1 = (int)param_3;
    }
    else if (param_2 == 1) {
      if (param_4 == '\0') {
        param_3 = -param_3;
      }
      iVar1 = (int)param_3;
    }
    else {
      if (param_5 != '\0') {
        param_3 = -param_3;
      }
      iVar1 = (int)param_3;
    }
  }
  else if (param_2 < 4) {
    if (param_5 == '\0') {
      param_3 = -param_3;
    }
    iVar1 = (int)param_3;
  }
  else if (param_2 == 4) {
    iVar1 = 1;
  }
  else {
    if (param_2 != 5) {
      return 0;
    }
    iVar1 = -1;
  }
  FUN_ram_0005d8c2(param_1,iVar1);
  return 1;
}


/* ---- disassembly ----
ram:0005d922  add -0x4,sp
ram:0005d924  st.w lp,0x0[sp]
ram:0005d928  sxb r8
ram:0005d92a  zxb r9
ram:0005d92c  ld.bu 0x4[sp],r11
ram:0005d930  mov 0x0,r13
ram:0005d932  zxb r7
ram:0005d934  cmp 0x3,r7
ram:0005d936  bnc 0x0005d940
ram:0005d938  cmp 0x1,r7
ram:0005d93a  bc 0x0005d97e
ram:0005d93c  be 0x0005d95e
ram:0005d93e  br 0x0005d94c
ram:0005d940  LAB_ram_0005d940: cmp 0x4,r7
ram:0005d942  bc 0x0005d96c
ram:0005d944  be 0x0005d95a
ram:0005d946  cmp 0x5,r7
ram:0005d948  be 0x0005d97a
ram:0005d94a  br 0x0005d990
ram:0005d94c  LAB_ram_0005d94c: mov r8,r15
ram:0005d94e  cmp r0,r11
ram:0005d950  be 0x0005d954
ram:0005d952  subr r0,r15
ram:0005d954  LAB_ram_0005d954: mov r15,r7
ram:0005d956  sxb r7
ram:0005d958  br 0x0005d98a
ram:0005d95a  LAB_ram_0005d95a: mov 0x1,r7
ram:0005d95c  br 0x0005d98a
ram:0005d95e  LAB_ram_0005d95e: mov r8,r12
ram:0005d960  cmp r0,r9
ram:0005d962  bne 0x0005d966
ram:0005d964  subr r0,r12
ram:0005d966  LAB_ram_0005d966: mov r12,r7
ram:0005d968  sxb r7
ram:0005d96a  br 0x0005d98a
ram:0005d96c  LAB_ram_0005d96c: mov r8,r17
ram:0005d96e  cmp r0,r11
ram:0005d970  bne 0x0005d974
ram:0005d972  subr r0,r17
ram:0005d974  LAB_ram_0005d974: mov r17,r7
ram:0005d976  sxb r7
ram:0005d978  br 0x0005d98a
ram:0005d97a  LAB_ram_0005d97a: mov -0x1,r7
ram:0005d97c  br 0x0005d98a
ram:0005d97e  LAB_ram_0005d97e: mov r8,r14
ram:0005d980  cmp r0,r9
ram:0005d982  be 0x0005d986
ram:0005d984  subr r0,r14
ram:0005d986  LAB_ram_0005d986: mov r14,r7
ram:0005d988  sxb r7
ram:0005d98a  LAB_ram_0005d98a: jarl 0x0005d8c2,lp
ram:0005d98e  mov 0x1,r13
ram:0005d990  LAB_ram_0005d990: ld.w 0x0[sp],lp
ram:0005d994  mov r13,r10
ram:0005d996  zxb r10
ram:0005d998  add 0x4,sp
ram:0005d99a  jmp [lp]
*/
