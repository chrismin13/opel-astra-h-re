// FUN_ram_0005059e @ ram:0005059e  (88 bytes)

int FUN_ram_0005059e(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x330), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,6,0x88,FUN_ram_0005056c);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x88;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x84) = 0;
    } while (uVar2 < 6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005059e  add -0x8,sp
ram:000505a0  st.w lp,0x4[sp]
ram:000505a4  st.w r29,0x0[sp]
ram:000505a8  mov r6,r29
ram:000505aa  cmp r0,r29
ram:000505ac  bne 0x000505bc
ram:000505ae  movea 0x330,r0,r6
ram:000505b2  jarl 0x000b52a6,lp
ram:000505b6  mov r10,r29
ram:000505b8  cmp r0,r29
ram:000505ba  be 0x000505e8
ram:000505bc  LAB_ram_000505bc: mov r29,r6
ram:000505be  mov 0x5056c,r9
ram:000505c4  mov 0x6,r7
ram:000505c6  movea 0x88,r0,r8
ram:000505ca  jarl 0x000b4f18,lp
ram:000505ce  jarl 0x00008a18,lp
ram:000505d2  mov 0x0,r10
ram:000505d4  LAB_ram_000505d4: mov r10,r17
ram:000505d6  mul 0x88,r17,r0
ram:000505da  add 0x1,r10
ram:000505dc  zxh r10
ram:000505de  add r29,r17
ram:000505e0  st.b r0,0x84[r17]
ram:000505e4  cmp 0x6,r10
ram:000505e6  bc 0x000505d4
ram:000505e8  LAB_ram_000505e8: mov r29,r10
ram:000505ea  ld.w 0x0[sp],r29
ram:000505ee  ld.w 0x4[sp],lp
ram:000505f2  add 0x8,sp
ram:000505f4  jmp [lp]
*/
