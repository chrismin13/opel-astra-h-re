// FUN_ram_0000fdd0 @ ram:0000fdd0  (142 bytes)

void FUN_ram_0000fdd0(uint param_1)

{
  int iVar1;
  
  param_1 = param_1 & 0xffff;
  FUN_ram_0000a558();
  (&DAT_ram_0104628a)[param_1] = (&DAT_ram_0104628a)[param_1] & 0x7f;
  FUN_ram_0000a526();
  (&DAT_ram_010462a2)[param_1] = 0xff;
  iVar1 = FUN_ram_0000afe6(*(undefined2 *)(&DAT_ram_000c2554 + param_1 * 2));
  if (iVar1 != 1) {
    FUN_ram_0000a558();
    (&DAT_ram_0104628a)[param_1] = (&DAT_ram_0104628a)[param_1] | 0x80;
    (&DAT_ram_010462a2)[param_1] = 0;
    FUN_ram_0000a526();
  }
  return;
}


/* ---- disassembly ----
ram:0000fdd0  add -0x8,sp
ram:0000fdd2  st.w lp,0x4[sp]
ram:0000fdd6  st.w r29,0x0[sp]
ram:0000fdda  mov r6,r29
ram:0000fddc  zxh r29
ram:0000fdde  jarl 0x0000a558,lp
ram:0000fde2  mov 0x104628a,r16
ram:0000fde8  mov r29,r17
ram:0000fdea  add r16,r17
ram:0000fdec  ld.bu 0x0[r17],r15
ram:0000fdf0  andi 0x7f,r15,r15
ram:0000fdf4  st.b r15,0x0[r17]
ram:0000fdf8  jarl 0x0000a526,lp
ram:0000fdfc  mov 0x10462a2,r13
ram:0000fe02  mov r29,r14
ram:0000fe04  add r13,r14
ram:0000fe06  movea 0xff,r0,r12
ram:0000fe0a  st.b r12,0x0[r14]
ram:0000fe0e  mov r29,r10
ram:0000fe10  shl 0x1,r10
ram:0000fe12  mov r10,r11
ram:0000fe14  mov 0xc2554,r16
ram:0000fe1a  mov r11,r17
ram:0000fe1c  add r16,r17
ram:0000fe1e  ld.hu 0x0[r17],r15
ram:0000fe22  mov r15,r6
ram:0000fe24  jarl 0x0000afe6,lp
ram:0000fe28  cmp 0x1,r10
ram:0000fe2a  be 0x0000fe52
ram:0000fe2c  jarl 0x0000a558,lp
ram:0000fe30  mov 0x104628a,r13
ram:0000fe36  mov r29,r14
ram:0000fe38  add r13,r14
ram:0000fe3a  mov r14,r12
ram:0000fe3c  set1 0x7,0x0[r12]
ram:0000fe40  mov 0x10462a2,r10
ram:0000fe46  mov r29,r11
ram:0000fe48  add r10,r11
ram:0000fe4a  st.b r0,0x0[r11]
ram:0000fe4e  jarl 0x0000a526,lp
ram:0000fe52  LAB_ram_0000fe52: ld.w 0x4[sp],lp
ram:0000fe56  ld.w 0x0[sp],r29
ram:0000fe5a  add 0x8,sp
ram:0000fe5c  jmp [lp]
*/
