// FUN_ram_0005d95c @ ram:0005d95c  (122 bytes)

undefined4 FUN_ram_0005d95c(undefined4 param_1,byte param_2,char param_3,char param_4,char param_5)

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
  FUN_ram_0005d8fc(param_1,iVar1);
  return 1;
}


/* ---- disassembly ----
ram:0005d95c  add -0x4,sp
ram:0005d95e  st.w lp,0x0[sp]
ram:0005d962  sxb r8
ram:0005d964  zxb r9
ram:0005d966  ld.bu 0x4[sp],r11
ram:0005d96a  mov 0x0,r13
ram:0005d96c  zxb r7
ram:0005d96e  cmp 0x3,r7
ram:0005d970  bnc 0x0005d97a
ram:0005d972  cmp 0x1,r7
ram:0005d974  bc 0x0005d9b8
ram:0005d976  be 0x0005d998
ram:0005d978  br 0x0005d986
ram:0005d97a  LAB_ram_0005d97a: cmp 0x4,r7
ram:0005d97c  bc 0x0005d9a6
ram:0005d97e  be 0x0005d994
ram:0005d980  cmp 0x5,r7
ram:0005d982  be 0x0005d9b4
ram:0005d984  br 0x0005d9ca
ram:0005d986  LAB_ram_0005d986: mov r8,r15
ram:0005d988  cmp r0,r11
ram:0005d98a  be 0x0005d98e
ram:0005d98c  subr r0,r15
ram:0005d98e  LAB_ram_0005d98e: mov r15,r7
ram:0005d990  sxb r7
ram:0005d992  br 0x0005d9c4
ram:0005d994  LAB_ram_0005d994: mov 0x1,r7
ram:0005d996  br 0x0005d9c4
ram:0005d998  LAB_ram_0005d998: mov r8,r12
ram:0005d99a  cmp r0,r9
ram:0005d99c  bne 0x0005d9a0
ram:0005d99e  subr r0,r12
ram:0005d9a0  LAB_ram_0005d9a0: mov r12,r7
ram:0005d9a2  sxb r7
ram:0005d9a4  br 0x0005d9c4
ram:0005d9a6  LAB_ram_0005d9a6: mov r8,r17
ram:0005d9a8  cmp r0,r11
ram:0005d9aa  bne 0x0005d9ae
ram:0005d9ac  subr r0,r17
ram:0005d9ae  LAB_ram_0005d9ae: mov r17,r7
ram:0005d9b0  sxb r7
ram:0005d9b2  br 0x0005d9c4
ram:0005d9b4  LAB_ram_0005d9b4: mov -0x1,r7
ram:0005d9b6  br 0x0005d9c4
ram:0005d9b8  LAB_ram_0005d9b8: mov r8,r14
ram:0005d9ba  cmp r0,r9
ram:0005d9bc  be 0x0005d9c0
ram:0005d9be  subr r0,r14
ram:0005d9c0  LAB_ram_0005d9c0: mov r14,r7
ram:0005d9c2  sxb r7
ram:0005d9c4  LAB_ram_0005d9c4: jarl 0x0005d8fc,lp
ram:0005d9c8  mov 0x1,r13
ram:0005d9ca  LAB_ram_0005d9ca: ld.w 0x0[sp],lp
ram:0005d9ce  mov r13,r10
ram:0005d9d0  zxb r10
ram:0005d9d2  add 0x4,sp
ram:0005d9d4  jmp [lp]
*/
