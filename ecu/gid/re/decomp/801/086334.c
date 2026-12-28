// FUN_ram_00086334 @ ram:00086334  (156 bytes)

uint FUN_ram_00086334(undefined4 param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bStack_32;
  undefined1 uStack_31;
  undefined1 auStack_30 [40];
  
  bStack_32 = 0;
  pcVar2 = (code *)0x0;
  if (param_2 == 0) {
    pcVar2 = FUN_ram_00029952;
  }
  else if (param_2 == 1) {
    pcVar2 = FUN_ram_00029bf2;
  }
  else if (param_2 < 3) {
    pcVar2 = FUN_ram_00029aa2;
  }
  else if (param_2 == 3) {
    pcVar2 = FUN_ram_00029d42;
  }
  if (pcVar2 == (code *)0x0) {
    FUN_ram_000bd96e(auStack_30,"assert failed line %d \n ",0x3ef);
    FUN_ram_0002ebe2(auStack_30);
    uVar1 = (uint)bStack_32;
  }
  else {
    (*pcVar2)(&uStack_31,&bStack_32);
    uVar1 = (uint)bStack_32 << 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00086334  addi -0x34,sp,sp
ram:00086338  st.w lp,0x30[sp]
ram:0008633c  st.w r29,0x2c[sp]
ram:00086340  st.b r0,0x2[sp]
ram:00086344  mov 0x0,r29
ram:00086346  mov r7,r10
ram:00086348  cmp 0x1,r10
ram:0008634a  bc 0x00086356
ram:0008634c  be 0x0008635e
ram:0008634e  cmp 0x3,r10
ram:00086350  bc 0x00086366
ram:00086352  be 0x0008636e
ram:00086354  br 0x00086374
ram:00086356  LAB_ram_00086356: mov 0x29952,r29
ram:0008635c  br 0x00086374
ram:0008635e  LAB_ram_0008635e: mov 0x29bf2,r29
ram:00086364  br 0x00086374
ram:00086366  LAB_ram_00086366: mov 0x29aa2,r29
ram:0008636c  br 0x00086374
ram:0008636e  LAB_ram_0008636e: mov 0x29d42,r29
ram:00086374  LAB_ram_00086374: cmp r0,r29
ram:00086376  bne 0x0008639e
ram:00086378  movea 0x4,sp,r6
ram:0008637c  mov 0xd815c,r7
ram:00086382  movea 0x3ef,r0,r8
ram:00086386  jarl 0x000bd96e,lp
ram:0008638a  movea 0x4,sp,r6
ram:0008638e  jarl 0x0002ebe2,lp
ram:00086392  ld.bu 0x2[sp],r17
ram:00086396  mov r17,r16
ram:00086398  mov r16,r11
ram:0008639a  zxh r11
ram:0008639c  br 0x000863c0
ram:0008639e  LAB_ram_0008639e: movea 0x3,sp,r6
ram:000863a2  movea 0x2,sp,r7
ram:000863a6  mov 0x863ae,lp
ram:000863ac  jmp [r29]
ram:000863ae  ld.bu 0x2[sp],r13
ram:000863b2  mov r13,r14
ram:000863b4  shl 0x2,r14
ram:000863b6  mov r14,r15
ram:000863b8  mov r15,r12
ram:000863ba  zxh r12
ram:000863bc  mov r12,r11
ram:000863be  zxh r11
ram:000863c0  LAB_ram_000863c0: mov r11,r10
ram:000863c2  ld.w 0x30[sp],lp
ram:000863c6  ld.w 0x2c[sp],r29
ram:000863ca  addi 0x34,sp,sp
ram:000863ce  jmp [lp]
*/
