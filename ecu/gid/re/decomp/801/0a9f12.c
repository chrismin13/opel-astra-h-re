// FUN_ram_000a9f12 @ ram:000a9f12  (150 bytes)

undefined4 FUN_ram_000a9f12(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01045708;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027dc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010422b0))) {
    DAT_ram_010422b0 = DAT_ram_01045708;
    DAT_ram_010027dc = &DAT_ram_01071dd0;
    iVar1 = FUN_ram_00023f14(4);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(6), iVar1 != 1)) {
      DAT_ram_010027dc = (undefined *)0x0;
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
ram:000a9f12  add -0xc,sp
ram:000a9f14  st.w lp,0x8[sp]
ram:000a9f18  st.w r28,0x4[sp]
ram:000a9f1c  st.w r29,0x0[sp]
ram:000a9f20  mov 0x0,r29
ram:000a9f22  movhi 0x104,r0,r28
ram:000a9f26  ld.w 0x5708[r28],r28
ram:000a9f2a  jarl 0x0000a558,lp
ram:000a9f2e  movhi 0x100,r0,r17
ram:000a9f32  ld.w 0x27dc[r17],r17
ram:000a9f36  cmp r0,r17
ram:000a9f38  be 0x000a9f4c
ram:000a9f3a  movhi 0x104,r0,r15
ram:000a9f3e  ld.w 0x22b0[r15],r15
ram:000a9f42  mov r28,r16
ram:000a9f44  sub r15,r16
ram:000a9f46  addi -0x3e9,r16,r0
ram:000a9f4a  bnc 0x000a9f8c
ram:000a9f4c  LAB_ram_000a9f4c: movhi 0x104,r0,r14
ram:000a9f50  ld.w 0x5708[r14],r14
ram:000a9f54  movhi 0x104,r0,r1
ram:000a9f58  st.w r14,0x22b0[r1]
ram:000a9f5c  mov 0x1071dd0,r13
ram:000a9f62  movhi 0x100,r0,r1
ram:000a9f66  st.w r13,0x27dc[r1]
ram:000a9f6a  mov 0x4,r6
ram:000a9f6c  jarl 0x00023f14,lp
ram:000a9f70  cmp r0,r10
ram:000a9f72  be 0x000a9f82
ram:000a9f74  mov 0x6,r6
ram:000a9f76  jarl 0x0000afe6,lp
ram:000a9f7a  cmp 0x1,r10
ram:000a9f7c  bne 0x000a9f82
ram:000a9f7e  mov 0x1,r29
ram:000a9f80  br 0x000a9f8c
ram:000a9f82  LAB_ram_000a9f82: movhi 0x100,r0,r1
ram:000a9f86  st.w r0,0x27dc[r1]
ram:000a9f8a  mov 0x0,r29
ram:000a9f8c  LAB_ram_000a9f8c: jarl 0x0000a526,lp
ram:000a9f90  mov r29,r12
ram:000a9f92  mov r12,r11
ram:000a9f94  zxb r11
ram:000a9f96  mov r11,r10
ram:000a9f98  ld.w 0x8[sp],lp
ram:000a9f9c  ld.w 0x0[sp],r29
ram:000a9fa0  ld.w 0x4[sp],r28
ram:000a9fa4  add 0xc,sp
ram:000a9fa6  jmp [lp]
*/
