// FUN_ram_00038c5e @ ram:00038c5e  (148 bytes)

void FUN_ram_00038c5e(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  
  iVar1 = FUN_ram_000089ea();
  iVar2 = FUN_ram_0003853c(&DAT_ram_01045134 + iVar1 * 8);
  if ((iVar2 == 0) && (iVar2 = FUN_ram_00008e6a(iVar1), iVar2 == 0)) {
    uVar3 = FUN_ram_0003869c(&DAT_ram_01045134 + iVar1 * 8);
    iVar1 = FUN_ram_0003882c(uVar3,&local_c);
    if (iVar1 == 0) {
      FUN_ram_00008e38((local_c * 1000 + 999U) / 1000,0);
    }
    else {
      FUN_ram_00008e38(1,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00038c5e  add -0xc,sp
ram:00038c60  st.w lp,0x8[sp]
ram:00038c64  st.w r29,0x4[sp]
ram:00038c68  jarl 0x000089ea,lp
ram:00038c6c  mov r10,r29
ram:00038c6e  mov r29,r16
ram:00038c70  shl 0x3,r16
ram:00038c72  mov r16,r17
ram:00038c74  mov 0x1045134,r14
ram:00038c7a  mov r17,r15
ram:00038c7c  add r14,r15
ram:00038c7e  mov r15,r6
ram:00038c80  jarl 0x0003853c,lp
ram:00038c84  cmp r0,r10
ram:00038c86  bne 0x00038ce6
ram:00038c88  mov r29,r6
ram:00038c8a  jarl 0x00008e6a,lp
ram:00038c8e  cmp r0,r10
ram:00038c90  bne 0x00038ce6
ram:00038c92  mov r29,r12
ram:00038c94  shl 0x3,r12
ram:00038c96  mov r12,r13
ram:00038c98  mov 0x1045134,r10
ram:00038c9e  mov r13,r11
ram:00038ca0  add r10,r11
ram:00038ca2  mov r11,r6
ram:00038ca4  jarl 0x0003869c,lp
ram:00038ca8  mov r10,r6
ram:00038caa  movea 0x0,sp,r7
ram:00038cae  jarl 0x0003882c,lp
ram:00038cb2  cmp r0,r10
ram:00038cb4  be 0x00038cc0
ram:00038cb6  mov 0x1,r6
ram:00038cb8  mov 0x0,r7
ram:00038cba  jarl 0x00008e38,lp
ram:00038cbe  br 0x00038ce6
ram:00038cc0  LAB_ram_00038cc0: ld.w 0x0[sp],r17
ram:00038cc4  movea 0x3e8,r0,r15
ram:00038cc8  mov r15,r16
ram:00038cca  mulu r17,r16,r0
ram:00038cce  mov r16,r17
ram:00038cd0  addi 0x3e7,r17,r14
ram:00038cd4  mov r14,r13
ram:00038cd6  movea 0x3e8,r0,r12
ram:00038cda  divu r12,r13,r0
ram:00038cde  mov r13,r6
ram:00038ce0  mov 0x0,r7
ram:00038ce2  jarl 0x00008e38,lp
ram:00038ce6  LAB_ram_00038ce6: ld.w 0x8[sp],lp
ram:00038cea  ld.w 0x4[sp],r29
ram:00038cee  add 0xc,sp
ram:00038cf0  jmp [lp]
*/
