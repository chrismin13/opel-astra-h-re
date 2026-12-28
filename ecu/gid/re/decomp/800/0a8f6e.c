// FUN_ram_000a8f6e @ ram:000a8f6e  (150 bytes)

undefined4 FUN_ram_000a8f6e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01044de0;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027d8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_01041988))) {
    DAT_ram_01041988 = DAT_ram_01044de0;
    DAT_ram_010027d8 = &DAT_ram_01071430;
    iVar1 = FUN_ram_00023edc(4);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(6), iVar1 != 1)) {
      DAT_ram_010027d8 = (undefined *)0x0;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_ram_0000a526();
  return uVar2;
}


/* ---- disassembly ----
ram:000a8f6e  add -0xc,sp
ram:000a8f70  st.w lp,0x8[sp]
ram:000a8f74  st.w r28,0x4[sp]
ram:000a8f78  st.w r29,0x0[sp]
ram:000a8f7c  mov 0x0,r29
ram:000a8f7e  movhi 0x104,r0,r28
ram:000a8f82  ld.w 0x4de0[r28],r28
ram:000a8f86  jarl 0x0000a558,lp
ram:000a8f8a  movhi 0x100,r0,r17
ram:000a8f8e  ld.w 0x27d8[r17],r17
ram:000a8f92  cmp r0,r17
ram:000a8f94  be 0x000a8fa8
ram:000a8f96  movhi 0x104,r0,r15
ram:000a8f9a  ld.w 0x1988[r15],r15
ram:000a8f9e  mov r28,r16
ram:000a8fa0  sub r15,r16
ram:000a8fa2  addi -0x3e9,r16,r0
ram:000a8fa6  bnc 0x000a8fe8
ram:000a8fa8  LAB_ram_000a8fa8: movhi 0x104,r0,r14
ram:000a8fac  ld.w 0x4de0[r14],r14
ram:000a8fb0  movhi 0x104,r0,r1
ram:000a8fb4  st.w r14,0x1988[r1]
ram:000a8fb8  mov 0x1071430,r13
ram:000a8fbe  movhi 0x100,r0,r1
ram:000a8fc2  st.w r13,0x27d8[r1]
ram:000a8fc6  mov 0x4,r6
ram:000a8fc8  jarl 0x00023edc,lp
ram:000a8fcc  cmp r0,r10
ram:000a8fce  be 0x000a8fde
ram:000a8fd0  mov 0x6,r6
ram:000a8fd2  jarl 0x0000afe6,lp
ram:000a8fd6  cmp 0x1,r10
ram:000a8fd8  bne 0x000a8fde
ram:000a8fda  mov 0x1,r29
ram:000a8fdc  br 0x000a8fe8
ram:000a8fde  LAB_ram_000a8fde: movhi 0x100,r0,r1
ram:000a8fe2  st.w r0,0x27d8[r1]
ram:000a8fe6  mov 0x0,r29
ram:000a8fe8  LAB_ram_000a8fe8: jarl 0x0000a526,lp
ram:000a8fec  mov r29,r12
ram:000a8fee  mov r12,r11
ram:000a8ff0  zxb r11
ram:000a8ff2  mov r11,r10
ram:000a8ff4  ld.w 0x8[sp],lp
ram:000a8ff8  ld.w 0x0[sp],r29
ram:000a8ffc  ld.w 0x4[sp],r28
ram:000a9000  add 0xc,sp
ram:000a9002  jmp [lp]
*/
