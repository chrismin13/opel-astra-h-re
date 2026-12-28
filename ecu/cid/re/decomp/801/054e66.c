// CList_ctorBase @ ram:00054e66  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CList_ctorBase(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8ef8;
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
ram:00054e66  add -0x8,sp
ram:00054e68  st.w lp,0x4[sp]
ram:00054e6c  st.w r29,0x0[sp]
ram:00054e70  mov r6,r29
ram:00054e72  cmp r0,r29
ram:00054e74  bne 0x00054e84
ram:00054e76  movea 0x68,r0,r6
ram:00054e7a  jarl 0x000b0a9c,lp
ram:00054e7e  mov r10,r29
ram:00054e80  cmp r0,r29
ram:00054e82  be 0x00054eac
ram:00054e84  LAB_ram_00054e84: mov r29,r6
ram:00054e86  jarl 0x00067b36,lp
ram:00054e8a  mov 0xc8ef8,r17
ram:00054e90  st.w r17,0x2c[r29]
ram:00054e94  mov 0x0,r10
ram:00054e96  LAB_ram_00054e96: mov r10,r16
ram:00054e98  shl 0x2,r16
ram:00054e9a  add r29,r16
ram:00054e9c  st.w r0,0x30[r16]
ram:00054ea0  add 0x1,r10
ram:00054ea2  zxb r10
ram:00054ea4  cmp 0xd,r10
ram:00054ea6  bc 0x00054e96
ram:00054ea8  st.h r0,0x64[r29]
ram:00054eac  LAB_ram_00054eac: mov r29,r10
ram:00054eae  ld.w 0x0[sp],r29
ram:00054eb2  ld.w 0x4[sp],lp
ram:00054eb6  add 0x8,sp
ram:00054eb8  jmp [lp]
*/
