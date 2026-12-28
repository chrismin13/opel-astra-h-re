// FUN_ram_0005027c @ ram:0005027c  (86 bytes)

int FUN_ram_0005027c(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x180), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,3,0x80,FUN_ram_0005024a);
    FUN_ram_00008a18();
    uVar1 = 0;
    do {
      *(undefined1 *)(uVar1 * 0x80 + param_1 + 0x7c) = 0;
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005027c  add -0x8,sp
ram:0005027e  st.w lp,0x4[sp]
ram:00050282  st.w r29,0x0[sp]
ram:00050286  mov r6,r29
ram:00050288  cmp r0,r29
ram:0005028a  bne 0x0005029a
ram:0005028c  movea 0x180,r0,r6
ram:00050290  jarl 0x000b6166,lp
ram:00050294  mov r10,r29
ram:00050296  cmp r0,r29
ram:00050298  be 0x000502c4
ram:0005029a  LAB_ram_0005029a: mov r29,r6
ram:0005029c  mov 0x5024a,r9
ram:000502a2  mov 0x3,r7
ram:000502a4  movea 0x80,r0,r8
ram:000502a8  jarl 0x000b5dd8,lp
ram:000502ac  jarl 0x00008a18,lp
ram:000502b0  mov 0x0,r10
ram:000502b2  LAB_ram_000502b2: mov r10,r17
ram:000502b4  shl 0x7,r17
ram:000502b6  add r29,r17
ram:000502b8  st.b r0,0x7c[r17]
ram:000502bc  add 0x1,r10
ram:000502be  zxh r10
ram:000502c0  cmp 0x3,r10
ram:000502c2  bc 0x000502b2
ram:000502c4  LAB_ram_000502c4: mov r29,r10
ram:000502c6  ld.w 0x0[sp],r29
ram:000502ca  ld.w 0x4[sp],lp
ram:000502ce  add 0x8,sp
ram:000502d0  jmp [lp]
*/
