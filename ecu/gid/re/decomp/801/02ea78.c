// FUN_ram_0002ea78 @ ram:0002ea78  (72 bytes)

void FUN_ram_0002ea78(uint param_1,undefined1 param_2)

{
  if ((param_1 & 0xffff) < 0x18) {
    DAT_ram_010035b4 = FUN_ram_0002e9d0(param_1);
    DAT_ram_010035ba = param_2;
  }
  else {
    DAT_ram_010035b4 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0002ea78  add -0x8,sp
ram:0002ea7a  st.w lp,0x4[sp]
ram:0002ea7e  st.w r29,0x0[sp]
ram:0002ea82  mov r6,r10
ram:0002ea84  mov r7,r29
ram:0002ea86  zxb r29
ram:0002ea88  mov r10,r17
ram:0002ea8a  zxh r17
ram:0002ea8c  mov r17,r16
ram:0002ea8e  addi -0x18,r16,r0
ram:0002ea92  bc 0x0002eaac
ram:0002ea94  mov r10,r6
ram:0002ea96  jarl 0x0002e9d0,lp
ram:0002ea9a  movhi 0x100,r0,r1
ram:0002ea9e  st.w r10,0x35b4[r1]
ram:0002eaa2  movhi 0x100,r0,r1
ram:0002eaa6  st.b r29,0x35ba[r1]
ram:0002eaaa  br 0x0002eab4
ram:0002eaac  LAB_ram_0002eaac: movhi 0x100,r0,r1
ram:0002eab0  st.w r0,0x35b4[r1]
ram:0002eab4  LAB_ram_0002eab4: ld.w 0x4[sp],lp
ram:0002eab8  ld.w 0x0[sp],r29
ram:0002eabc  add 0x8,sp
ram:0002eabe  jmp [lp]
*/
