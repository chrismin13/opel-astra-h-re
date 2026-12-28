// CFuMain_OnScreenGiven @ ram:00092246  (94 bytes)

/* Draws the main screen */

void CFuMain_OnScreenGiven(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT MainCDO";
  }
  else {
    pcVar2 = "MainCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  CFuMain_DrawScreen(param_1,param_1 + 0x74);
  return;
}


/* ---- disassembly ----
ram:00092246  add -0xc,sp
ram:00092248  st.w lp,0x8[sp]
ram:0009224c  st.w r28,0x4[sp]
ram:00092250  st.w r29,0x0[sp]
ram:00092254  mov r6,r29
ram:00092256  mov r7,r28
ram:00092258  zxb r28
ram:0009225a  ld.w 0x5c[r29],r6
ram:0009225e  jarl 0x0002e140,lp
ram:00092262  mov r10,r6
ram:00092264  mov 0x8,r7
ram:00092266  jarl 0x0002e1d4,lp
ram:0009226a  mov r28,r17
ram:0009226c  cmp r0,r17
ram:0009226e  be 0x00092278
ram:00092270  mov 0xd5d7c,r10
ram:00092276  br 0x0009227e
ram:00092278  LAB_ram_00092278: mov 0xd5dac,r10
ram:0009227e  LAB_ram_0009227e: mov r10,r7
ram:00092280  mov 0xd5d84,r6
ram:00092286  jarl 0x0002e230,lp
ram:0009228a  mov r29,r6
ram:0009228c  movea 0x74,r29,r7
ram:00092290  jarl 0x0009236a,lp
ram:00092294  ld.w 0x8[sp],lp
ram:00092298  ld.w 0x0[sp],r29
ram:0009229c  ld.w 0x4[sp],r28
ram:000922a0  add 0xc,sp
ram:000922a2  jmp [lp]
*/
