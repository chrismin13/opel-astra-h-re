// FUN_ram_000542d8 @ ram:000542d8  (68 bytes)

void FUN_ram_000542d8(int param_1,ushort param_2)

{
  if ((param_2 < *(ushort *)(param_1 + 0x104)) && (param_2 < *(ushort *)(param_1 + 2))) {
    FUN_ram_0005410a(param_1,*(ushort *)(param_1 + 2) - param_2 & 0xff,1);
  }
  *(ushort *)(param_1 + 0x104) = param_2;
  return;
}


/* ---- disassembly ----
ram:000542d8  add -0xc,sp
ram:000542da  st.w lp,0x8[sp]
ram:000542de  st.w r29,0x0[sp]
ram:000542e2  st.w r28,0x4[sp]
ram:000542e6  mov r6,r28
ram:000542e8  ld.hu 0x104[r28],r16
ram:000542ec  mov r7,r29
ram:000542ee  zxh r29
ram:000542f0  cmp r16,r29
ram:000542f2  bnc 0x00054308
ram:000542f4  ld.hu 0x2[r28],r7
ram:000542f8  cmp r29,r7
ram:000542fa  bnh 0x00054308
ram:000542fc  mov r28,r6
ram:000542fe  sub r29,r7
ram:00054300  zxb r7
ram:00054302  mov 0x1,r8
ram:00054304  jarl 0x0005410a,lp
ram:00054308  LAB_ram_00054308: st.h r29,0x104[r28]
ram:0005430c  ld.w 0x4[sp],r28
ram:00054310  ld.w 0x0[sp],r29
ram:00054314  ld.w 0x8[sp],lp
ram:00054318  add 0xc,sp
ram:0005431a  jmp [lp]
*/
