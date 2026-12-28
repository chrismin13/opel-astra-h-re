// FUN_ram_000344f8 @ ram:000344f8  (70 bytes)

void FUN_ram_000344f8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x14) = param_2;
  FUN_ram_0003a9fe(0xd4,6);
  FUN_ram_00033d66(param_1,1);
  iVar1 = FUN_ram_00036c20();
  *(undefined1 *)(iVar1 + 0xe4) = 1;
  FUN_ram_0003a3a2(0xe5,0,0);
  return;
}


/* ---- disassembly ----
ram:000344f8  add -0x8,sp
ram:000344fa  st.w lp,0x4[sp]
ram:000344fe  st.w r29,0x0[sp]
ram:00034502  mov r6,r29
ram:00034504  mov r7,r10
ram:00034506  st.w r10,0x14[r29]
ram:0003450a  movea 0xd4,r0,r6
ram:0003450e  mov 0x6,r7
ram:00034510  jarl 0x0003a9fe,lp
ram:00034514  mov r29,r6
ram:00034516  mov 0x1,r7
ram:00034518  jarl 0x00033d66,lp
ram:0003451c  jarl 0x00036c20,lp
ram:00034520  mov 0x1,r17
ram:00034522  st.b r17,0xe4[r10]
ram:00034526  movea 0xe5,r0,r6
ram:0003452a  mov 0x0,r7
ram:0003452c  mov 0x0,r8
ram:0003452e  jarl 0x0003a3a2,lp
ram:00034532  ld.w 0x4[sp],lp
ram:00034536  ld.w 0x0[sp],r29
ram:0003453a  add 0x8,sp
ram:0003453c  jmp [lp]
*/
