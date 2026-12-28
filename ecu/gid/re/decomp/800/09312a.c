// FUN_ram_0009312a @ ram:0009312a  (84 bytes)

void FUN_ram_0009312a(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char cStack_5;
  
  cStack_5 = param_2;
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  if (cStack_5 == '\0') {
    pcVar2 = "DEACTIVATE";
  }
  else {
    pcVar2 = "ACTIVATE";
  }
  log_printf("SendHmiSystemSettings - test mode: %s\n",pcVar2);
  cs_post_message(0x7b,&cStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0009312a  add -0x8,sp
ram:0009312c  st.w lp,0x4[sp]
ram:00093130  mov r6,r10
ram:00093132  st.b r7,0x3[sp]
ram:00093136  ld.w 0x5c[r10],r6
ram:0009313a  jarl 0x0002ec72,lp
ram:0009313e  mov r10,r6
ram:00093140  mov 0x8,r7
ram:00093142  jarl 0x0002ed06,lp
ram:00093146  ld.bu 0x3[sp],r17
ram:0009314a  cmp r0,r17
ram:0009314c  be 0x00093156
ram:0009314e  mov 0xd9300,r10
ram:00093154  br 0x0009315c
ram:00093156  LAB_ram_00093156: mov 0xd930c,r10
ram:0009315c  LAB_ram_0009315c: mov r10,r7
ram:0009315e  mov 0xd92d8,r6
ram:00093164  jarl 0x0002ed62,lp
ram:00093168  movea 0x3,sp,r7
ram:0009316c  movea 0x7b,r0,r6
ram:00093170  mov 0x1,r8
ram:00093172  jarl 0x0003a4e6,lp
ram:00093176  ld.w 0x4[sp],lp
ram:0009317a  add 0x8,sp
ram:0009317c  jmp [lp]
*/
