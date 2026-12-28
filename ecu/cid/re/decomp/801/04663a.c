// CidBrightness_Init @ ram:0004663a  (146 bytes)

/* EEPROM 2E7 (factory value) and 07A (signed offset); default 80h and 0 */

void CidBrightness_Init(undefined1 *param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = true;
  iVar2 = eeprom_read(0x7a,param_1 + 1,1);
  if (iVar2 == 0) {
    bVar1 = false;
    iVar2 = DisplayCtrl_Instance_e();
    log_begin_module(*(undefined4 *)(iVar2 + 4),2);
    log_printf("Cid Brightness: Using default values since EEPROM read failed");
  }
  else {
    iVar2 = eeprom_read(0x2e7,param_1,1);
    if (iVar2 == 0) {
      bVar1 = false;
      iVar2 = DisplayCtrl_Instance_e();
      log_begin_module(*(undefined4 *)(iVar2 + 4),2);
      log_printf("Cid Brightness: Using default values since EEPROM read failed");
    }
  }
  if (!bVar1) {
    *param_1 = 0x80;
    param_1[1] = 0;
  }
  CidBrightness_Calc(param_1);
  return;
}


/* ---- disassembly ----
ram:0004663a  add -0xc,sp
ram:0004663c  st.w lp,0x8[sp]
ram:00046640  st.w r28,0x4[sp]
ram:00046644  st.w r29,0x0[sp]
ram:00046648  mov r6,r29
ram:0004664a  mov 0x1,r28
ram:0004664c  movea 0x1,r29,r7
ram:00046650  movea 0x7a,r0,r6
ram:00046654  mov 0x1,r8
ram:00046656  jarl 0x000694b0,lp
ram:0004665a  cmp r0,r10
ram:0004665c  bne 0x0004667a
ram:0004665e  mov 0x0,r28
ram:00046660  jarl 0x000465a8,lp
ram:00046664  ld.w 0x4[r10],r6
ram:00046668  mov 0x2,r7
ram:0004666a  jarl 0x0002e1d4,lp
ram:0004666e  mov 0xc7527,r6
ram:00046674  jarl 0x0002e230,lp
ram:00046678  br 0x000466a4
ram:0004667a  LAB_ram_0004667a: mov r29,r7
ram:0004667c  movea 0x2e7,r0,r6
ram:00046680  mov 0x1,r8
ram:00046682  jarl 0x000694b0,lp
ram:00046686  cmp r0,r10
ram:00046688  bne 0x000466a4
ram:0004668a  mov 0x0,r28
ram:0004668c  jarl 0x000465a8,lp
ram:00046690  ld.w 0x4[r10],r6
ram:00046694  mov 0x2,r7
ram:00046696  jarl 0x0002e1d4,lp
ram:0004669a  mov 0xc7527,r6
ram:000466a0  jarl 0x0002e230,lp
ram:000466a4  LAB_ram_000466a4: mov r28,r17
ram:000466a6  cmp r0,r17
ram:000466a8  bne 0x000466b6
ram:000466aa  movea 0x80,r0,r16
ram:000466ae  st.b r16,0x0[r29]
ram:000466b2  st.b r0,0x1[r29]
ram:000466b6  LAB_ram_000466b6: mov r29,r6
ram:000466b8  jarl 0x0004672a,lp
ram:000466bc  ld.w 0x8[sp],lp
ram:000466c0  ld.w 0x0[sp],r29
ram:000466c4  ld.w 0x4[sp],r28
ram:000466c8  add 0xc,sp
ram:000466ca  jmp [lp]
*/
