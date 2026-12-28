// ListRange_SetTotal @ ram:00051ef0  (68 bytes)

void ListRange_SetTotal(int param_1,ushort param_2)

{
  if ((param_2 < *(ushort *)(param_1 + 0x104)) && (param_2 < *(ushort *)(param_1 + 2))) {
    ListRange_Drop(param_1,*(ushort *)(param_1 + 2) - param_2 & 0xff,1);
  }
  *(ushort *)(param_1 + 0x104) = param_2;
  return;
}


/* ---- disassembly ----
ram:00051ef0  add -0xc,sp
ram:00051ef2  st.w lp,0x8[sp]
ram:00051ef6  st.w r29,0x0[sp]
ram:00051efa  st.w r28,0x4[sp]
ram:00051efe  mov r6,r28
ram:00051f00  ld.hu 0x104[r28],r16
ram:00051f04  mov r7,r29
ram:00051f06  zxh r29
ram:00051f08  cmp r16,r29
ram:00051f0a  bnc 0x00051f20
ram:00051f0c  ld.hu 0x2[r28],r7
ram:00051f10  cmp r29,r7
ram:00051f12  bnh 0x00051f20
ram:00051f14  mov r28,r6
ram:00051f16  sub r29,r7
ram:00051f18  zxb r7
ram:00051f1a  mov 0x1,r8
ram:00051f1c  jarl 0x00051d22,lp
ram:00051f20  LAB_ram_00051f20: st.h r29,0x104[r28]
ram:00051f24  ld.w 0x4[sp],r28
ram:00051f28  ld.w 0x0[sp],r29
ram:00051f2c  ld.w 0x8[sp],lp
ram:00051f30  add 0xc,sp
ram:00051f32  jmp [lp]
*/
