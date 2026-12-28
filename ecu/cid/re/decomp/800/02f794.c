// shell_cmd_setdimming @ ram:0002f794  (204 bytes)

/* Command SetDimming 0-100 (message 0xAE) */

bool shell_cmd_setdimming(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  byte bStack_8;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetDimming: SetDimming [arg]\r\n");
      shell_print("arg is a number between 0 and 100.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"SetDimming");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"setdimming");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    bStack_8 = shell_parse_number(&DAT_ram_010d4d1f);
    if (100 < bStack_8) {
      bStack_8 = 100;
    }
    local_14 = 4;
    uStack_10 = 3;
    uStack_c = 0x303;
    cs_call_subscribers(0xae,&local_14,0x10);
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002f794  addi -0x14,sp,sp
ram:0002f798  st.w lp,0x10[sp]
ram:0002f79c  mov r7,r12
ram:0002f79e  mov 0x0,r11
ram:0002f7a0  mov r6,r10
ram:0002f7a2  cmp 0x3,r10
ram:0002f7a4  bnc 0x0002f7b0
ram:0002f7a6  cmp r0,r10
ram:0002f7a8  be 0x0002f7f2
ram:0002f7aa  cmp 0x2,r10
ram:0002f7ac  be 0x0002f7e2
ram:0002f7ae  br 0x0002f852
ram:0002f7b0  LAB_ram_0002f7b0: cmp 0x4,r10
ram:0002f7b2  bc 0x0002f7bc
ram:0002f7b4  be 0x0002f7cc
ram:0002f7b6  cmp 0x5,r10
ram:0002f7b8  be 0x0002f80a
ram:0002f7ba  br 0x0002f852
ram:0002f7bc  LAB_ram_0002f7bc: mov r12,r6
ram:0002f7be  mov 0xbda3c,r7
ram:0002f7c4  jarl 0x000b8076,lp
ram:0002f7c8  mov 0x1,r11
ram:0002f7ca  br 0x0002f852
ram:0002f7cc  LAB_ram_0002f7cc: mov r12,r6
ram:0002f7ce  mov 0xbda48,r7
ram:0002f7d4  jarl 0x000b808a,lp
ram:0002f7d8  mov r10,r11
ram:0002f7da  cmp r0,r11
ram:0002f7dc  setfe r11
ram:0002f7e0  br 0x0002f852
ram:0002f7e2  LAB_ram_0002f7e2: mov r12,r6
ram:0002f7e4  mov 0xbda34,r7
ram:0002f7ea  jarl 0x000b8076,lp
ram:0002f7ee  mov 0x1,r11
ram:0002f7f0  br 0x0002f852
ram:0002f7f2  LAB_ram_0002f7f2: mov 0xbda54,r6
ram:0002f7f8  jarl 0x0002e740,lp
ram:0002f7fc  mov 0xbda74,r6
ram:0002f802  jarl 0x0002e740,lp
ram:0002f806  mov 0x1,r11
ram:0002f808  br 0x0002f852
ram:0002f80a  LAB_ram_0002f80a: mov 0x10d4ccf,r16
ram:0002f810  addi 0x50,r16,r17
ram:0002f814  mov r17,r6
ram:0002f816  jarl 0x000324ee,lp
ram:0002f81a  zxb r10
ram:0002f81c  mov r10,r15
ram:0002f81e  addi -0x65,r15,r0
ram:0002f822  bnc 0x0002f828
ram:0002f824  movea 0x64,r0,r10
ram:0002f828  LAB_ram_0002f828: mov 0x4,r14
ram:0002f82a  st.w r14,0x0[sp]
ram:0002f82e  mov 0x3,r13
ram:0002f830  st.w r13,0x4[sp]
ram:0002f834  movea 0x303,r0,r12
ram:0002f838  st.h r12,0x8[sp]
ram:0002f83c  st.b r10,0xc[sp]
ram:0002f840  movea 0x0,sp,r7
ram:0002f844  movea 0xae,r0,r6
ram:0002f848  movea 0x10,r0,r8
ram:0002f84c  jarl 0x00039a90,lp
ram:0002f850  mov 0x1,r11
ram:0002f852  LAB_ram_0002f852: zxb r11
ram:0002f854  mov r11,r10
ram:0002f856  ld.w 0x10[sp],lp
ram:0002f85a  addi 0x14,sp,sp
ram:0002f85e  jmp [lp]
*/
