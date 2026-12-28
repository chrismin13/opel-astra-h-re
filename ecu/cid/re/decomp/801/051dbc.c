// ListRange_GiveBack @ ram:00051dbc  (68 bytes)

/* a list with more than 72 entries gives one back when places run out */

bool ListRange_GiveBack(short *param_1)

{
  bool bVar1;
  
  bVar1 = 0x48 < (ushort)(param_1[1] - *param_1);
  if (bVar1) {
    ListRange_Drop(param_1,1,
                   (ushort)(param_1[0x83] - *param_1) <= (ushort)(param_1[1] - param_1[0x83]));
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00051dbc  add -0x4,sp
ram:00051dbe  st.w lp,0x0[sp]
ram:00051dc2  ld.hu 0x2[r6],r10
ram:00051dc6  ld.hu 0x0[r6],r11
ram:00051dca  mov r10,r15
ram:00051dcc  sub r11,r15
ram:00051dce  zxh r15
ram:00051dd0  addi -0x49,r15,r0
ram:00051dd4  bnc 0x00051df6
ram:00051dd6  ld.hu 0x106[r6],r13
ram:00051dda  mov 0x1,r8
ram:00051ddc  sub r13,r10
ram:00051dde  mov r13,r12
ram:00051de0  sub r11,r12
ram:00051de2  zxh r12
ram:00051de4  zxh r10
ram:00051de6  cmp r10,r12
ram:00051de8  bnh 0x00051dec
ram:00051dea  mov 0x0,r8
ram:00051dec  LAB_ram_00051dec: mov 0x1,r7
ram:00051dee  jarl 0x00051d22,lp
ram:00051df2  mov 0x1,r10
ram:00051df4  br 0x00051df8
ram:00051df6  LAB_ram_00051df6: mov 0x0,r10
ram:00051df8  LAB_ram_00051df8: ld.w 0x0[sp],lp
ram:00051dfc  add 0x4,sp
ram:00051dfe  jmp [lp]
*/
