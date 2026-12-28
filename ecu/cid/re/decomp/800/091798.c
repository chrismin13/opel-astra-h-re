// CFuMain_OnScreenGiven @ ram:00091798  (94 bytes)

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
ram:00091798  add -0xc,sp
ram:0009179a  st.w lp,0x8[sp]
ram:0009179e  st.w r28,0x4[sp]
ram:000917a2  st.w r29,0x0[sp]
ram:000917a6  mov r6,r29
ram:000917a8  mov r7,r28
ram:000917aa  zxb r28
ram:000917ac  ld.w 0x5c[r29],r6
ram:000917b0  jarl 0x0002e12e,lp
ram:000917b4  mov r10,r6
ram:000917b6  mov 0x8,r7
ram:000917b8  jarl 0x0002e1c2,lp
ram:000917bc  mov r28,r17
ram:000917be  cmp r0,r17
ram:000917c0  be 0x000917ca
ram:000917c2  mov 0xd4bec,r10
ram:000917c8  br 0x000917d0
ram:000917ca  LAB_ram_000917ca: mov 0xd4c1c,r10
ram:000917d0  LAB_ram_000917d0: mov r10,r7
ram:000917d2  mov 0xd4bf4,r6
ram:000917d8  jarl 0x0002e21e,lp
ram:000917dc  mov r29,r6
ram:000917de  movea 0x74,r29,r7
ram:000917e2  jarl 0x000918bc,lp
ram:000917e6  ld.w 0x8[sp],lp
ram:000917ea  ld.w 0x0[sp],r29
ram:000917ee  ld.w 0x4[sp],r28
ram:000917f2  add 0xc,sp
ram:000917f4  jmp [lp]
*/
