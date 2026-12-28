// CItem_AddChild @ ram:00060366  (26 bytes)

/* at most 13 children */

void CItem_AddChild(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 100);
  if (uVar1 < 0xd) {
    *(undefined4 *)((uint)uVar1 * 4 + param_1 + 0x30) = param_2;
    *(ushort *)(param_1 + 100) = uVar1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00060366  ld.hu 0x64[r6],r16
ram:0006036a  cmp 0xd,r16
ram:0006036c  bnc 0x0006037e
ram:0006036e  mov r16,r12
ram:00060370  shl 0x2,r16
ram:00060372  add r6,r16
ram:00060374  st.w r7,0x30[r16]
ram:00060378  add 0x1,r12
ram:0006037a  st.h r12,0x64[r6]
ram:0006037e  LAB_ram_0006037e: jmp [lp]
*/
