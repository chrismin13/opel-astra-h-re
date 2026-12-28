// CWnd_ctor @ ram:00067b36  (126 bytes)

/* builds the object, start values */

undefined4 * CWnd_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x30), param_1 != (undefined4 *)0x0)) {
    param_1[0xb] = &DAT_ram_000cecfc;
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
ram:00067b36  add -0x8,sp
ram:00067b38  st.w lp,0x4[sp]
ram:00067b3c  st.w r29,0x0[sp]
ram:00067b40  mov r6,r29
ram:00067b42  cmp r0,r29
ram:00067b44  bne 0x00067b54
ram:00067b46  movea 0x30,r0,r6
ram:00067b4a  jarl 0x000b0a9c,lp
ram:00067b4e  mov r10,r29
ram:00067b50  cmp r0,r29
ram:00067b52  be 0x00067ba6
ram:00067b54  LAB_ram_00067b54: mov 0xcecfc,r17
ram:00067b5a  st.w r17,0x2c[r29]
ram:00067b5e  st.w r0,0x8[r29]
ram:00067b62  mov -0x1,r16
ram:00067b64  st.h r16,0x4[r29]
ram:00067b68  st.b r0,0xc[r29]
ram:00067b6c  st.b r0,0xd[r29]
ram:00067b70  st.b r0,0xe[r29]
ram:00067b74  st.b r0,0x29[r29]
ram:00067b78  st.b r0,0x28[r29]
ram:00067b7c  mov 0x2,r15
ram:00067b7e  st.w r15,0x0[r29]
ram:00067b82  movea 0x10,r29,r6
ram:00067b86  mov 0x0,r7
ram:00067b88  mov 0x8,r8
ram:00067b8a  jarl 0x000aad42,lp
ram:00067b8e  movea 0x18,r29,r6
ram:00067b92  mov 0x0,r7
ram:00067b94  mov 0x8,r8
ram:00067b96  jarl 0x000aad42,lp
ram:00067b9a  movea 0x20,r29,r6
ram:00067b9e  mov 0x0,r7
ram:00067ba0  mov 0x8,r8
ram:00067ba2  jarl 0x000aad42,lp
ram:00067ba6  LAB_ram_00067ba6: mov r29,r10
ram:00067ba8  ld.w 0x0[sp],r29
ram:00067bac  ld.w 0x4[sp],lp
ram:00067bb0  add 0x8,sp
ram:00067bb2  jmp [lp]
*/
