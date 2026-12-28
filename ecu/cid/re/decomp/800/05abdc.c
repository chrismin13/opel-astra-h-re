// CGraphicalScale_ctorBase @ ram:0005abdc  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CGraphicalScale_ctorBase(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9438;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005abdc  add -0x8,sp
ram:0005abde  st.w lp,0x4[sp]
ram:0005abe2  st.w r29,0x0[sp]
ram:0005abe6  mov r6,r29
ram:0005abe8  cmp r0,r29
ram:0005abea  bne 0x0005abfa
ram:0005abec  movea 0x68,r0,r6
ram:0005abf0  jarl 0x000afbec,lp
ram:0005abf4  mov r10,r29
ram:0005abf6  cmp r0,r29
ram:0005abf8  be 0x0005ac22
ram:0005abfa  LAB_ram_0005abfa: mov r29,r6
ram:0005abfc  jarl 0x00067a14,lp
ram:0005ac00  mov 0xc9438,r17
ram:0005ac06  st.w r17,0x2c[r29]
ram:0005ac0a  mov 0x0,r10
ram:0005ac0c  LAB_ram_0005ac0c: mov r10,r16
ram:0005ac0e  shl 0x2,r16
ram:0005ac10  add r29,r16
ram:0005ac12  st.w r0,0x30[r16]
ram:0005ac16  add 0x1,r10
ram:0005ac18  zxb r10
ram:0005ac1a  cmp 0xd,r10
ram:0005ac1c  bc 0x0005ac0c
ram:0005ac1e  st.h r0,0x64[r29]
ram:0005ac22  LAB_ram_0005ac22: mov r29,r10
ram:0005ac24  ld.w 0x0[sp],r29
ram:0005ac28  ld.w 0x4[sp],lp
ram:0005ac2c  add 0x8,sp
ram:0005ac2e  jmp [lp]
*/
