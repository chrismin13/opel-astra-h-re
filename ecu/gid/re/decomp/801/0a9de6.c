// FUN_ram_000a9de6 @ ram:000a9de6  (150 bytes)

undefined4 FUN_ram_000a9de6(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01045708;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027dc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010422b0))) {
    DAT_ram_010422b0 = DAT_ram_01045708;
    DAT_ram_010027dc = &DAT_ram_01071d58;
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
ram:000a9de6  add -0xc,sp
ram:000a9de8  st.w lp,0x8[sp]
ram:000a9dec  st.w r28,0x4[sp]
ram:000a9df0  st.w r29,0x0[sp]
ram:000a9df4  mov 0x0,r29
ram:000a9df6  movhi 0x104,r0,r28
ram:000a9dfa  ld.w 0x5708[r28],r28
ram:000a9dfe  jarl 0x0000a558,lp
ram:000a9e02  movhi 0x100,r0,r17
ram:000a9e06  ld.w 0x27dc[r17],r17
ram:000a9e0a  cmp r0,r17
ram:000a9e0c  be 0x000a9e20
ram:000a9e0e  movhi 0x104,r0,r15
ram:000a9e12  ld.w 0x22b0[r15],r15
ram:000a9e16  mov r28,r16
ram:000a9e18  sub r15,r16
ram:000a9e1a  addi -0x3e9,r16,r0
ram:000a9e1e  bnc 0x000a9e60
ram:000a9e20  LAB_ram_000a9e20: movhi 0x104,r0,r14
ram:000a9e24  ld.w 0x5708[r14],r14
ram:000a9e28  movhi 0x104,r0,r1
ram:000a9e2c  st.w r14,0x22b0[r1]
ram:000a9e30  mov 0x1071d58,r13
ram:000a9e36  movhi 0x100,r0,r1
ram:000a9e3a  st.w r13,0x27dc[r1]
ram:000a9e3e  mov 0x4,r6
ram:000a9e40  jarl 0x00023f14,lp
ram:000a9e44  cmp r0,r10
ram:000a9e46  be 0x000a9e56
ram:000a9e48  mov 0x6,r6
ram:000a9e4a  jarl 0x0000afe6,lp
ram:000a9e4e  cmp 0x1,r10
ram:000a9e50  bne 0x000a9e56
ram:000a9e52  mov 0x1,r29
ram:000a9e54  br 0x000a9e60
ram:000a9e56  LAB_ram_000a9e56: movhi 0x100,r0,r1
ram:000a9e5a  st.w r0,0x27dc[r1]
ram:000a9e5e  mov 0x0,r29
ram:000a9e60  LAB_ram_000a9e60: jarl 0x0000a526,lp
ram:000a9e64  mov r29,r12
ram:000a9e66  mov r12,r11
ram:000a9e68  zxb r11
ram:000a9e6a  mov r11,r10
ram:000a9e6c  ld.w 0x8[sp],lp
ram:000a9e70  ld.w 0x0[sp],r29
ram:000a9e74  ld.w 0x4[sp],r28
ram:000a9e78  add 0xc,sp
ram:000a9e7a  jmp [lp]
*/
