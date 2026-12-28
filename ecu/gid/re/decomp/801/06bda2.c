// FUN_ram_0006bda2 @ ram:0006bda2  (78 bytes)

void FUN_ram_0006bda2(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_01029eb6 == '\0') {
    if (param_1 == 1) {
      uVar1 = 0x9f;
    }
    else {
      uVar1 = 0xa0;
    }
    FUN_ram_0003a3a2(uVar1,0,0);
  }
  else if (param_1 == 1) {
    DAT_ram_01029eb5 = 1;
  }
  else {
    DAT_ram_01029eb4 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006bda2  add -0x4,sp
ram:0006bda4  st.w lp,0x0[sp]
ram:0006bda8  movhi 0x103,r0,r17
ram:0006bdac  ld.bu -0x614a[r17],r17
ram:0006bdb0  cmp r0,r17
ram:0006bdb2  be 0x0006bdd0
ram:0006bdb4  cmp 0x1,r6
ram:0006bdb6  bne 0x0006bdc4
ram:0006bdb8  mov 0x1,r16
ram:0006bdba  movhi 0x103,r0,r1
ram:0006bdbe  st.b r16,-0x614b[r1]
ram:0006bdc2  br 0x0006bde8
ram:0006bdc4  LAB_ram_0006bdc4: mov 0x1,r15
ram:0006bdc6  movhi 0x103,r0,r1
ram:0006bdca  st.b r15,-0x614c[r1]
ram:0006bdce  br 0x0006bde8
ram:0006bdd0  LAB_ram_0006bdd0: cmp 0x1,r6
ram:0006bdd2  bne 0x0006bdda
ram:0006bdd4  movea 0x9f,r0,r10
ram:0006bdd8  br 0x0006bdde
ram:0006bdda  LAB_ram_0006bdda: movea 0xa0,r0,r10
ram:0006bdde  LAB_ram_0006bdde: mov r10,r6
ram:0006bde0  mov 0x0,r7
ram:0006bde2  mov 0x0,r8
ram:0006bde4  jarl 0x0003a3a2,lp
ram:0006bde8  LAB_ram_0006bde8: ld.w 0x0[sp],lp
ram:0006bdec  add 0x4,sp
ram:0006bdee  jmp [lp]
*/
