// FUN_ram_0003479a @ ram:0003479a  (70 bytes)

void FUN_ram_0003479a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x14) = param_2;
  FUN_ram_0003ac94(0xd4,6);
  FUN_ram_00034008(param_1,1);
  iVar1 = FUN_ram_00036ec2();
  *(undefined1 *)(iVar1 + 0xe4) = 1;
  FUN_ram_0003a638(0xe5,0,0);
  return;
}


/* ---- disassembly ----
ram:0003479a  add -0x8,sp
ram:0003479c  st.w lp,0x4[sp]
ram:000347a0  st.w r29,0x0[sp]
ram:000347a4  mov r6,r29
ram:000347a6  mov r7,r10
ram:000347a8  st.w r10,0x14[r29]
ram:000347ac  movea 0xd4,r0,r6
ram:000347b0  mov 0x6,r7
ram:000347b2  jarl 0x0003ac94,lp
ram:000347b6  mov r29,r6
ram:000347b8  mov 0x1,r7
ram:000347ba  jarl 0x00034008,lp
ram:000347be  jarl 0x00036ec2,lp
ram:000347c2  mov 0x1,r17
ram:000347c4  st.b r17,0xe4[r10]
ram:000347c8  movea 0xe5,r0,r6
ram:000347cc  mov 0x0,r7
ram:000347ce  mov 0x0,r8
ram:000347d0  jarl 0x0003a638,lp
ram:000347d4  ld.w 0x4[sp],lp
ram:000347d8  ld.w 0x0[sp],r29
ram:000347dc  add 0x8,sp
ram:000347de  jmp [lp]
*/
