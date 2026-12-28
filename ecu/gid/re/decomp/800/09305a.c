// FUN_ram_0009305a @ ram:0009305a  (94 bytes)

void FUN_ram_0009305a(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT MainCDO";
  }
  else {
    pcVar2 = "MainCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  FUN_ram_0009317e(param_1,param_1 + 0x74);
  return;
}


/* ---- disassembly ----
ram:0009305a  add -0xc,sp
ram:0009305c  st.w lp,0x8[sp]
ram:00093060  st.w r28,0x4[sp]
ram:00093064  st.w r29,0x0[sp]
ram:00093068  mov r6,r29
ram:0009306a  mov r7,r28
ram:0009306c  zxb r28
ram:0009306e  ld.w 0x5c[r29],r6
ram:00093072  jarl 0x0002ec72,lp
ram:00093076  mov r10,r6
ram:00093078  mov 0x8,r7
ram:0009307a  jarl 0x0002ed06,lp
ram:0009307e  mov r28,r17
ram:00093080  cmp r0,r17
ram:00093082  be 0x0009308c
ram:00093084  mov 0xd9258,r10
ram:0009308a  br 0x00093092
ram:0009308c  LAB_ram_0009308c: mov 0xd9288,r10
ram:00093092  LAB_ram_00093092: mov r10,r7
ram:00093094  mov 0xd9260,r6
ram:0009309a  jarl 0x0002ed62,lp
ram:0009309e  mov r29,r6
ram:000930a0  movea 0x74,r29,r7
ram:000930a4  jarl 0x0009317e,lp
ram:000930a8  ld.w 0x8[sp],lp
ram:000930ac  ld.w 0x0[sp],r29
ram:000930b0  ld.w 0x4[sp],r28
ram:000930b4  add 0xc,sp
ram:000930b6  jmp [lp]
*/
