// FUN_ram_0004fef2 @ ram:0004fef2  (150 bytes)

void FUN_ram_0004fef2(void)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if ((DAT_ram_000f700a == 0) && (DAT_ram_000f7008 == 0x110)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (DAT_ram_010003fc != '\0') {
      if (DAT_ram_010003e8 == '\0') {
        FUN_ram_000ae960(1);
        DAT_ram_010003e8 = '\x01';
      }
      iVar2 = FUN_ram_00068556();
      if (iVar2 != 0) {
        FUN_ram_000ae960(0);
        DAT_ram_010003e8 = '\0';
      }
    }
  }
  else {
    FUN_ram_000ae960(1);
    FUN_ram_000b8280();
    FUN_ram_000b8408(0x14,0x14,0x28,0x28);
    FUN_ram_000ae960(0);
  }
  return;
}


/* ---- disassembly ----
ram:0004fef2  add -0x4,sp
ram:0004fef4  st.w lp,0x0[sp]
ram:0004fef8  movhi 0xf,r0,r17
ram:0004fefc  ld.hu 0x700a[r17],r17
ram:0004ff00  mov 0x0,r10
ram:0004ff02  cmp r0,r17
ram:0004ff04  bne 0x0004ff16
ram:0004ff06  movhi 0xf,r0,r16
ram:0004ff0a  ld.hu 0x7008[r16],r16
ram:0004ff0e  addi -0x110,r16,r0
ram:0004ff12  bne 0x0004ff16
ram:0004ff14  mov 0x1,r10
ram:0004ff16  LAB_ram_0004ff16: zxb r10
ram:0004ff18  cmp r0,r10
ram:0004ff1a  be 0x0004ff5c
ram:0004ff1c  movhi 0x100,r0,r13
ram:0004ff20  ld.bu 0x3fc[r13],r13
ram:0004ff24  cmp r0,r13
ram:0004ff26  be 0x0004ff80
ram:0004ff28  movhi 0x100,r0,r12
ram:0004ff2c  ld.bu 0x3e8[r12],r12
ram:0004ff30  cmp r0,r12
ram:0004ff32  bne 0x0004ff44
ram:0004ff34  mov 0x1,r6
ram:0004ff36  jarl 0x000ae960,lp
ram:0004ff3a  mov 0x1,r19
ram:0004ff3c  movhi 0x100,r0,r1
ram:0004ff40  st.b r19,0x3e8[r1]
ram:0004ff44  LAB_ram_0004ff44: jarl 0x00068556,lp
ram:0004ff48  cmp r0,r10
ram:0004ff4a  be 0x0004ff80
ram:0004ff4c  mov 0x0,r6
ram:0004ff4e  jarl 0x000ae960,lp
ram:0004ff52  movhi 0x100,r0,r1
ram:0004ff56  st.b r0,0x3e8[r1]
ram:0004ff5a  br 0x0004ff80
ram:0004ff5c  LAB_ram_0004ff5c: mov 0x1,r6
ram:0004ff5e  jarl 0x000ae960,lp
ram:0004ff62  jarl 0x000b8280,lp
ram:0004ff66  movea 0x14,r0,r6
ram:0004ff6a  movea 0x14,r0,r7
ram:0004ff6e  movea 0x28,r0,r8
ram:0004ff72  movea 0x28,r0,r9
ram:0004ff76  jarl 0x000b8408,lp
ram:0004ff7a  mov 0x0,r6
ram:0004ff7c  jarl 0x000ae960,lp
ram:0004ff80  LAB_ram_0004ff80: ld.w 0x0[sp],lp
ram:0004ff84  add 0x4,sp
ram:0004ff86  jmp [lp]
*/
