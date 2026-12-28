// Pool_InitListWindows @ ram:0004de12  (86 bytes)

int Pool_InitListWindows(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x180), param_1 != 0)) {
    cxx_vec_new_default(param_1,3,0x80,CListWindow_ctorA);
    os_schedule();
    uVar1 = 0;
    do {
      *(undefined1 *)(uVar1 * 0x80 + param_1 + 0x7c) = 0;
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004de12  add -0x8,sp
ram:0004de14  st.w lp,0x4[sp]
ram:0004de18  st.w r29,0x0[sp]
ram:0004de1c  mov r6,r29
ram:0004de1e  cmp r0,r29
ram:0004de20  bne 0x0004de30
ram:0004de22  movea 0x180,r0,r6
ram:0004de26  jarl 0x000b0a9c,lp
ram:0004de2a  mov r10,r29
ram:0004de2c  cmp r0,r29
ram:0004de2e  be 0x0004de5a
ram:0004de30  LAB_ram_0004de30: mov r29,r6
ram:0004de32  mov 0x4dde0,r9
ram:0004de38  mov 0x3,r7
ram:0004de3a  movea 0x80,r0,r8
ram:0004de3e  jarl 0x000b070e,lp
ram:0004de42  jarl 0x00008ac0,lp
ram:0004de46  mov 0x0,r10
ram:0004de48  LAB_ram_0004de48: mov r10,r17
ram:0004de4a  shl 0x7,r17
ram:0004de4c  add r29,r17
ram:0004de4e  st.b r0,0x7c[r17]
ram:0004de52  add 0x1,r10
ram:0004de54  zxh r10
ram:0004de56  cmp 0x3,r10
ram:0004de58  bc 0x0004de48
ram:0004de5a  LAB_ram_0004de5a: mov r29,r10
ram:0004de5c  ld.w 0x0[sp],r29
ram:0004de60  ld.w 0x4[sp],lp
ram:0004de64  add 0x8,sp
ram:0004de66  jmp [lp]
*/
