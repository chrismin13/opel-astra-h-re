// FUN_ram_00094288 @ ram:00094288  (202 bytes)

void FUN_ram_00094288(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_000954cc(param_1 + 0x74,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00039a4c();
    if ((iVar1 == 0) || (iVar1 = FUN_ram_00091972(param_1,1), iVar1 != 0)) {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,1);
      log_printf("Could not RequestDataExchange(fuId = FURUCOM_NO_FU)");
    }
    else if (*(char *)(param_1 + 0x2360) == '\0') {
      cs_post_message(0xfa,0,0);
    }
    else {
      iVar1 = FUN_ram_000905c4(param_1,4,0x80,2);
      if (iVar1 == 0) {
        uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ea64(uVar2,1);
        log_printf("CFuMain::OnItemSelected - Could not request FU BC!");
      }
    }
  }
  else {
    iVar1 = FUN_ram_000905c4(param_1,iVar1,0x80,2);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,1);
      log_printf("CFuMain::OnItemSelected - Could not RequestDataExchange(fuId != FURUCOM_NO_FU)");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00094288  add -0x8,sp
ram:0009428a  st.w lp,0x4[sp]
ram:0009428e  st.w r29,0x0[sp]
ram:00094292  mov r6,r29
ram:00094294  zxb r9
ram:00094296  movea 0x74,r29,r6
ram:0009429a  mov r9,r17
ram:0009429c  mov r17,r7
ram:0009429e  jarl 0x000954cc,lp
ram:000942a2  cmp r0,r10
ram:000942a4  be 0x000942d4
ram:000942a6  mov r29,r6
ram:000942a8  mov r10,r7
ram:000942aa  movea 0x80,r0,r8
ram:000942ae  mov 0x2,r9
ram:000942b0  jarl 0x000905c4,lp
ram:000942b4  cmp r0,r10
ram:000942b6  bne 0x00094346
ram:000942b8  ld.w 0x5c[r29],r6
ram:000942bc  jarl 0x0002e9d0,lp
ram:000942c0  mov r10,r6
ram:000942c2  mov 0x1,r7
ram:000942c4  jarl 0x0002ea64,lp
ram:000942c8  mov 0xda808,r6
ram:000942ce  jarl 0x0002eac0,lp
ram:000942d2  br 0x00094346
ram:000942d4  LAB_ram_000942d4: jarl 0x00039a4c,lp
ram:000942d8  cmp r0,r10
ram:000942da  be 0x0009432c
ram:000942dc  mov r29,r6
ram:000942de  mov 0x1,r7
ram:000942e0  jarl 0x00091972,lp
ram:000942e4  cmp r0,r10
ram:000942e6  bne 0x0009432c
ram:000942e8  ld.bu 0x2360[r29],r16
ram:000942ec  cmp r0,r16
ram:000942ee  bne 0x000942fe
ram:000942f0  movea 0xfa,r0,r6
ram:000942f4  mov 0x0,r7
ram:000942f6  mov 0x0,r8
ram:000942f8  jarl 0x0003a250,lp
ram:000942fc  br 0x00094346
ram:000942fe  LAB_ram_000942fe: mov r29,r6
ram:00094300  mov 0x4,r7
ram:00094302  movea 0x80,r0,r8
ram:00094306  mov 0x2,r9
ram:00094308  jarl 0x000905c4,lp
ram:0009430c  cmp r0,r10
ram:0009430e  bne 0x00094346
ram:00094310  ld.w 0x5c[r29],r6
ram:00094314  jarl 0x0002e9d0,lp
ram:00094318  mov r10,r6
ram:0009431a  mov 0x1,r7
ram:0009431c  jarl 0x0002ea64,lp
ram:00094320  mov 0xda7d4,r6
ram:00094326  jarl 0x0002eac0,lp
ram:0009432a  br 0x00094346
ram:0009432c  LAB_ram_0009432c: ld.w 0x5c[r29],r6
ram:00094330  jarl 0x0002e9d0,lp
ram:00094334  mov r10,r6
ram:00094336  mov 0x1,r7
ram:00094338  jarl 0x0002ea64,lp
ram:0009433c  mov 0xda7a0,r6
ram:00094342  jarl 0x0002eac0,lp
ram:00094346  LAB_ram_00094346: ld.w 0x4[sp],lp
ram:0009434a  ld.w 0x0[sp],r29
ram:0009434e  add 0x8,sp
ram:00094350  jmp [lp]
*/
