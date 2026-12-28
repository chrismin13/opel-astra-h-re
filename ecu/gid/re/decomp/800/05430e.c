// FUN_ram_0005430e @ ram:0005430e  (62 bytes)

undefined1 FUN_ram_0005430e(ushort *param_1,undefined4 param_2,undefined1 param_3,uint param_4)

{
  undefined1 uVar1;
  
  if (((param_4 & 0xffff) < (uint)*param_1) || ((uint)param_1[1] <= (param_4 & 0xffff))) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_ram_00053fec(&DAT_ram_0105a260,param_2,param_3,param_1[(param_4 & 0x7f) + 2]);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005430e  add -0x4,sp
ram:00054310  st.w lp,0x0[sp]
ram:00054314  ld.hu 0x0[r6],r16
ram:00054318  zxh r9
ram:0005431a  zxb r8
ram:0005431c  cmp r16,r9
ram:0005431e  bc 0x00054342
ram:00054320  ld.hu 0x2[r6],r14
ram:00054324  cmp r14,r9
ram:00054326  bnc 0x00054342
ram:00054328  andi 0x7f,r9,r11
ram:0005432c  shl 0x1,r11
ram:0005432e  add r6,r11
ram:00054330  ld.hu 0x4[r11],r9
ram:00054334  mov 0x105a260,r6
ram:0005433a  jarl 0x00053fec,lp
ram:0005433e  zxb r10
ram:00054340  br 0x00054344
ram:00054342  LAB_ram_00054342: mov 0x0,r10
ram:00054344  LAB_ram_00054344: ld.w 0x0[sp],lp
ram:00054348  add 0x4,sp
ram:0005434a  jmp [lp]
*/
