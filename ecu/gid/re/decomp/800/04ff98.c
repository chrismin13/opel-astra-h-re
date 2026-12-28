// FUN_ram_0004ff98 @ ram:0004ff98  (92 bytes)

int FUN_ram_0004ff98(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x4fb0), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,100,0xcc,FUN_ram_0004ff66);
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
ram:0004ff98  add -0x8,sp
ram:0004ff9a  st.w lp,0x4[sp]
ram:0004ff9e  st.w r29,0x0[sp]
ram:0004ffa2  mov r6,r29
ram:0004ffa4  cmp r0,r29
ram:0004ffa6  bne 0x0004ffb6
ram:0004ffa8  movea 0x4fb0,r0,r6
ram:0004ffac  jarl 0x000b52a6,lp
ram:0004ffb0  mov r10,r29
ram:0004ffb2  cmp r0,r29
ram:0004ffb4  be 0x0004ffe6
ram:0004ffb6  LAB_ram_0004ffb6: mov r29,r6
ram:0004ffb8  mov 0x4ff66,r9
ram:0004ffbe  movea 0x64,r0,r7
ram:0004ffc2  movea 0xcc,r0,r8
ram:0004ffc6  jarl 0x000b4f18,lp
ram:0004ffca  jarl 0x00008a18,lp
ram:0004ffce  mov 0x0,r10
ram:0004ffd0  LAB_ram_0004ffd0: mov r10,r17
ram:0004ffd2  mul 0xcc,r17,r0
ram:0004ffd6  add 0x1,r10
ram:0004ffd8  zxh r10
ram:0004ffda  add r29,r17
ram:0004ffdc  st.b r0,0xc8[r17]
ram:0004ffe0  addi -0x64,r10,r0
ram:0004ffe4  bnc 0x0004ffd0
ram:0004ffe6  LAB_ram_0004ffe6: mov r29,r10
ram:0004ffe8  ld.w 0x0[sp],r29
ram:0004ffec  ld.w 0x4[sp],lp
ram:0004fff0  add 0x8,sp
ram:0004fff2  jmp [lp]
*/
