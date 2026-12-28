// FUN_ram_00066314 @ ram:00066314  (84 bytes)

void FUN_ram_00066314(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  
  uStack_f = 0xbf;
  iVar1 = FUN_ram_00050760();
  uStack_e = *(undefined1 *)(iVar1 + 0x15f2c);
  local_10 = FUN_ram_0003d794(&DAT_ram_010084f4);
  uStack_d = param_2;
  cs_post_message(0x79,&local_10,7);
  return;
}


/* ---- disassembly ----
ram:00066314  add -0x10,sp
ram:00066316  st.w lp,0xc[sp]
ram:0006631a  st.w r29,0x8[sp]
ram:0006631e  mov r7,r29
ram:00066320  movea 0xbf,r0,r17
ram:00066324  st.b r17,0x1[sp]
ram:00066328  jarl 0x00050760,lp
ram:0006632c  movhi 0x1,r10,r10
ram:00066330  movea 0x5c14,r10,r10
ram:00066334  ld.bu 0x318[r10],r16
ram:00066338  mov 0x10084f4,r6
ram:0006633e  st.b r16,0x2[sp]
ram:00066342  jarl 0x0003d794,lp
ram:00066346  st.b r10,0x0[sp]
ram:0006634a  st.b r29,0x3[sp]
ram:0006634e  mov sp,r7
ram:00066350  movea 0x79,r0,r6
ram:00066354  mov 0x7,r8
ram:00066356  jarl 0x0003a250,lp
ram:0006635a  ld.w 0xc[sp],lp
ram:0006635e  ld.w 0x8[sp],r29
ram:00066362  addi 0x10,sp,sp
ram:00066366  jmp [lp]
*/
