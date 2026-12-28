// CTextBase_SetClip @ ram:0006060a  (54 bytes)

int CTextBase_SetClip(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x8f) == '\0') {
    iVar1 = CWnd_SetClip();
  }
  else {
    iVar1 = param_1 + 0x20;
    Gfx_SetClip(param_1,param_1 + 0x90);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0006060a  add -0x8,sp
ram:0006060c  st.w lp,0x4[sp]
ram:00060610  st.w r29,0x0[sp]
ram:00060614  ld.bu 0x8f[r6],r17
ram:00060618  mov r6,r10
ram:0006061a  cmp r0,r17
ram:0006061c  be 0x0006062c
ram:0006061e  movea 0x20,r10,r29
ram:00060622  movea 0x90,r10,r7
ram:00060626  jarl 0x00066dae,lp
ram:0006062a  br 0x00060632
ram:0006062c  LAB_ram_0006062c: jarl 0x0006739c,lp
ram:00060630  mov r10,r29
ram:00060632  LAB_ram_00060632: mov r29,r10
ram:00060634  ld.w 0x0[sp],r29
ram:00060638  ld.w 0x4[sp],lp
ram:0006063c  add 0x8,sp
ram:0006063e  jmp [lp]
*/
