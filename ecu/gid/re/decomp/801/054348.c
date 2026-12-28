// FUN_ram_00054348 @ ram:00054348  (62 bytes)

undefined1 FUN_ram_00054348(ushort *param_1,undefined4 param_2,undefined1 param_3,uint param_4)

{
  undefined1 uVar1;
  
  if (((param_4 & 0xffff) < (uint)*param_1) || ((uint)param_1[1] <= (param_4 & 0xffff))) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_ram_00054026(&DAT_ram_0105ab88,param_2,param_3,param_1[(param_4 & 0x7f) + 2]);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00054348  add -0x4,sp
ram:0005434a  st.w lp,0x0[sp]
ram:0005434e  ld.hu 0x0[r6],r16
ram:00054352  zxh r9
ram:00054354  zxb r8
ram:00054356  cmp r16,r9
ram:00054358  bc 0x0005437c
ram:0005435a  ld.hu 0x2[r6],r14
ram:0005435e  cmp r14,r9
ram:00054360  bnc 0x0005437c
ram:00054362  andi 0x7f,r9,r11
ram:00054366  shl 0x1,r11
ram:00054368  add r6,r11
ram:0005436a  ld.hu 0x4[r11],r9
ram:0005436e  mov 0x105ab88,r6
ram:00054374  jarl 0x00054026,lp
ram:00054378  zxb r10
ram:0005437a  br 0x0005437e
ram:0005437c  LAB_ram_0005437c: mov 0x0,r10
ram:0005437e  LAB_ram_0005437e: ld.w 0x0[sp],lp
ram:00054382  add 0x4,sp
ram:00054384  jmp [lp]
*/
