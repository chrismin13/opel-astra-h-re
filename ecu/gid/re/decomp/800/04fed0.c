// FUN_ram_0004fed0 @ ram:0004fed0  (150 bytes)

void FUN_ram_0004fed0(void)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if ((DAT_ram_000f5c6e == 0) && (DAT_ram_000f5c6c == 0x110)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (DAT_ram_010003f8 != '\0') {
      if (DAT_ram_010003e4 == '\0') {
        FUN_ram_000adaa0(1);
        DAT_ram_010003e4 = '\x01';
      }
      iVar2 = FUN_ram_0006851c();
      if (iVar2 != 0) {
        FUN_ram_000adaa0(0);
        DAT_ram_010003e4 = '\0';
      }
    }
  }
  else {
    FUN_ram_000adaa0(1);
    FUN_ram_000b73c0();
    FUN_ram_000b7548(0x14,0x14,0x28,0x28);
    FUN_ram_000adaa0(0);
  }
  return;
}


/* ---- disassembly ----
ram:0004fed0  add -0x4,sp
ram:0004fed2  st.w lp,0x0[sp]
ram:0004fed6  movhi 0xf,r0,r17
ram:0004feda  ld.hu 0x5c6e[r17],r17
ram:0004fede  mov 0x0,r10
ram:0004fee0  cmp r0,r17
ram:0004fee2  bne 0x0004fef4
ram:0004fee4  movhi 0xf,r0,r16
ram:0004fee8  ld.hu 0x5c6c[r16],r16
ram:0004feec  addi -0x110,r16,r0
ram:0004fef0  bne 0x0004fef4
ram:0004fef2  mov 0x1,r10
ram:0004fef4  LAB_ram_0004fef4: zxb r10
ram:0004fef6  cmp r0,r10
ram:0004fef8  be 0x0004ff3a
ram:0004fefa  movhi 0x100,r0,r13
ram:0004fefe  ld.bu 0x3f8[r13],r13
ram:0004ff02  cmp r0,r13
ram:0004ff04  be 0x0004ff5e
ram:0004ff06  movhi 0x100,r0,r12
ram:0004ff0a  ld.bu 0x3e4[r12],r12
ram:0004ff0e  cmp r0,r12
ram:0004ff10  bne 0x0004ff22
ram:0004ff12  mov 0x1,r6
ram:0004ff14  jarl 0x000adaa0,lp
ram:0004ff18  mov 0x1,r19
ram:0004ff1a  movhi 0x100,r0,r1
ram:0004ff1e  st.b r19,0x3e4[r1]
ram:0004ff22  LAB_ram_0004ff22: jarl 0x0006851c,lp
ram:0004ff26  cmp r0,r10
ram:0004ff28  be 0x0004ff5e
ram:0004ff2a  mov 0x0,r6
ram:0004ff2c  jarl 0x000adaa0,lp
ram:0004ff30  movhi 0x100,r0,r1
ram:0004ff34  st.b r0,0x3e4[r1]
ram:0004ff38  br 0x0004ff5e
ram:0004ff3a  LAB_ram_0004ff3a: mov 0x1,r6
ram:0004ff3c  jarl 0x000adaa0,lp
ram:0004ff40  jarl 0x000b73c0,lp
ram:0004ff44  movea 0x14,r0,r6
ram:0004ff48  movea 0x14,r0,r7
ram:0004ff4c  movea 0x28,r0,r8
ram:0004ff50  movea 0x28,r0,r9
ram:0004ff54  jarl 0x000b7548,lp
ram:0004ff58  mov 0x0,r6
ram:0004ff5a  jarl 0x000adaa0,lp
ram:0004ff5e  LAB_ram_0004ff5e: ld.w 0x0[sp],lp
ram:0004ff62  add 0x4,sp
ram:0004ff64  jmp [lp]
*/
