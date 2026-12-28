// FUN_ram_00060c26 @ ram:00060c26  (92 bytes)

void FUN_ram_00060c26(int param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  
  uVar1 = 0xff;
  if ((param_3 & 0xff) < 0xff) {
    uVar1 = param_3 & 0xff;
  }
  *(ushort *)(param_1 + 0x80) = uVar1;
  FUN_ram_00039638(param_1 + 0x9c);
  FUN_ram_000393f6(param_1 + 0x9c,param_2,uVar1,0);
  return;
}


/* ---- disassembly ----
ram:00060c26  add -0x10,sp
ram:00060c28  st.w lp,0xc[sp]
ram:00060c2c  st.w r27,0x8[sp]
ram:00060c30  st.w r28,0x4[sp]
ram:00060c34  st.w r29,0x0[sp]
ram:00060c38  mov r6,r29
ram:00060c3a  mov r7,r27
ram:00060c3c  zxb r8
ram:00060c3e  movea 0xff,r0,r16
ram:00060c42  addi -0xff,r8,r0
ram:00060c46  bc 0x00060c4c
ram:00060c48  mov r8,r16
ram:00060c4a  zxh r16
ram:00060c4c  LAB_ram_00060c4c: st.h r16,0x80[r29]
ram:00060c50  andi 0xff,r16,r8
ram:00060c54  mov r8,r28
ram:00060c56  movea 0x9c,r29,r6
ram:00060c5a  jarl 0x00039638,lp
ram:00060c5e  movea 0x9c,r29,r6
ram:00060c62  mov r27,r7
ram:00060c64  mov r28,r8
ram:00060c66  mov 0x0,r9
ram:00060c68  jarl 0x000393f6,lp
ram:00060c6c  ld.w 0x8[sp],r27
ram:00060c70  ld.w 0x4[sp],r28
ram:00060c74  ld.w 0x0[sp],r29
ram:00060c78  ld.w 0xc[sp],lp
ram:00060c7c  addi 0x10,sp,sp
ram:00060c80  jmp [lp]
*/
