// ListRange_Set @ ram:00051f60  (62 bytes)

undefined1 ListRange_Set(ushort *param_1,undefined4 param_2,undefined1 param_3,uint param_4)

{
  undefined1 uVar1;
  
  if (((param_4 & 0xffff) < (uint)*param_1) || ((uint)param_1[1] <= (param_4 & 0xffff))) {
    uVar1 = 0;
  }
  else {
    uVar1 = ListCache_SetText(&g_list_cache,param_2,param_3,param_1[(param_4 & 0x7f) + 2]);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00051f60  add -0x4,sp
ram:00051f62  st.w lp,0x0[sp]
ram:00051f66  ld.hu 0x0[r6],r16
ram:00051f6a  zxh r9
ram:00051f6c  zxb r8
ram:00051f6e  cmp r16,r9
ram:00051f70  bc 0x00051f94
ram:00051f72  ld.hu 0x2[r6],r14
ram:00051f76  cmp r14,r9
ram:00051f78  bnc 0x00051f94
ram:00051f7a  andi 0x7f,r9,r11
ram:00051f7e  shl 0x1,r11
ram:00051f80  add r6,r11
ram:00051f82  ld.hu 0x4[r11],r9
ram:00051f86  mov 0x10e9d98,r6
ram:00051f8c  jarl 0x00051c3e,lp
ram:00051f90  zxb r10
ram:00051f92  br 0x00051f96
ram:00051f94  LAB_ram_00051f94: mov 0x0,r10
ram:00051f96  LAB_ram_00051f96: ld.w 0x0[sp],lp
ram:00051f9a  add 0x4,sp
ram:00051f9c  jmp [lp]
*/
