// FUN_ram_00062112 @ ram:00062112  (100 bytes)

void FUN_ram_00062112(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:00062112  add -0xc,sp
ram:00062114  st.w lp,0x8[sp]
ram:00062118  st.w r28,0x4[sp]
ram:0006211c  st.w r29,0x0[sp]
ram:00062120  mov r6,r28
ram:00062122  mov 0x0,r29
ram:00062124  br 0x0006215a
ram:00062126  LAB_ram_00062126: mov r29,r13
ram:00062128  shl 0x2,r13
ram:0006212a  mov r13,r16
ram:0006212c  add r28,r16
ram:0006212e  ld.w 0x30[r16],r11
ram:00062132  movea 0x30,r28,r15
ram:00062136  mov r15,r12
ram:00062138  add r12,r13
ram:0006213a  ld.w 0x2c[r11],r11
ram:0006213e  ld.w 0x0[r13],r6
ram:00062142  ld.h 0x28[r11],r10
ram:00062146  ld.w 0x2c[r11],r16
ram:0006214a  mov 0x62156,lp
ram:00062150  mov r10,r17
ram:00062152  add r17,r6
ram:00062154  jmp [r16]
ram:00062156  add 0x1,r29
ram:00062158  sxh r29
ram:0006215a  LAB_ram_0006215a: ld.hu 0x64[r28],r14
ram:0006215e  cmp r14,r29
ram:00062160  blt 0x00062126
ram:00062162  st.h r0,0x64[r28]
ram:00062166  ld.w 0x4[sp],r28
ram:0006216a  ld.w 0x0[sp],r29
ram:0006216e  ld.w 0x8[sp],lp
ram:00062172  add 0xc,sp
ram:00062174  jmp [lp]
*/
