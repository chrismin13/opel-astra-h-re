// FUN_ram_00043774 @ ram:00043774  (94 bytes)

void FUN_ram_00043774(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_ram_000452ac(param_1 + 0x1dc,2);
    FUN_ram_00045b58(param_1 + 0x140,2);
    FUN_ram_0004694a(param_1 + 10,2);
    FUN_ram_0004a1de(param_1,2);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00043774  add -0xc,sp
ram:00043776  st.w lp,0x8[sp]
ram:0004377a  st.w r28,0x4[sp]
ram:0004377e  st.w r29,0x0[sp]
ram:00043782  mov r6,r29
ram:00043784  mov r7,r28
ram:00043786  cmp r0,r29
ram:00043788  be 0x000437c2
ram:0004378a  st.w r0,0x4[r29]
ram:0004378e  movea 0x1dc,r29,r6
ram:00043792  mov 0x2,r7
ram:00043794  jarl 0x000452ac,lp
ram:00043798  movea 0x140,r29,r6
ram:0004379c  mov 0x2,r7
ram:0004379e  jarl 0x00045b58,lp
ram:000437a2  movea 0xa,r29,r6
ram:000437a6  mov 0x2,r7
ram:000437a8  jarl 0x0004694a,lp
ram:000437ac  mov r29,r6
ram:000437ae  mov 0x2,r7
ram:000437b0  jarl 0x0004a1de,lp
ram:000437b4  andi 0x1,r28,r17
ram:000437b8  cmp r0,r17
ram:000437ba  be 0x000437c2
ram:000437bc  mov r29,r6
ram:000437be  jarl 0x000b62e8,lp
ram:000437c2  LAB_ram_000437c2: ld.w 0x8[sp],lp
ram:000437c6  ld.w 0x0[sp],r29
ram:000437ca  ld.w 0x4[sp],r28
ram:000437ce  add 0xc,sp
ram:000437d0  jmp [lp]
*/
