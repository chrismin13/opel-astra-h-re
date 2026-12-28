// FUN_ram_000bd9b4 @ ram:000bd9b4  (58 bytes)

int FUN_ram_000bd9b4(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  
  if (0 < (int)param_2[1]) {
    pcVar1 = (char *)*param_2;
    param_2[1] = param_2[1] + -1;
    *param_2 = pcVar1 + 1;
    *pcVar1 = (char)param_1;
    param_1 = (int)(char)param_1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000bd9b4  add -0x8,sp
ram:000bd9b6  st.w lp,0x4[sp]
ram:000bd9ba  st.w r28,0x0[sp]
ram:000bd9be  ld.w 0x4[r7],r12
ram:000bd9c2  mov r6,r10
ram:000bd9c4  mov sp,r28
ram:000bd9c6  cmp r0,r12
ram:000bd9c8  ble 0x000bd9e2
ram:000bd9ca  ld.w 0x0[r7],r6
ram:000bd9ce  add -0x1,r12
ram:000bd9d0  st.w r12,0x4[r7]
ram:000bd9d4  addi 0x1,r6,r8
ram:000bd9d8  st.w r8,0x0[r7]
ram:000bd9dc  st.b r10,0x0[r6]
ram:000bd9e0  sxb r10
ram:000bd9e2  LAB_ram_000bd9e2: ld.w 0x4[sp],lp
ram:000bd9e6  ld.w 0x0[sp],r28
ram:000bd9ea  add 0x8,sp
ram:000bd9ec  jmp [lp]
*/
