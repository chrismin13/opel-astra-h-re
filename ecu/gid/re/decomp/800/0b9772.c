// FUN_ram_000b9772 @ ram:000b9772  (178 bytes)

void FUN_ram_000b9772(short param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  short sStack_14;
  int iStack_10;
  
  if ((*(int *)(param_2 + 0x10) != 0) && ((*(ushort *)(param_2 + 0x1c) & 2) != 0)) {
    DAT_ram_01046366 = DAT_ram_01046366 + '\x01';
    if ((*(ushort *)(param_2 + 0x1c) & 0x1000) == 0) {
      iVar1 = FUN_ram_000b960a(param_2 + 8);
      while (iVar1 != 0) {
        local_18 = 0xf;
        iStack_10 = param_2 + 8;
        sStack_14 = param_1;
        FUN_ram_000b9012();
        FUN_ram_000b8bf6((int)param_1,&local_18);
        iVar1 = FUN_ram_000b95b0();
      }
    }
    else {
      local_18 = 0xf;
      iStack_10 = param_2 + 8;
      sStack_14 = param_1;
      FUN_ram_000b9012();
      FUN_ram_000b8bf6((int)param_1,&local_18);
    }
    DAT_ram_01046366 = DAT_ram_01046366 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b9772  addi -0x18,sp,sp
ram:000b9776  st.w lp,0x14[sp]
ram:000b977a  st.w r28,0x10[sp]
ram:000b977e  mov r6,r28
ram:000b9780  st.w r29,0xc[sp]
ram:000b9784  mov r7,r29
ram:000b9786  ld.h 0x1c[r29],r10
ram:000b978a  ld.w 0x10[r29],r17
ram:000b978e  shl 0x10,r28
ram:000b9790  sar 0x10,r28
ram:000b9792  andi 0xffff,r10,r10
ram:000b9796  cmp r0,r17
ram:000b9798  be 0x000b9812
ram:000b979a  andi 0x2,r10,r16
ram:000b979e  be 0x000b9812
ram:000b97a0  movhi 0x104,r0,r11
ram:000b97a4  ld.b 0x6366[r11],r15
ram:000b97a8  add 0x1,r15
ram:000b97aa  st.b r15,0x6366[r11]
ram:000b97ae  shr 0xd,r10
ram:000b97b0  bnc 0x000b97d2
ram:000b97b2  st.h r28,0x4[sp]
ram:000b97b6  mov 0xf,r13
ram:000b97b8  st.w r13,0x0[sp]
ram:000b97bc  movea 0x8,r29,r12
ram:000b97c0  st.w r12,0x8[sp]
ram:000b97c4  jarl 0x000b9012,lp
ram:000b97c8  mov r28,r6
ram:000b97ca  mov sp,r7
ram:000b97cc  jarl 0x000b8bf6,lp
ram:000b97d0  br 0x000b9804
ram:000b97d2  LAB_ram_000b97d2: movea 0x8,r29,r6
ram:000b97d6  jarl 0x000b960a,lp
ram:000b97da  cmp r0,r10
ram:000b97dc  be 0x000b9804
ram:000b97de  LAB_ram_000b97de: st.h r28,0x4[sp]
ram:000b97e2  mov 0xf,r10
ram:000b97e4  st.w r10,0x0[sp]
ram:000b97e8  movea 0x8,r29,r17
ram:000b97ec  st.w r17,0x8[sp]
ram:000b97f0  jarl 0x000b9012,lp
ram:000b97f4  mov r28,r6
ram:000b97f6  mov sp,r7
ram:000b97f8  jarl 0x000b8bf6,lp
ram:000b97fc  jarl 0x000b95b0,lp
ram:000b9800  cmp r0,r10
ram:000b9802  bne 0x000b97de
ram:000b9804  LAB_ram_000b9804: movhi 0x104,r0,r10
ram:000b9808  ld.b 0x6366[r10],r15
ram:000b980c  add -0x1,r15
ram:000b980e  st.b r15,0x6366[r10]
ram:000b9812  LAB_ram_000b9812: ld.w 0x10[sp],r28
ram:000b9816  ld.w 0xc[sp],r29
ram:000b981a  ld.w 0x14[sp],lp
ram:000b981e  addi 0x18,sp,sp
ram:000b9822  jmp [lp]
*/
