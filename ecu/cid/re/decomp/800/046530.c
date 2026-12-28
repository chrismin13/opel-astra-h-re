// CidBrightness_Init @ ram:00046530  (146 bytes)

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
ram:00046530  add -0xc,sp
ram:00046532  st.w lp,0x8[sp]
ram:00046536  st.w r28,0x4[sp]
ram:0004653a  st.w r29,0x0[sp]
ram:0004653e  mov r6,r29
ram:00046540  mov 0x1,r28
ram:00046542  movea 0x1,r29,r7
ram:00046546  movea 0x7a,r0,r6
ram:0004654a  mov 0x1,r8
ram:0004654c  jarl 0x00069348,lp
ram:00046550  cmp r0,r10
ram:00046552  bne 0x00046570
ram:00046554  mov 0x0,r28
ram:00046556  jarl 0x0004649e,lp
ram:0004655a  ld.w 0x4[r10],r6
ram:0004655e  mov 0x2,r7
ram:00046560  jarl 0x0002e1c2,lp
ram:00046564  mov 0xc65eb,r6
ram:0004656a  jarl 0x0002e21e,lp
ram:0004656e  br 0x0004659a
ram:00046570  LAB_ram_00046570: mov r29,r7
ram:00046572  movea 0x2e7,r0,r6
ram:00046576  mov 0x1,r8
ram:00046578  jarl 0x00069348,lp
ram:0004657c  cmp r0,r10
ram:0004657e  bne 0x0004659a
ram:00046580  mov 0x0,r28
ram:00046582  jarl 0x0004649e,lp
ram:00046586  ld.w 0x4[r10],r6
ram:0004658a  mov 0x2,r7
ram:0004658c  jarl 0x0002e1c2,lp
ram:00046590  mov 0xc65eb,r6
ram:00046596  jarl 0x0002e21e,lp
ram:0004659a  LAB_ram_0004659a: mov r28,r17
ram:0004659c  cmp r0,r17
ram:0004659e  bne 0x000465ac
ram:000465a0  movea 0x80,r0,r16
ram:000465a4  st.b r16,0x0[r29]
ram:000465a8  st.b r0,0x1[r29]
ram:000465ac  LAB_ram_000465ac: mov r29,r6
ram:000465ae  jarl 0x00046620,lp
ram:000465b2  ld.w 0x8[sp],lp
ram:000465b6  ld.w 0x0[sp],r29
ram:000465ba  ld.w 0x4[sp],r28
ram:000465be  add 0xc,sp
ram:000465c0  jmp [lp]
*/
