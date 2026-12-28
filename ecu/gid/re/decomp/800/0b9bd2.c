// FUN_ram_000b9bd2 @ ram:000b9bd2  (124 bytes)

void FUN_ram_000b9bd2(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined1 auStack_68 [88];
  
  iVar2 = 1;
  sVar3 = DAT_ram_010419b8;
  if (DAT_ram_010419b8 == 0) {
    sVar3 = DAT_ram_01045926;
  }
  FUN_ram_000b6502(auStack_68);
  while ((iVar4 = (int)sVar3, iVar4 != 0 && (iVar2 != 0))) {
    iVar1 = FUN_ram_000baa34(iVar4);
    iVar4 = FUN_ram_000b9aee(iVar4,iVar1);
    if (iVar4 != 0) {
      iVar2 = iVar2 + -1;
    }
    sVar3 = *(short *)(iVar1 + 0x14);
  }
  DAT_ram_010419b8 = sVar3;
  FUN_ram_000b64e2(auStack_68);
  return;
}


/* ---- disassembly ----
ram:000b9bd2  addi -0x68,sp,sp
ram:000b9bd6  st.w lp,0x64[sp]
ram:000b9bda  st.w r27,0x60[sp]
ram:000b9bde  st.w r28,0x5c[sp]
ram:000b9be2  st.w r29,0x58[sp]
ram:000b9be6  movhi 0x104,r0,r29
ram:000b9bea  ld.h 0x19b8[r29],r29
ram:000b9bee  mov 0x1,r28
ram:000b9bf0  cmp r0,r29
ram:000b9bf2  bne 0x000b9bfc
ram:000b9bf4  movhi 0x104,r0,r29
ram:000b9bf8  ld.h 0x5926[r29],r29
ram:000b9bfc  LAB_ram_000b9bfc: shl 0x10,r29
ram:000b9bfe  sar 0x10,r29
ram:000b9c00  mov sp,r6
ram:000b9c02  jarl 0x000b6502,lp
ram:000b9c06  br 0x000b9c22
ram:000b9c08  LAB_ram_000b9c08: mov r29,r6
ram:000b9c0a  jarl 0x000baa34,lp
ram:000b9c0e  mov r10,r27
ram:000b9c10  mov r29,r6
ram:000b9c12  mov r27,r7
ram:000b9c14  jarl 0x000b9aee,lp
ram:000b9c18  cmp r0,r10
ram:000b9c1a  be 0x000b9c1e
ram:000b9c1c  add -0x1,r28
ram:000b9c1e  LAB_ram_000b9c1e: ld.h 0x14[r27],r29
ram:000b9c22  LAB_ram_000b9c22: cmp r0,r29
ram:000b9c24  be 0x000b9c2a
ram:000b9c26  cmp r0,r28
ram:000b9c28  bne 0x000b9c08
ram:000b9c2a  LAB_ram_000b9c2a: movhi 0x104,r0,r1
ram:000b9c2e  st.h r29,0x19b8[r1]
ram:000b9c32  mov sp,r6
ram:000b9c34  jarl 0x000b64e2,lp
ram:000b9c38  ld.w 0x60[sp],r27
ram:000b9c3c  ld.w 0x5c[sp],r28
ram:000b9c40  ld.w 0x58[sp],r29
ram:000b9c44  ld.w 0x64[sp],lp
ram:000b9c48  addi 0x68,sp,sp
ram:000b9c4c  jmp [lp]
*/
