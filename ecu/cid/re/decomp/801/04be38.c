// CCtrlPanel_OnSetFocus @ ram:0004be38  (100 bytes)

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
ram:0004be38  add -0x4,sp
ram:0004be3a  st.w lp,0x0[sp]
ram:0004be3e  ld.bu 0x181[r6],r17
ram:0004be42  movhi 0x109,r0,r1
ram:0004be46  cmp r0,r17
ram:0004be48  setfe r10
ram:0004be4c  st.b r10,-0x6786[r1]
ram:0004be50  ld.bu 0x180[r6],r16
ram:0004be54  movhi 0x109,r0,r1
ram:0004be58  cmp r0,r16
ram:0004be5a  setfe r10
ram:0004be5e  st.b r10,-0x6866[r1]
ram:0004be62  movhi 0x109,r0,r1
ram:0004be66  st.w r6,-0x67f4[r1]
ram:0004be6a  movhi 0x109,r0,r1
ram:0004be6e  st.w r6,-0x6714[r1]
ram:0004be72  ld.h 0x17e[r6],r17
ram:0004be76  cmp r0,r17
ram:0004be78  blt 0x0004be92
ram:0004be7a  ld.bu 0x17d[r6],r13
ram:0004be7e  add -0x1,r13
ram:0004be80  sxh r13
ram:0004be82  cmp r13,r17
ram:0004be84  bgt 0x0004be92
ram:0004be86  shl 0x2,r17
ram:0004be88  add r6,r17
ram:0004be8a  ld.w 0xfc[r17],r6
ram:0004be8e  jarl 0x0004a8f0,lp
ram:0004be92  LAB_ram_0004be92: ld.w 0x0[sp],lp
ram:0004be96  mov 0x1,r10
ram:0004be98  add 0x4,sp
ram:0004be9a  jmp [lp]
*/
