// FUN_ram_000915d8 @ ram:000915d8  (172 bytes)

void FUN_ram_000915d8(int param_1,byte param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 8) {
    if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x68) = 1;
      goto LAB_ram_00091664;
    }
    if (param_2 == 2) {
      *(undefined1 *)(param_1 + 0x68) = 2;
      goto LAB_ram_00091664;
    }
    if (param_2 == 4) {
      *(undefined1 *)(param_1 + 0x68) = 3;
      goto LAB_ram_00091664;
    }
  }
  else {
    if (param_2 == 8) {
      *(undefined1 *)(param_1 + 0x68) = 4;
      goto LAB_ram_00091664;
    }
    if (param_2 == 0x10) {
      *(undefined1 *)(param_1 + 0x68) = 5;
      goto LAB_ram_00091664;
    }
    if (param_2 == 0x20) {
      *(undefined1 *)(param_1 + 0x68) = 6;
      goto LAB_ram_00091664;
    }
  }
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ea64(uVar1,2);
  log_printf("Invalid corresponding item in menu, %d.",param_2);
LAB_ram_00091664:
  FUN_ram_0009079e(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined1 *)(param_1 + 0x68));
  return;
}


/* ---- disassembly ----
ram:000915d8  add -0xc,sp
ram:000915da  st.w lp,0x8[sp]
ram:000915de  st.w r28,0x4[sp]
ram:000915e2  st.w r29,0x0[sp]
ram:000915e6  mov r6,r29
ram:000915e8  mov r7,r28
ram:000915ea  zxb r28
ram:000915ec  mov r28,r10
ram:000915ee  cmp 0x8,r10
ram:000915f0  bnc 0x00091600
ram:000915f2  cmp 0x1,r10
ram:000915f4  be 0x00091616
ram:000915f6  cmp 0x2,r10
ram:000915f8  be 0x0009161e
ram:000915fa  cmp 0x4,r10
ram:000915fc  be 0x00091626
ram:000915fe  br 0x00091646
ram:00091600  LAB_ram_00091600: cmp 0x8,r10
ram:00091602  be 0x0009162e
ram:00091604  movea 0x10,r0,r18
ram:00091608  cmp r18,r10
ram:0009160a  be 0x00091636
ram:0009160c  movea 0x20,r0,r18
ram:00091610  cmp r18,r10
ram:00091612  be 0x0009163e
ram:00091614  br 0x00091646
ram:00091616  LAB_ram_00091616: mov 0x1,r17
ram:00091618  st.b r17,0x68[r29]
ram:0009161c  br 0x00091664
ram:0009161e  LAB_ram_0009161e: mov 0x2,r16
ram:00091620  st.b r16,0x68[r29]
ram:00091624  br 0x00091664
ram:00091626  LAB_ram_00091626: mov 0x3,r15
ram:00091628  st.b r15,0x68[r29]
ram:0009162c  br 0x00091664
ram:0009162e  LAB_ram_0009162e: mov 0x4,r14
ram:00091630  st.b r14,0x68[r29]
ram:00091634  br 0x00091664
ram:00091636  LAB_ram_00091636: mov 0x5,r13
ram:00091638  st.b r13,0x68[r29]
ram:0009163c  br 0x00091664
ram:0009163e  LAB_ram_0009163e: mov 0x6,r12
ram:00091640  st.b r12,0x68[r29]
ram:00091644  br 0x00091664
ram:00091646  LAB_ram_00091646: ld.w 0x5c[r29],r6
ram:0009164a  jarl 0x0002e9d0,lp
ram:0009164e  mov r10,r6
ram:00091650  mov 0x2,r7
ram:00091652  jarl 0x0002ea64,lp
ram:00091656  mov r28,r11
ram:00091658  mov r11,r7
ram:0009165a  mov 0xda024,r6
ram:00091660  jarl 0x0002eac0,lp
ram:00091664  LAB_ram_00091664: mov r29,r6
ram:00091666  ld.w 0x60[r29],r7
ram:0009166a  ld.bu 0x68[r29],r10
ram:0009166e  mov r10,r8
ram:00091670  jarl 0x0009079e,lp
ram:00091674  ld.w 0x8[sp],lp
ram:00091678  ld.w 0x0[sp],r29
ram:0009167c  ld.w 0x4[sp],r28
ram:00091680  add 0xc,sp
ram:00091682  jmp [lp]
*/
