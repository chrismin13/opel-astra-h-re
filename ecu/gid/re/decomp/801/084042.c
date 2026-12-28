// FUN_ram_00084042 @ ram:00084042  (86 bytes)

undefined4 * FUN_ram_00084042(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d7ed4;
    *param_1 = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d9c94;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00084042  add -0x4,sp
ram:00084044  st.w lp,0x0[sp]
ram:00084048  cmp r0,r6
ram:0008404a  bne 0x0008405c
ram:0008404c  movea 0x110,r0,r6
ram:00084050  jarl 0x000b6166,lp
ram:00084054  mov r10,r11
ram:00084056  mov r11,r6
ram:00084058  cmp r0,r6
ram:0008405a  be 0x0008408c
ram:0008405c  LAB_ram_0008405c: mov 0xd7ed4,r17
ram:00084062  st.w r17,0x0[r6]
ram:00084066  mov 0xd9b94,r16
ram:0008406c  st.w r16,0x0[r6]
ram:00084070  st.b r0,0x4[r6]
ram:00084074  st.b r0,0x5[r6]
ram:00084078  st.h r0,0x6[r6]
ram:0008407c  mov 0x1,r15
ram:0008407e  st.b r15,0x8[r6]
ram:00084082  mov 0xd9c94,r14
ram:00084088  st.w r14,0x0[r6]
ram:0008408c  LAB_ram_0008408c: mov r6,r11
ram:0008408e  mov r11,r10
ram:00084090  ld.w 0x0[sp],lp
ram:00084094  add 0x4,sp
ram:00084096  jmp [lp]
*/
