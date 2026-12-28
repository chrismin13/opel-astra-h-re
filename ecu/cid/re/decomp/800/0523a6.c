// ListView_SetTotal @ ram:000523a6  (94 bytes)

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
ram:000523a6  add -0x8,sp
ram:000523a8  st.w lp,0x4[sp]
ram:000523ac  st.w r29,0x0[sp]
ram:000523b0  mov r6,r29
ram:000523b2  ld.w 0x8[r29],r16
ram:000523b6  zxh r7
ram:000523b8  cmp r16,r7
ram:000523ba  be 0x000523f8
ram:000523bc  ld.w 0xc[r29],r13
ram:000523c0  mov 0x1,r15
ram:000523c2  st.b r15,0x10[r29]
ram:000523c6  st.w r7,0x8[r29]
ram:000523ca  addi -0x1,r13,r14
ram:000523ce  cmp r14,r7
ram:000523d0  ble 0x000523e8
ram:000523d2  mov r29,r6
ram:000523d4  jarl 0x000520ec,lp
ram:000523d8  ld.w 0x4[r29],r11
ram:000523dc  cmp r10,r11
ram:000523de  ble 0x000523f8
ram:000523e0  mov r29,r6
ram:000523e2  jarl 0x000520ec,lp
ram:000523e6  br 0x000523ea
ram:000523e8  LAB_ram_000523e8: mov 0x0,r10
ram:000523ea  LAB_ram_000523ea: st.w r10,0x4[r29]
ram:000523ee  ld.w 0x8[r29],r10
ram:000523f2  add -0x1,r10
ram:000523f4  st.w r10,0x0[r29]
ram:000523f8  LAB_ram_000523f8: ld.w 0x0[sp],r29
ram:000523fc  ld.w 0x4[sp],lp
ram:00052400  add 0x8,sp
ram:00052402  jmp [lp]
*/
