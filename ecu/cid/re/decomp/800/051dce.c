// ListRange_SetTotal @ ram:00051dce  (68 bytes)

void ListRange_SetTotal(int param_1,ushort param_2)

{
  if ((param_2 < *(ushort *)(param_1 + 0x104)) && (param_2 < *(ushort *)(param_1 + 2))) {
    ListRange_Drop(param_1,*(ushort *)(param_1 + 2) - param_2 & 0xff,1);
  }
  *(ushort *)(param_1 + 0x104) = param_2;
  return;
}


/* ---- disassembly ----
ram:00051dce  add -0xc,sp
ram:00051dd0  st.w lp,0x8[sp]
ram:00051dd4  st.w r29,0x0[sp]
ram:00051dd8  st.w r28,0x4[sp]
ram:00051ddc  mov r6,r28
ram:00051dde  ld.hu 0x104[r28],r16
ram:00051de2  mov r7,r29
ram:00051de4  zxh r29
ram:00051de6  cmp r16,r29
ram:00051de8  bnc 0x00051dfe
ram:00051dea  ld.hu 0x2[r28],r7
ram:00051dee  cmp r29,r7
ram:00051df0  bnh 0x00051dfe
ram:00051df2  mov r28,r6
ram:00051df4  sub r29,r7
ram:00051df6  zxb r7
ram:00051df8  mov 0x1,r8
ram:00051dfa  jarl 0x00051c00,lp
ram:00051dfe  LAB_ram_00051dfe: st.h r29,0x104[r28]
ram:00051e02  ld.w 0x4[sp],r28
ram:00051e06  ld.w 0x0[sp],r29
ram:00051e0a  ld.w 0x8[sp],lp
ram:00051e0e  add 0xc,sp
ram:00051e10  jmp [lp]
*/
