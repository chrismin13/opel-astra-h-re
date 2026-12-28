// FUN_ram_000a8e7c @ ram:000a8e7c  (100 bytes)

void FUN_ram_000a8e7c(byte *param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = 0;
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_000a8d78();
    if (iVar1 != 0) {
      *param_1 = *param_1 | (byte)(0x80 >> (uVar2 & 0x1f));
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  FUN_ram_000a8cd0(param_2);
  return;
}


/* ---- disassembly ----
ram:000a8e7c  add -0x10,sp
ram:000a8e7e  st.w lp,0xc[sp]
ram:000a8e82  st.w r27,0x8[sp]
ram:000a8e86  st.w r28,0x4[sp]
ram:000a8e8a  st.w r29,0x0[sp]
ram:000a8e8e  mov r6,r28
ram:000a8e90  mov r7,r27
ram:000a8e92  zxb r27
ram:000a8e94  st.b r0,0x0[r28]
ram:000a8e98  mov 0x0,r29
ram:000a8e9a  LAB_ram_000a8e9a: jarl 0x000a8d78,lp
ram:000a8e9e  cmp r0,r10
ram:000a8ea0  be 0x000a8eb8
ram:000a8ea2  mov r29,r17
ram:000a8ea4  movea 0x80,r0,r15
ram:000a8ea8  mov r15,r16
ram:000a8eaa  sar r17,r16
ram:000a8eae  ld.bu 0x0[r28],r14
ram:000a8eb2  or r16,r14
ram:000a8eb4  st.b r14,0x0[r28]
ram:000a8eb8  LAB_ram_000a8eb8: add 0x1,r29
ram:000a8eba  zxb r29
ram:000a8ebc  mov r29,r13
ram:000a8ebe  cmp 0x8,r13
ram:000a8ec0  bc 0x000a8e9a
ram:000a8ec2  mov r27,r12
ram:000a8ec4  mov r12,r6
ram:000a8ec6  jarl 0x000a8cd0,lp
ram:000a8eca  ld.w 0xc[sp],lp
ram:000a8ece  ld.w 0x0[sp],r29
ram:000a8ed2  ld.w 0x4[sp],r28
ram:000a8ed6  ld.w 0x8[sp],r27
ram:000a8eda  addi 0x10,sp,sp
ram:000a8ede  jmp [lp]
*/
