// FUN_ram_000b5dfa @ ram:000b5dfa  (104 bytes)

void FUN_ram_000b5dfa(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = DAT_ram_010454e0 + param_3;
  param_4 = DAT_ram_010454e4 + param_4;
  iVar1 = FUN_ram_000b960a(0);
  while (iVar1 != 0) {
    FUN_ram_000b5d66(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b5dfa  addi -0x14,sp,sp
ram:000b5dfe  st.w lp,0x10[sp]
ram:000b5e02  st.w r29,0x0[sp]
ram:000b5e06  movhi 0x104,r0,r29
ram:000b5e0a  st.w r26,0xc[sp]
ram:000b5e0e  st.w r27,0x8[sp]
ram:000b5e12  st.w r28,0x4[sp]
ram:000b5e16  ld.w 0x54e0[r29],r29
ram:000b5e1a  mov r7,r26
ram:000b5e1c  movhi 0x104,r0,r28
ram:000b5e20  ld.w 0x54e4[r28],r28
ram:000b5e24  add r8,r29
ram:000b5e26  mov r6,r27
ram:000b5e28  mov 0x0,r6
ram:000b5e2a  add r9,r28
ram:000b5e2c  jarl 0x000b960a,lp
ram:000b5e30  cmp r0,r10
ram:000b5e32  be 0x000b5e48
ram:000b5e34  LAB_ram_000b5e34: mov r27,r6
ram:000b5e36  mov r26,r7
ram:000b5e38  mov r29,r8
ram:000b5e3a  mov r28,r9
ram:000b5e3c  jarl 0x000b5d66,lp
ram:000b5e40  jarl 0x000b95b0,lp
ram:000b5e44  cmp r0,r10
ram:000b5e46  bne 0x000b5e34
ram:000b5e48  LAB_ram_000b5e48: ld.w 0xc[sp],r26
ram:000b5e4c  ld.w 0x8[sp],r27
ram:000b5e50  ld.w 0x4[sp],r28
ram:000b5e54  ld.w 0x0[sp],r29
ram:000b5e58  ld.w 0x10[sp],lp
ram:000b5e5c  addi 0x14,sp,sp
ram:000b5e60  jmp [lp]
*/
