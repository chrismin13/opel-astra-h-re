// FUN_ram_0004ffba @ ram:0004ffba  (92 bytes)

int FUN_ram_0004ffba(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x4fb0), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,100,0xcc,FUN_ram_0004ff88);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xcc;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 200) = 0;
    } while (uVar2 < 100);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004ffba  add -0x8,sp
ram:0004ffbc  st.w lp,0x4[sp]
ram:0004ffc0  st.w r29,0x0[sp]
ram:0004ffc4  mov r6,r29
ram:0004ffc6  cmp r0,r29
ram:0004ffc8  bne 0x0004ffd8
ram:0004ffca  movea 0x4fb0,r0,r6
ram:0004ffce  jarl 0x000b6166,lp
ram:0004ffd2  mov r10,r29
ram:0004ffd4  cmp r0,r29
ram:0004ffd6  be 0x00050008
ram:0004ffd8  LAB_ram_0004ffd8: mov r29,r6
ram:0004ffda  mov 0x4ff88,r9
ram:0004ffe0  movea 0x64,r0,r7
ram:0004ffe4  movea 0xcc,r0,r8
ram:0004ffe8  jarl 0x000b5dd8,lp
ram:0004ffec  jarl 0x00008a18,lp
ram:0004fff0  mov 0x0,r10
ram:0004fff2  LAB_ram_0004fff2: mov r10,r17
ram:0004fff4  mul 0xcc,r17,r0
ram:0004fff8  add 0x1,r10
ram:0004fffa  zxh r10
ram:0004fffc  add r29,r17
ram:0004fffe  st.b r0,0xc8[r17]
ram:00050002  addi -0x64,r10,r0
ram:00050006  bnc 0x0004fff2
ram:00050008  LAB_ram_00050008: mov r29,r10
ram:0005000a  ld.w 0x0[sp],r29
ram:0005000e  ld.w 0x4[sp],lp
ram:00050012  add 0x8,sp
ram:00050014  jmp [lp]
*/
