// FUN_ram_0009506e @ ram:0009506e  (126 bytes)

void FUN_ram_0009506e(int param_1)

{
  ushort uVar1;
  short sVar2;
  int *local_10;
  
  local_10 = (int *)FUN_ram_0006ea52(0x1000);
  uVar1 = FUN_ram_0008c968(param_1 + 0x1abc,4,*local_10);
  sVar2 = FUN_ram_0008c968(param_1 + 0x1ccc,4,(uint)uVar1 + *local_10);
  *(ushort *)(local_10 + 1) = uVar1 + sVar2;
  cs_post_message(0x76,&local_10,4);
  return;
}


/* ---- disassembly ----
ram:0009506e  add -0x10,sp
ram:00095070  st.w lp,0xc[sp]
ram:00095074  st.w r28,0x8[sp]
ram:00095078  st.w r29,0x4[sp]
ram:0009507c  mov r6,r28
ram:0009507e  mov 0x0,r29
ram:00095080  movea 0x1000,r0,r6
ram:00095084  jarl 0x0006ea52,lp
ram:00095088  st.w r10,0x0[sp]
ram:0009508c  movea 0x1abc,r28,r6
ram:00095090  ld.w 0x0[sp],r17
ram:00095094  ld.w 0x0[r17],r15
ram:00095098  mov r29,r16
ram:0009509a  add r15,r16
ram:0009509c  mov r16,r8
ram:0009509e  mov 0x4,r7
ram:000950a0  jarl 0x0008c968,lp
ram:000950a4  add r10,r29
ram:000950a6  zxh r29
ram:000950a8  movea 0x1ccc,r28,r6
ram:000950ac  ld.w 0x0[sp],r14
ram:000950b0  ld.w 0x0[r14],r12
ram:000950b4  mov r29,r13
ram:000950b6  add r12,r13
ram:000950b8  mov r13,r8
ram:000950ba  mov 0x4,r7
ram:000950bc  jarl 0x0008c968,lp
ram:000950c0  add r10,r29
ram:000950c2  zxh r29
ram:000950c4  ld.w 0x0[sp],r11
ram:000950c8  st.h r29,0x4[r11]
ram:000950cc  movea 0x0,sp,r7
ram:000950d0  movea 0x76,r0,r6
ram:000950d4  mov 0x4,r8
ram:000950d6  jarl 0x0003a250,lp
ram:000950da  ld.w 0xc[sp],lp
ram:000950de  ld.w 0x4[sp],r29
ram:000950e2  ld.w 0x8[sp],r28
ram:000950e6  addi 0x10,sp,sp
ram:000950ea  jmp [lp]
*/
