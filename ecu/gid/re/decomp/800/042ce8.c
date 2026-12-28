// FUN_ram_00042ce8 @ ram:00042ce8  (134 bytes)

void FUN_ram_00042ce8(undefined1 param_1)

{
  int iVar1;
  char cStack_a;
  char cStack_9;
  
  FUN_ram_000273a8(&cStack_a,&cStack_9);
  if (cStack_9 != DAT_ram_010089c5) {
    DAT_ram_010089c2 = 0;
    DAT_ram_010089c5 = cStack_9;
  }
  DAT_ram_010089c6 = cStack_a == '\0';
  iVar1 = FUN_ram_00042984();
  if (*(char *)(iVar1 + 0xb4) != '\0') {
    FUN_ram_00042a5e();
    iVar1 = FUN_ram_00042984();
    FUN_ram_00047974(iVar1 + 10,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00042ce8  add -0xc,sp
ram:00042cea  st.w lp,0x8[sp]
ram:00042cee  st.w r29,0x4[sp]
ram:00042cf2  mov r6,r29
ram:00042cf4  zxb r29
ram:00042cf6  movea 0x2,sp,r6
ram:00042cfa  movea 0x3,sp,r7
ram:00042cfe  jarl 0x000273a8,lp
ram:00042d02  ld.bu 0x3[sp],r17
ram:00042d06  movhi 0x101,r0,r16
ram:00042d0a  ld.bu -0x763b[r16],r16
ram:00042d0e  cmp r16,r17
ram:00042d10  be 0x00042d26
ram:00042d12  movhi 0x101,r0,r1
ram:00042d16  st.b r0,-0x763e[r1]
ram:00042d1a  ld.bu 0x3[sp],r15
ram:00042d1e  movhi 0x101,r0,r1
ram:00042d22  st.b r15,-0x763b[r1]
ram:00042d26  LAB_ram_00042d26: ld.bu 0x2[sp],r14
ram:00042d2a  cmp r0,r14
ram:00042d2c  bne 0x00042d3a
ram:00042d2e  mov 0x1,r13
ram:00042d30  movhi 0x101,r0,r1
ram:00042d34  st.b r13,-0x763a[r1]
ram:00042d38  br 0x00042d42
ram:00042d3a  LAB_ram_00042d3a: movhi 0x101,r0,r1
ram:00042d3e  st.b r0,-0x763a[r1]
ram:00042d42  LAB_ram_00042d42: jarl 0x00042984,lp
ram:00042d46  ld.bu 0xb4[r10],r10
ram:00042d4a  cmp r0,r10
ram:00042d4c  be 0x00042d62
ram:00042d4e  jarl 0x00042a5e,lp
ram:00042d52  jarl 0x00042984,lp
ram:00042d56  movea 0xa,r10,r6
ram:00042d5a  mov r29,r12
ram:00042d5c  mov r12,r7
ram:00042d5e  jarl 0x00047974,lp
ram:00042d62  LAB_ram_00042d62: ld.w 0x8[sp],lp
ram:00042d66  ld.w 0x4[sp],r29
ram:00042d6a  add 0xc,sp
ram:00042d6c  jmp [lp]
*/
