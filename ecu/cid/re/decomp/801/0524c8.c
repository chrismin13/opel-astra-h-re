// ListView_SetTotal @ ram:000524c8  (94 bytes)

void ListView_SetTotal(int *param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  if (param_2 != param_1[2]) {
    *(undefined1 *)(param_1 + 4) = 1;
    param_1[2] = param_2;
    if (param_1[3] + -1 < (int)param_2) {
      iVar1 = ListView_LastPos(param_1);
      if (param_1[1] <= iVar1) {
        return;
      }
      iVar1 = ListView_LastPos(param_1);
    }
    else {
      iVar1 = 0;
    }
    param_1[1] = iVar1;
    *param_1 = param_1[2] + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000524c8  add -0x8,sp
ram:000524ca  st.w lp,0x4[sp]
ram:000524ce  st.w r29,0x0[sp]
ram:000524d2  mov r6,r29
ram:000524d4  ld.w 0x8[r29],r16
ram:000524d8  zxh r7
ram:000524da  cmp r16,r7
ram:000524dc  be 0x0005251a
ram:000524de  ld.w 0xc[r29],r13
ram:000524e2  mov 0x1,r15
ram:000524e4  st.b r15,0x10[r29]
ram:000524e8  st.w r7,0x8[r29]
ram:000524ec  addi -0x1,r13,r14
ram:000524f0  cmp r14,r7
ram:000524f2  ble 0x0005250a
ram:000524f4  mov r29,r6
ram:000524f6  jarl 0x0005220e,lp
ram:000524fa  ld.w 0x4[r29],r11
ram:000524fe  cmp r10,r11
ram:00052500  ble 0x0005251a
ram:00052502  mov r29,r6
ram:00052504  jarl 0x0005220e,lp
ram:00052508  br 0x0005250c
ram:0005250a  LAB_ram_0005250a: mov 0x0,r10
ram:0005250c  LAB_ram_0005250c: st.w r10,0x4[r29]
ram:00052510  ld.w 0x8[r29],r10
ram:00052514  add -0x1,r10
ram:00052516  st.w r10,0x0[r29]
ram:0005251a  LAB_ram_0005251a: ld.w 0x0[sp],r29
ram:0005251e  ld.w 0x4[sp],lp
ram:00052522  add 0x8,sp
ram:00052524  jmp [lp]
*/
