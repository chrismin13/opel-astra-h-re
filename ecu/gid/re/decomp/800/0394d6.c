// FUN_ram_000394d6 @ ram:000394d6  (98 bytes)

undefined4 FUN_ram_000394d6(int param_1,ushort param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  param_3 = param_3 & 0xffff;
  *(ushort *)(param_1 + 0x18) = param_2 / 0x33;
  if ((uint)*(ushort *)(param_1 + 0x16) <= param_2 + param_3) {
    param_3 = (uint)*(ushort *)(param_1 + 0x16) - (uint)param_2;
  }
  *(short *)(param_1 + 0x1a) = (short)param_3;
  *(ushort *)(param_1 + 0x1c) = param_2;
  uVar1 = FUN_ram_00039538(param_1,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:000394d6  add -0x8,sp
ram:000394d8  st.w lp,0x4[sp]
ram:000394dc  st.w r29,0x0[sp]
ram:000394e0  mov r6,lp
ram:000394e2  mov r7,r29
ram:000394e4  zxh r29
ram:000394e6  zxh r8
ram:000394e8  movea 0x33,r0,r16
ram:000394ec  mov r29,r17
ram:000394ee  divh r16,r17
ram:000394f0  mov r17,r15
ram:000394f2  zxh r15
ram:000394f4  st.h r15,0x18[lp]
ram:000394f8  mov r8,r14
ram:000394fa  mov r29,r13
ram:000394fc  mov r13,r12
ram:000394fe  add r14,r12
ram:00039500  ld.hu 0x16[lp],r11
ram:00039504  cmp r11,r12
ram:00039506  bge 0x0003950c
ram:00039508  mov r8,r10
ram:0003950a  br 0x00039514
ram:0003950c  LAB_ram_0003950c: ld.hu 0x16[lp],r10
ram:00039510  mov r29,r17
ram:00039512  sub r17,r10
ram:00039514  LAB_ram_00039514: mov r10,r16
ram:00039516  zxh r16
ram:00039518  st.h r16,0x1a[lp]
ram:0003951c  st.h r29,0x1c[lp]
ram:00039520  mov lp,r6
ram:00039522  mov r9,r7
ram:00039524  jarl 0x00039538,lp
ram:00039528  mov r10,r11
ram:0003952a  mov r11,r10
ram:0003952c  ld.w 0x4[sp],lp
ram:00039530  ld.w 0x0[sp],r29
ram:00039534  add 0x8,sp
ram:00039536  jmp [lp]
*/
