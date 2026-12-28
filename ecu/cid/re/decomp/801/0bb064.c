// signal @ ram:000bb064  (84 bytes)

/* Sets a signal handler */

undefined4 signal(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 - 1U < 0x20) {
    iVar2 = lib_signal_table();
    uVar1 = *(undefined4 *)(param_1 * 4 + iVar2);
    *(undefined4 *)(param_1 * 4 + iVar2) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bb064  add -0x10,sp
ram:000bb066  st.w lp,0xc[sp]
ram:000bb06a  st.w r28,0x8[sp]
ram:000bb06e  addi 0x8,sp,r28
ram:000bb072  st.w r27,0x4[sp]
ram:000bb076  st.w r29,0x0[sp]
ram:000bb07a  mov r6,r29
ram:000bb07c  mov r7,r27
ram:000bb07e  addi -0x1,r29,r12
ram:000bb082  addi -0x20,r12,r0
ram:000bb086  bnc 0x000bb08c
ram:000bb088  mov -0x1,r7
ram:000bb08a  br 0x000bb0a0
ram:000bb08c  LAB_ram_000bb08c: jarl 0x000bafd6,lp
ram:000bb090  shl 0x2,r29
ram:000bb092  mov r29,r8
ram:000bb094  add r10,r8
ram:000bb096  ld.w 0x0[r8],r7
ram:000bb09a  add r10,r29
ram:000bb09c  st.w r27,0x0[r29]
ram:000bb0a0  LAB_ram_000bb0a0: ld.w 0xc[sp],lp
ram:000bb0a4  ld.w 0x8[sp],r28
ram:000bb0a8  ld.w 0x0[sp],r29
ram:000bb0ac  ld.w 0x4[sp],r27
ram:000bb0b0  mov r7,r10
ram:000bb0b2  addi 0x10,sp,sp
ram:000bb0b6  jmp [lp]
*/
