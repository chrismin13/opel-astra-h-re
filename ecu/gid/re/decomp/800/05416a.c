// FUN_ram_0005416a @ ram:0005416a  (68 bytes)

bool FUN_ram_0005416a(short *param_1)

{
  bool bVar1;
  
  bVar1 = 0x48 < (ushort)(param_1[1] - *param_1);
  if (bVar1) {
    FUN_ram_000540d0(param_1,1,
                     (ushort)(param_1[0x83] - *param_1) <= (ushort)(param_1[1] - param_1[0x83]));
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0005416a  add -0x4,sp
ram:0005416c  st.w lp,0x0[sp]
ram:00054170  ld.hu 0x2[r6],r10
ram:00054174  ld.hu 0x0[r6],r11
ram:00054178  mov r10,r15
ram:0005417a  sub r11,r15
ram:0005417c  zxh r15
ram:0005417e  addi -0x49,r15,r0
ram:00054182  bnc 0x000541a4
ram:00054184  ld.hu 0x106[r6],r13
ram:00054188  mov 0x1,r8
ram:0005418a  sub r13,r10
ram:0005418c  mov r13,r12
ram:0005418e  sub r11,r12
ram:00054190  zxh r12
ram:00054192  zxh r10
ram:00054194  cmp r10,r12
ram:00054196  bnh 0x0005419a
ram:00054198  mov 0x0,r8
ram:0005419a  LAB_ram_0005419a: mov 0x1,r7
ram:0005419c  jarl 0x000540d0,lp
ram:000541a0  mov 0x1,r10
ram:000541a2  br 0x000541a6
ram:000541a4  LAB_ram_000541a4: mov 0x0,r10
ram:000541a6  LAB_ram_000541a6: ld.w 0x0[sp],lp
ram:000541aa  add 0x4,sp
ram:000541ac  jmp [lp]
*/
