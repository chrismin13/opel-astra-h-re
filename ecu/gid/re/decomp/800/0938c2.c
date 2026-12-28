// FUN_ram_000938c2 @ ram:000938c2  (202 bytes)

void FUN_ram_000938c2(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00094b06(param_1 + 0x74,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00039cee();
    if ((iVar1 == 0) || (iVar1 = FUN_ram_00090fac(param_1,1), iVar1 != 0)) {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,1);
      log_printf("Could not RequestDataExchange(fuId = FURUCOM_NO_FU)");
    }
    else if (*(char *)(param_1 + 0x2360) == '\0') {
      cs_post_message(0xfa,0,0);
    }
    else {
      iVar1 = FUN_ram_0008fbfe(param_1,4,0x80,2);
      if (iVar1 == 0) {
        uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar2,1);
        log_printf("CFuMain::OnItemSelected - Could not request FU BC!");
      }
    }
  }
  else {
    iVar1 = FUN_ram_0008fbfe(param_1,iVar1,0x80,2);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,1);
      log_printf("CFuMain::OnItemSelected - Could not RequestDataExchange(fuId != FURUCOM_NO_FU)");
    }
  }
  return;
}


/* ---- disassembly ----
ram:000938c2  add -0x8,sp
ram:000938c4  st.w lp,0x4[sp]
ram:000938c8  st.w r29,0x0[sp]
ram:000938cc  mov r6,r29
ram:000938ce  zxb r9
ram:000938d0  movea 0x74,r29,r6
ram:000938d4  mov r9,r17
ram:000938d6  mov r17,r7
ram:000938d8  jarl 0x00094b06,lp
ram:000938dc  cmp r0,r10
ram:000938de  be 0x0009390e
ram:000938e0  mov r29,r6
ram:000938e2  mov r10,r7
ram:000938e4  movea 0x80,r0,r8
ram:000938e8  mov 0x2,r9
ram:000938ea  jarl 0x0008fbfe,lp
ram:000938ee  cmp r0,r10
ram:000938f0  bne 0x00093980
ram:000938f2  ld.w 0x5c[r29],r6
ram:000938f6  jarl 0x0002ec72,lp
ram:000938fa  mov r10,r6
ram:000938fc  mov 0x1,r7
ram:000938fe  jarl 0x0002ed06,lp
ram:00093902  mov 0xd9590,r6
ram:00093908  jarl 0x0002ed62,lp
ram:0009390c  br 0x00093980
ram:0009390e  LAB_ram_0009390e: jarl 0x00039cee,lp
ram:00093912  cmp r0,r10
ram:00093914  be 0x00093966
ram:00093916  mov r29,r6
ram:00093918  mov 0x1,r7
ram:0009391a  jarl 0x00090fac,lp
ram:0009391e  cmp r0,r10
ram:00093920  bne 0x00093966
ram:00093922  ld.bu 0x2360[r29],r16
ram:00093926  cmp r0,r16
ram:00093928  bne 0x00093938
ram:0009392a  movea 0xfa,r0,r6
ram:0009392e  mov 0x0,r7
ram:00093930  mov 0x0,r8
ram:00093932  jarl 0x0003a4e6,lp
ram:00093936  br 0x00093980
ram:00093938  LAB_ram_00093938: mov r29,r6
ram:0009393a  mov 0x4,r7
ram:0009393c  movea 0x80,r0,r8
ram:00093940  mov 0x2,r9
ram:00093942  jarl 0x0008fbfe,lp
ram:00093946  cmp r0,r10
ram:00093948  bne 0x00093980
ram:0009394a  ld.w 0x5c[r29],r6
ram:0009394e  jarl 0x0002ec72,lp
ram:00093952  mov r10,r6
ram:00093954  mov 0x1,r7
ram:00093956  jarl 0x0002ed06,lp
ram:0009395a  mov 0xd955c,r6
ram:00093960  jarl 0x0002ed62,lp
ram:00093964  br 0x00093980
ram:00093966  LAB_ram_00093966: ld.w 0x5c[r29],r6
ram:0009396a  jarl 0x0002ec72,lp
ram:0009396e  mov r10,r6
ram:00093970  mov 0x1,r7
ram:00093972  jarl 0x0002ed06,lp
ram:00093976  mov 0xd9528,r6
ram:0009397c  jarl 0x0002ed62,lp
ram:00093980  LAB_ram_00093980: ld.w 0x4[sp],lp
ram:00093984  ld.w 0x0[sp],r29
ram:00093988  add 0x8,sp
ram:0009398a  jmp [lp]
*/
