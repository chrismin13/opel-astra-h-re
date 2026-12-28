// FUN_ram_0007a434 @ ram:0007a434  (88 bytes)

void FUN_ram_0007a434(int param_1,undefined4 *param_2)

{
  FUN_ram_0008b624(param_1 + 0x2fc,*param_2);
  FUN_ram_0008b624(param_1 + 0x40c,param_2[1]);
  FUN_ram_0008b624(param_1 + 0x51c,param_2[2]);
  FUN_ram_0008b624(param_1 + 0x62c,param_2[3]);
  FUN_ram_0007a370(param_1);
  return;
}


/* ---- disassembly ----
ram:0007a434  add -0xc,sp
ram:0007a436  st.w lp,0x8[sp]
ram:0007a43a  st.w r28,0x4[sp]
ram:0007a43e  st.w r29,0x0[sp]
ram:0007a442  mov r6,r29
ram:0007a444  mov r7,r28
ram:0007a446  movea 0x2fc,r29,r6
ram:0007a44a  ld.w 0x0[r28],r7
ram:0007a44e  jarl 0x0008b624,lp
ram:0007a452  movea 0x40c,r29,r6
ram:0007a456  ld.w 0x4[r28],r7
ram:0007a45a  jarl 0x0008b624,lp
ram:0007a45e  movea 0x51c,r29,r6
ram:0007a462  ld.w 0x8[r28],r7
ram:0007a466  jarl 0x0008b624,lp
ram:0007a46a  movea 0x62c,r29,r6
ram:0007a46e  ld.w 0xc[r28],r7
ram:0007a472  jarl 0x0008b624,lp
ram:0007a476  mov r29,r6
ram:0007a478  jarl 0x0007a370,lp
ram:0007a47c  ld.w 0x8[sp],lp
ram:0007a480  ld.w 0x0[sp],r29
ram:0007a484  ld.w 0x4[sp],r28
ram:0007a488  add 0xc,sp
ram:0007a48a  jmp [lp]
*/
