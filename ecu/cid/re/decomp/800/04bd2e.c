// CCtrlPanel_OnSetFocus @ ram:0004bd2e  (100 bytes)

/* Return/Main hidden according to the page flags, cursor to the current control */

undefined4 CCtrlPanel_OnSetFocus(int param_1)

{
  int iVar1;
  
  DAT_ram_0108987a = *(char *)(param_1 + 0x181) == '\0';
  DAT_ram_0108979a = *(char *)(param_1 + 0x180) == '\0';
  iVar1 = (int)*(short *)(param_1 + 0x17e);
  DAT_ram_0108980c = param_1;
  DAT_ram_010898ec = param_1;
  if ((-1 < iVar1) && (iVar1 <= (short)(*(byte *)(param_1 + 0x17d) - 1))) {
    CCtrl_Select(*(undefined4 *)(iVar1 * 4 + param_1 + 0xfc));
  }
  return 1;
}


/* ---- disassembly ----
ram:0004bd2e  add -0x4,sp
ram:0004bd30  st.w lp,0x0[sp]
ram:0004bd34  ld.bu 0x181[r6],r17
ram:0004bd38  movhi 0x109,r0,r1
ram:0004bd3c  cmp r0,r17
ram:0004bd3e  setfe r10
ram:0004bd42  st.b r10,-0x6786[r1]
ram:0004bd46  ld.bu 0x180[r6],r16
ram:0004bd4a  movhi 0x109,r0,r1
ram:0004bd4e  cmp r0,r16
ram:0004bd50  setfe r10
ram:0004bd54  st.b r10,-0x6866[r1]
ram:0004bd58  movhi 0x109,r0,r1
ram:0004bd5c  st.w r6,-0x67f4[r1]
ram:0004bd60  movhi 0x109,r0,r1
ram:0004bd64  st.w r6,-0x6714[r1]
ram:0004bd68  ld.h 0x17e[r6],r17
ram:0004bd6c  cmp r0,r17
ram:0004bd6e  blt 0x0004bd88
ram:0004bd70  ld.bu 0x17d[r6],r13
ram:0004bd74  add -0x1,r13
ram:0004bd76  sxh r13
ram:0004bd78  cmp r13,r17
ram:0004bd7a  bgt 0x0004bd88
ram:0004bd7c  shl 0x2,r17
ram:0004bd7e  add r6,r17
ram:0004bd80  ld.w 0xfc[r17],r6
ram:0004bd84  jarl 0x0004a7e6,lp
ram:0004bd88  LAB_ram_0004bd88: ld.w 0x0[sp],lp
ram:0004bd8c  mov 0x1,r10
ram:0004bd8e  add 0x4,sp
ram:0004bd90  jmp [lp]
*/
