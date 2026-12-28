// CFuMain_OnItemSelected @ ram:00092000  (202 bytes)

/* Tab pressed: gives the display to its unit; without a unit to the board computer */

void CFuMain_OnItemSelected(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CMainScreen_TabToFu(param_1 + 0x74,param_4);
  if (iVar1 == 0) {
    iVar1 = cfg_e0_bit0();
    if ((iVar1 == 0) || (iVar1 = CFuBase_IsShown(param_1,1), iVar1 != 0)) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not RequestDataExchange(fuId = FURUCOM_NO_FU)");
    }
    else if (*(char *)(param_1 + 0x22f0) == '\0') {
      cs_call_subscribers(0xfa,0,0);
    }
    else {
      iVar1 = CFuBase_RequestDataExchange(param_1,4,0x80,2);
      if (iVar1 == 0) {
        uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar2,1);
        log_printf("CFuMain::OnItemSelected - Could not request FU BC!");
      }
    }
  }
  else {
    iVar1 = CFuBase_RequestDataExchange(param_1,iVar1,0x80,2);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("CFuMain::OnItemSelected - Could not RequestDataExchange(fuId != FURUCOM_NO_FU)");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00092000  add -0x8,sp
ram:00092002  st.w lp,0x4[sp]
ram:00092006  st.w r29,0x0[sp]
ram:0009200a  mov r6,r29
ram:0009200c  zxb r9
ram:0009200e  movea 0x74,r29,r6
ram:00092012  mov r9,r17
ram:00092014  mov r17,r7
ram:00092016  jarl 0x00093244,lp
ram:0009201a  cmp r0,r10
ram:0009201c  be 0x0009204c
ram:0009201e  mov r29,r6
ram:00092020  mov r10,r7
ram:00092022  movea 0x80,r0,r8
ram:00092026  mov 0x2,r9
ram:00092028  jarl 0x0008e30a,lp
ram:0009202c  cmp r0,r10
ram:0009202e  bne 0x000920be
ram:00092030  ld.w 0x5c[r29],r6
ram:00092034  jarl 0x0002e12e,lp
ram:00092038  mov r10,r6
ram:0009203a  mov 0x1,r7
ram:0009203c  jarl 0x0002e1c2,lp
ram:00092040  mov 0xd4f24,r6
ram:00092046  jarl 0x0002e21e,lp
ram:0009204a  br 0x000920be
ram:0009204c  LAB_ram_0009204c: jarl 0x00039298,lp
ram:00092050  cmp r0,r10
ram:00092052  be 0x000920a4
ram:00092054  mov r29,r6
ram:00092056  mov 0x1,r7
ram:00092058  jarl 0x0008f6b8,lp
ram:0009205c  cmp r0,r10
ram:0009205e  bne 0x000920a4
ram:00092060  ld.bu 0x22f0[r29],r16
ram:00092064  cmp r0,r16
ram:00092066  bne 0x00092076
ram:00092068  movea 0xfa,r0,r6
ram:0009206c  mov 0x0,r7
ram:0009206e  mov 0x0,r8
ram:00092070  jarl 0x00039a90,lp
ram:00092074  br 0x000920be
ram:00092076  LAB_ram_00092076: mov r29,r6
ram:00092078  mov 0x4,r7
ram:0009207a  movea 0x80,r0,r8
ram:0009207e  mov 0x2,r9
ram:00092080  jarl 0x0008e30a,lp
ram:00092084  cmp r0,r10
ram:00092086  bne 0x000920be
ram:00092088  ld.w 0x5c[r29],r6
ram:0009208c  jarl 0x0002e12e,lp
ram:00092090  mov r10,r6
ram:00092092  mov 0x1,r7
ram:00092094  jarl 0x0002e1c2,lp
ram:00092098  mov 0xd4ef0,r6
ram:0009209e  jarl 0x0002e21e,lp
ram:000920a2  br 0x000920be
ram:000920a4  LAB_ram_000920a4: ld.w 0x5c[r29],r6
ram:000920a8  jarl 0x0002e12e,lp
ram:000920ac  mov r10,r6
ram:000920ae  mov 0x1,r7
ram:000920b0  jarl 0x0002e1c2,lp
ram:000920b4  mov 0xd4ebc,r6
ram:000920ba  jarl 0x0002e21e,lp
ram:000920be  LAB_ram_000920be: ld.w 0x4[sp],lp
ram:000920c2  ld.w 0x0[sp],r29
ram:000920c6  add 0x8,sp
ram:000920c8  jmp [lp]
*/
