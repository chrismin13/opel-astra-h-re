// ListRange_Set @ ram:00051e3e  (62 bytes)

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
ram:00051e3e  add -0x4,sp
ram:00051e40  st.w lp,0x0[sp]
ram:00051e44  ld.hu 0x0[r6],r16
ram:00051e48  zxh r9
ram:00051e4a  zxb r8
ram:00051e4c  cmp r16,r9
ram:00051e4e  bc 0x00051e72
ram:00051e50  ld.hu 0x2[r6],r14
ram:00051e54  cmp r14,r9
ram:00051e56  bnc 0x00051e72
ram:00051e58  andi 0x7f,r9,r11
ram:00051e5c  shl 0x1,r11
ram:00051e5e  add r6,r11
ram:00051e60  ld.hu 0x4[r11],r9
ram:00051e64  mov 0x10e9470,r6
ram:00051e6a  jarl 0x00051b1c,lp
ram:00051e6e  zxb r10
ram:00051e70  br 0x00051e74
ram:00051e72  LAB_ram_00051e72: mov 0x0,r10
ram:00051e74  LAB_ram_00051e74: ld.w 0x0[sp],lp
ram:00051e78  add 0x4,sp
ram:00051e7a  jmp [lp]
*/
