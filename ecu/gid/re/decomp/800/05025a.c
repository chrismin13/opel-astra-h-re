// FUN_ram_0005025a @ ram:0005025a  (86 bytes)

int FUN_ram_0005025a(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x180), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,3,0x80,FUN_ram_00050228);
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
ram:0005025a  add -0x8,sp
ram:0005025c  st.w lp,0x4[sp]
ram:00050260  st.w r29,0x0[sp]
ram:00050264  mov r6,r29
ram:00050266  cmp r0,r29
ram:00050268  bne 0x00050278
ram:0005026a  movea 0x180,r0,r6
ram:0005026e  jarl 0x000b52a6,lp
ram:00050272  mov r10,r29
ram:00050274  cmp r0,r29
ram:00050276  be 0x000502a2
ram:00050278  LAB_ram_00050278: mov r29,r6
ram:0005027a  mov 0x50228,r9
ram:00050280  mov 0x3,r7
ram:00050282  movea 0x80,r0,r8
ram:00050286  jarl 0x000b4f18,lp
ram:0005028a  jarl 0x00008a18,lp
ram:0005028e  mov 0x0,r10
ram:00050290  LAB_ram_00050290: mov r10,r17
ram:00050292  shl 0x7,r17
ram:00050294  add r29,r17
ram:00050296  st.b r0,0x7c[r17]
ram:0005029a  add 0x1,r10
ram:0005029c  zxh r10
ram:0005029e  cmp 0x3,r10
ram:000502a0  bc 0x00050290
ram:000502a2  LAB_ram_000502a2: mov r29,r10
ram:000502a4  ld.w 0x0[sp],r29
ram:000502a8  ld.w 0x4[sp],lp
ram:000502ac  add 0x8,sp
ram:000502ae  jmp [lp]
*/
