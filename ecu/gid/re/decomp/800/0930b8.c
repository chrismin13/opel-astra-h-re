// FuMain_send_hmi_settings @ ram:000930b8  (114 bytes)

/* Logs SendHmiSystemSettings */

void FuMain_send_hmi_settings(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT PopupCDO";
  }
  else {
    pcVar2 = "PopupCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  if (*(char *)(param_1 + 0x21b4) == '\0') {
    FUN_ram_0009320e(param_1,param_1 + 0x2398);
  }
  else {
    FUN_ram_0009320e(param_1,param_1 + 0x21b8);
  }
  return;
}


/* ---- disassembly ----
ram:000930b8  add -0xc,sp
ram:000930ba  st.w lp,0x8[sp]
ram:000930be  st.w r28,0x4[sp]
ram:000930c2  st.w r29,0x0[sp]
ram:000930c6  mov r6,r29
ram:000930c8  mov r7,r28
ram:000930ca  zxb r28
ram:000930cc  ld.w 0x5c[r29],r6
ram:000930d0  jarl 0x0002ec72,lp
ram:000930d4  mov r10,r6
ram:000930d6  mov 0x8,r7
ram:000930d8  jarl 0x0002ed06,lp
ram:000930dc  mov r28,r17
ram:000930de  cmp r0,r17
ram:000930e0  be 0x000930ea
ram:000930e2  mov 0xd92bc,r10
ram:000930e8  br 0x000930f0
ram:000930ea  LAB_ram_000930ea: mov 0xd92c8,r10
ram:000930f0  LAB_ram_000930f0: mov r10,r7
ram:000930f2  mov 0xd9294,r6
ram:000930f8  jarl 0x0002ed62,lp
ram:000930fc  ld.bu 0x21b4[r29],r16
ram:00093100  cmp r0,r16
ram:00093102  be 0x00093110
ram:00093104  mov r29,r6
ram:00093106  movea 0x21b8,r29,r7
ram:0009310a  jarl 0x0009320e,lp
ram:0009310e  br 0x0009311a
ram:00093110  LAB_ram_00093110: mov r29,r6
ram:00093112  movea 0x2398,r29,r7
ram:00093116  jarl 0x0009320e,lp
ram:0009311a  LAB_ram_0009311a: ld.w 0x8[sp],lp
ram:0009311e  ld.w 0x0[sp],r29
ram:00093122  ld.w 0x4[sp],r28
ram:00093126  add 0xc,sp
ram:00093128  jmp [lp]
*/
