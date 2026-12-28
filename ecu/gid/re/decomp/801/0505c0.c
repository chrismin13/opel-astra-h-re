// FUN_ram_000505c0 @ ram:000505c0  (88 bytes)

int FUN_ram_000505c0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x330), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,6,0x88,FUN_ram_0005058e);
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
ram:000505c0  add -0x8,sp
ram:000505c2  st.w lp,0x4[sp]
ram:000505c6  st.w r29,0x0[sp]
ram:000505ca  mov r6,r29
ram:000505cc  cmp r0,r29
ram:000505ce  bne 0x000505de
ram:000505d0  movea 0x330,r0,r6
ram:000505d4  jarl 0x000b6166,lp
ram:000505d8  mov r10,r29
ram:000505da  cmp r0,r29
ram:000505dc  be 0x0005060a
ram:000505de  LAB_ram_000505de: mov r29,r6
ram:000505e0  mov 0x5058e,r9
ram:000505e6  mov 0x6,r7
ram:000505e8  movea 0x88,r0,r8
ram:000505ec  jarl 0x000b5dd8,lp
ram:000505f0  jarl 0x00008a18,lp
ram:000505f4  mov 0x0,r10
ram:000505f6  LAB_ram_000505f6: mov r10,r17
ram:000505f8  mul 0x88,r17,r0
ram:000505fc  add 0x1,r10
ram:000505fe  zxh r10
ram:00050600  add r29,r17
ram:00050602  st.b r0,0x84[r17]
ram:00050606  cmp 0x6,r10
ram:00050608  bc 0x000505f6
ram:0005060a  LAB_ram_0005060a: mov r29,r10
ram:0005060c  ld.w 0x0[sp],r29
ram:00050610  ld.w 0x4[sp],lp
ram:00050614  add 0x8,sp
ram:00050616  jmp [lp]
*/
