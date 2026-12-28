// FUN_ram_000b63aa @ ram:000b63aa  (104 bytes)

void FUN_ram_000b63aa(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = DAT_ram_010454e0 + param_3;
  param_4 = DAT_ram_010454e4 + param_4;
  iVar1 = FUN_ram_000b960a(0);
  while (iVar1 != 0) {
    FUN_ram_000b6244(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b63aa  addi -0x14,sp,sp
ram:000b63ae  st.w lp,0x10[sp]
ram:000b63b2  st.w r29,0x0[sp]
ram:000b63b6  movhi 0x104,r0,r29
ram:000b63ba  st.w r26,0xc[sp]
ram:000b63be  st.w r27,0x8[sp]
ram:000b63c2  st.w r28,0x4[sp]
ram:000b63c6  ld.w 0x54e0[r29],r29
ram:000b63ca  mov r7,r26
ram:000b63cc  movhi 0x104,r0,r28
ram:000b63d0  ld.w 0x54e4[r28],r28
ram:000b63d4  add r8,r29
ram:000b63d6  mov r6,r27
ram:000b63d8  mov 0x0,r6
ram:000b63da  add r9,r28
ram:000b63dc  jarl 0x000b960a,lp
ram:000b63e0  cmp r0,r10
ram:000b63e2  be 0x000b63f8
ram:000b63e4  LAB_ram_000b63e4: mov r27,r6
ram:000b63e6  mov r26,r7
ram:000b63e8  mov r29,r8
ram:000b63ea  mov r28,r9
ram:000b63ec  jarl 0x000b6244,lp
ram:000b63f0  jarl 0x000b95b0,lp
ram:000b63f4  cmp r0,r10
ram:000b63f6  bne 0x000b63e4
ram:000b63f8  LAB_ram_000b63f8: ld.w 0xc[sp],r26
ram:000b63fc  ld.w 0x8[sp],r27
ram:000b6400  ld.w 0x4[sp],r28
ram:000b6404  ld.w 0x0[sp],r29
ram:000b6408  ld.w 0x10[sp],lp
ram:000b640c  addi 0x14,sp,sp
ram:000b6410  jmp [lp]
*/
