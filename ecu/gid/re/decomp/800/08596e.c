// FUN_ram_0008596e @ ram:0008596e  (156 bytes)

uint FUN_ram_0008596e(undefined4 param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bStack_32;
  undefined1 uStack_31;
  undefined1 auStack_30 [40];
  
  bStack_32 = 0;
  pcVar2 = (code *)0x0;
  if (param_2 == 0) {
    pcVar2 = FUN_ram_0002991a;
  }
  else if (param_2 == 1) {
    pcVar2 = FUN_ram_00029bba;
  }
  else if (param_2 < 3) {
    pcVar2 = FUN_ram_00029a6a;
  }
  else if (param_2 == 3) {
    pcVar2 = FUN_ram_00029d0a;
  }
  if (pcVar2 == (code *)0x0) {
    FUN_ram_000bcaae(auStack_30,"assert failed line %d \n ",0x3ef);
    FUN_ram_0002ee84(auStack_30);
    uVar1 = (uint)bStack_32;
  }
  else {
    (*pcVar2)(&uStack_31,&bStack_32);
    uVar1 = (uint)bStack_32 << 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008596e  addi -0x34,sp,sp
ram:00085972  st.w lp,0x30[sp]
ram:00085976  st.w r29,0x2c[sp]
ram:0008597a  st.b r0,0x2[sp]
ram:0008597e  mov 0x0,r29
ram:00085980  mov r7,r10
ram:00085982  cmp 0x1,r10
ram:00085984  bc 0x00085990
ram:00085986  be 0x00085998
ram:00085988  cmp 0x3,r10
ram:0008598a  bc 0x000859a0
ram:0008598c  be 0x000859a8
ram:0008598e  br 0x000859ae
ram:00085990  LAB_ram_00085990: mov 0x2991a,r29
ram:00085996  br 0x000859ae
ram:00085998  LAB_ram_00085998: mov 0x29bba,r29
ram:0008599e  br 0x000859ae
ram:000859a0  LAB_ram_000859a0: mov 0x29a6a,r29
ram:000859a6  br 0x000859ae
ram:000859a8  LAB_ram_000859a8: mov 0x29d0a,r29
ram:000859ae  LAB_ram_000859ae: cmp r0,r29
ram:000859b0  bne 0x000859d8
ram:000859b2  movea 0x4,sp,r6
ram:000859b6  mov 0xd6ee4,r7
ram:000859bc  movea 0x3ef,r0,r8
ram:000859c0  jarl 0x000bcaae,lp
ram:000859c4  movea 0x4,sp,r6
ram:000859c8  jarl 0x0002ee84,lp
ram:000859cc  ld.bu 0x2[sp],r17
ram:000859d0  mov r17,r16
ram:000859d2  mov r16,r11
ram:000859d4  zxh r11
ram:000859d6  br 0x000859fa
ram:000859d8  LAB_ram_000859d8: movea 0x3,sp,r6
ram:000859dc  movea 0x2,sp,r7
ram:000859e0  mov 0x859e8,lp
ram:000859e6  jmp [r29]
ram:000859e8  ld.bu 0x2[sp],r13
ram:000859ec  mov r13,r14
ram:000859ee  shl 0x2,r14
ram:000859f0  mov r14,r15
ram:000859f2  mov r15,r12
ram:000859f4  zxh r12
ram:000859f6  mov r12,r11
ram:000859f8  zxh r11
ram:000859fa  LAB_ram_000859fa: mov r11,r10
ram:000859fc  ld.w 0x30[sp],lp
ram:00085a00  ld.w 0x2c[sp],r29
ram:00085a04  addi 0x34,sp,sp
ram:00085a08  jmp [lp]
*/
