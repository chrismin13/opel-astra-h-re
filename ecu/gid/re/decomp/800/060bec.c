// FUN_ram_00060bec @ ram:00060bec  (92 bytes)

void FUN_ram_00060bec(int param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  
  uVar1 = 0xff;
  if ((param_3 & 0xff) < 0xff) {
    uVar1 = param_3 & 0xff;
  }
  *(ushort *)(param_1 + 0x80) = uVar1;
  FUN_ram_000398da(param_1 + 0x9c);
  FUN_ram_00039698(param_1 + 0x9c,param_2,uVar1,0);
  return;
}


/* ---- disassembly ----
ram:00060bec  add -0x10,sp
ram:00060bee  st.w lp,0xc[sp]
ram:00060bf2  st.w r27,0x8[sp]
ram:00060bf6  st.w r28,0x4[sp]
ram:00060bfa  st.w r29,0x0[sp]
ram:00060bfe  mov r6,r29
ram:00060c00  mov r7,r27
ram:00060c02  zxb r8
ram:00060c04  movea 0xff,r0,r16
ram:00060c08  addi -0xff,r8,r0
ram:00060c0c  bc 0x00060c12
ram:00060c0e  mov r8,r16
ram:00060c10  zxh r16
ram:00060c12  LAB_ram_00060c12: st.h r16,0x80[r29]
ram:00060c16  andi 0xff,r16,r8
ram:00060c1a  mov r8,r28
ram:00060c1c  movea 0x9c,r29,r6
ram:00060c20  jarl 0x000398da,lp
ram:00060c24  movea 0x9c,r29,r6
ram:00060c28  mov r27,r7
ram:00060c2a  mov r28,r8
ram:00060c2c  mov 0x0,r9
ram:00060c2e  jarl 0x00039698,lp
ram:00060c32  ld.w 0x8[sp],r27
ram:00060c36  ld.w 0x4[sp],r28
ram:00060c3a  ld.w 0x0[sp],r29
ram:00060c3e  ld.w 0xc[sp],lp
ram:00060c42  addi 0x10,sp,sp
ram:00060c46  jmp [lp]
*/
