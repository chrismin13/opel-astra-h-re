// FUN_ram_000a9e7c @ ram:000a9e7c  (150 bytes)

undefined4 FUN_ram_000a9e7c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01045708;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027dc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_010422b0))) {
    DAT_ram_010422b0 = DAT_ram_01045708;
    DAT_ram_010027dc = &DAT_ram_01071d94;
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
ram:000a9e7c  add -0xc,sp
ram:000a9e7e  st.w lp,0x8[sp]
ram:000a9e82  st.w r28,0x4[sp]
ram:000a9e86  st.w r29,0x0[sp]
ram:000a9e8a  mov 0x0,r29
ram:000a9e8c  movhi 0x104,r0,r28
ram:000a9e90  ld.w 0x5708[r28],r28
ram:000a9e94  jarl 0x0000a558,lp
ram:000a9e98  movhi 0x100,r0,r17
ram:000a9e9c  ld.w 0x27dc[r17],r17
ram:000a9ea0  cmp r0,r17
ram:000a9ea2  be 0x000a9eb6
ram:000a9ea4  movhi 0x104,r0,r15
ram:000a9ea8  ld.w 0x22b0[r15],r15
ram:000a9eac  mov r28,r16
ram:000a9eae  sub r15,r16
ram:000a9eb0  addi -0x3e9,r16,r0
ram:000a9eb4  bnc 0x000a9ef6
ram:000a9eb6  LAB_ram_000a9eb6: movhi 0x104,r0,r14
ram:000a9eba  ld.w 0x5708[r14],r14
ram:000a9ebe  movhi 0x104,r0,r1
ram:000a9ec2  st.w r14,0x22b0[r1]
ram:000a9ec6  mov 0x1071d94,r13
ram:000a9ecc  movhi 0x100,r0,r1
ram:000a9ed0  st.w r13,0x27dc[r1]
ram:000a9ed4  mov 0x4,r6
ram:000a9ed6  jarl 0x00023f14,lp
ram:000a9eda  cmp r0,r10
ram:000a9edc  be 0x000a9eec
ram:000a9ede  mov 0x6,r6
ram:000a9ee0  jarl 0x0000afe6,lp
ram:000a9ee4  cmp 0x1,r10
ram:000a9ee6  bne 0x000a9eec
ram:000a9ee8  mov 0x1,r29
ram:000a9eea  br 0x000a9ef6
ram:000a9eec  LAB_ram_000a9eec: movhi 0x100,r0,r1
ram:000a9ef0  st.w r0,0x27dc[r1]
ram:000a9ef4  mov 0x0,r29
ram:000a9ef6  LAB_ram_000a9ef6: jarl 0x0000a526,lp
ram:000a9efa  mov r29,r12
ram:000a9efc  mov r12,r11
ram:000a9efe  zxb r11
ram:000a9f00  mov r11,r10
ram:000a9f02  ld.w 0x8[sp],lp
ram:000a9f06  ld.w 0x0[sp],r29
ram:000a9f0a  ld.w 0x4[sp],r28
ram:000a9f0e  add 0xc,sp
ram:000a9f10  jmp [lp]
*/
