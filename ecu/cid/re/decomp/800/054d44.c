// CList_ctorBase @ ram:00054d44  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CList_ctorBase(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7fbc;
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
ram:00054d44  add -0x8,sp
ram:00054d46  st.w lp,0x4[sp]
ram:00054d4a  st.w r29,0x0[sp]
ram:00054d4e  mov r6,r29
ram:00054d50  cmp r0,r29
ram:00054d52  bne 0x00054d62
ram:00054d54  movea 0x68,r0,r6
ram:00054d58  jarl 0x000afbec,lp
ram:00054d5c  mov r10,r29
ram:00054d5e  cmp r0,r29
ram:00054d60  be 0x00054d8a
ram:00054d62  LAB_ram_00054d62: mov r29,r6
ram:00054d64  jarl 0x00067a14,lp
ram:00054d68  mov 0xc7fbc,r17
ram:00054d6e  st.w r17,0x2c[r29]
ram:00054d72  mov 0x0,r10
ram:00054d74  LAB_ram_00054d74: mov r10,r16
ram:00054d76  shl 0x2,r16
ram:00054d78  add r29,r16
ram:00054d7a  st.w r0,0x30[r16]
ram:00054d7e  add 0x1,r10
ram:00054d80  zxb r10
ram:00054d82  cmp 0xd,r10
ram:00054d84  bc 0x00054d74
ram:00054d86  st.h r0,0x64[r29]
ram:00054d8a  LAB_ram_00054d8a: mov r29,r10
ram:00054d8c  ld.w 0x0[sp],r29
ram:00054d90  ld.w 0x4[sp],lp
ram:00054d94  add 0x8,sp
ram:00054d96  jmp [lp]
*/
