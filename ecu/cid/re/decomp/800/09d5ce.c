// SetLastKnownKey @ ram:0009d5ce  (84 bytes)

/* Clock RAM 0x9C */

void SetLastKnownKey(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: SetLastKnownKey()");
  *(undefined1 *)(param_1 + 0x2a) = param_2;
  rtc_ram_write(0x9c,param_1 + 0x2a,1);
  return;
}


/* ---- disassembly ----
ram:0009d5ce  add -0xc,sp
ram:0009d5d0  st.w lp,0x8[sp]
ram:0009d5d4  st.w r28,0x4[sp]
ram:0009d5d8  st.w r29,0x0[sp]
ram:0009d5dc  mov r6,r28
ram:0009d5de  mov r7,r29
ram:0009d5e0  zxb r29
ram:0009d5e2  jarl 0x00095a98,lp
ram:0009d5e6  ld.w 0x5c[r10],r6
ram:0009d5ea  jarl 0x0002e12e,lp
ram:0009d5ee  mov r10,r6
ram:0009d5f0  mov 0x8,r7
ram:0009d5f2  jarl 0x0002e1c2,lp
ram:0009d5f6  mov 0xd6034,r6
ram:0009d5fc  jarl 0x0002e21e,lp
ram:0009d600  st.b r29,0x2a[r28]
ram:0009d604  movea 0x2a,r28,r7
ram:0009d608  movea 0x9c,r0,r6
ram:0009d60c  mov 0x1,r8
ram:0009d60e  jarl 0x000a6244,lp
ram:0009d612  ld.w 0x8[sp],lp
ram:0009d616  ld.w 0x0[sp],r29
ram:0009d61a  ld.w 0x4[sp],r28
ram:0009d61e  add 0xc,sp
ram:0009d620  jmp [lp]
*/
