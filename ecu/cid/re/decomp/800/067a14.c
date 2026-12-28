// CWnd_ctor @ ram:00067a14  (126 bytes)

/* builds the object, start values */

undefined4 * CWnd_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x30), param_1 != (undefined4 *)0x0)) {
    param_1[0xb] = &DAT_ram_000cddc0;
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0xffff;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *param_1 = 2;
    memset(param_1 + 4,0,8);
    memset(param_1 + 6,0,8);
    memset(param_1 + 8,0,8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00067a14  add -0x8,sp
ram:00067a16  st.w lp,0x4[sp]
ram:00067a1a  st.w r29,0x0[sp]
ram:00067a1e  mov r6,r29
ram:00067a20  cmp r0,r29
ram:00067a22  bne 0x00067a32
ram:00067a24  movea 0x30,r0,r6
ram:00067a28  jarl 0x000afbec,lp
ram:00067a2c  mov r10,r29
ram:00067a2e  cmp r0,r29
ram:00067a30  be 0x00067a84
ram:00067a32  LAB_ram_00067a32: mov 0xcddc0,r17
ram:00067a38  st.w r17,0x2c[r29]
ram:00067a3c  st.w r0,0x8[r29]
ram:00067a40  mov -0x1,r16
ram:00067a42  st.h r16,0x4[r29]
ram:00067a46  st.b r0,0xc[r29]
ram:00067a4a  st.b r0,0xd[r29]
ram:00067a4e  st.b r0,0xe[r29]
ram:00067a52  st.b r0,0x29[r29]
ram:00067a56  st.b r0,0x28[r29]
ram:00067a5a  mov 0x2,r15
ram:00067a5c  st.w r15,0x0[r29]
ram:00067a60  movea 0x10,r29,r6
ram:00067a64  mov 0x0,r7
ram:00067a66  mov 0x8,r8
ram:00067a68  jarl 0x000a9e92,lp
ram:00067a6c  movea 0x18,r29,r6
ram:00067a70  mov 0x0,r7
ram:00067a72  mov 0x8,r8
ram:00067a74  jarl 0x000a9e92,lp
ram:00067a78  movea 0x20,r29,r6
ram:00067a7c  mov 0x0,r7
ram:00067a7e  mov 0x8,r8
ram:00067a80  jarl 0x000a9e92,lp
ram:00067a84  LAB_ram_00067a84: mov r29,r10
ram:00067a86  ld.w 0x0[sp],r29
ram:00067a8a  ld.w 0x4[sp],lp
ram:00067a8e  add 0x8,sp
ram:00067a90  jmp [lp]
*/
