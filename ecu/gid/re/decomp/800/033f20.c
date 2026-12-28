// FUN_ram_00033f20 @ ram:00033f20  (232 bytes)

void FUN_ram_00033f20(int param_1)

{
  undefined4 uVar1;
  char acStack_f [3];
  undefined4 uStack_c;
  
  FUN_ram_0002799c(acStack_f + 2,acStack_f);
  if (acStack_f[0] != *(char *)(param_1 + 0x11)) {
    if ((acStack_f[0] == '\0') && (*(char *)(param_1 + 0x11) == '\x01')) {
      uStack_c = FUN_ram_000a7474();
      FUN_ram_000a828c(0x5b,&uStack_c,4);
      uVar1 = FUN_ram_000089ea();
      FUN_ram_0003aa74(0xd3,10000,uVar1);
      acStack_f[1] = 0;
      FUN_ram_000a828c(0x5f,acStack_f + 1,1);
      FUN_ram_00034536(param_1);
      FUN_ram_000120a4(0x15);
      FUN_ram_000120a4(0x12);
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("Engine Off Time timer started");
    }
    if ((acStack_f[0] == '\x01') && (*(char *)(param_1 + 0x11) == '\0')) {
      uVar1 = FUN_ram_000089ea();
      FUN_ram_0003ac94(0xd3,uVar1);
      FUN_ram_0002ed06(DAT_ram_01003f7c,8);
      log_printf("Engine Off Time timer stopped");
    }
    *(char *)(param_1 + 0x11) = acStack_f[0];
  }
  return;
}


/* ---- disassembly ----
ram:00033f20  add -0x10,sp
ram:00033f22  st.w lp,0xc[sp]
ram:00033f26  st.w r29,0x8[sp]
ram:00033f2a  mov r6,r29
ram:00033f2c  movea 0x3,sp,r6
ram:00033f30  movea 0x1,sp,r7
ram:00033f34  jarl 0x0002799c,lp
ram:00033f38  ld.bu 0x1[sp],r17
ram:00033f3c  ld.bu 0x11[r29],r16
ram:00033f40  cmp r16,r17
ram:00033f42  be 0x00033ffa
ram:00033f44  ld.bu 0x1[sp],r15
ram:00033f48  cmp r0,r15
ram:00033f4a  bne 0x00033fbc
ram:00033f4c  ld.bu 0x11[r29],r14
ram:00033f50  cmp 0x1,r14
ram:00033f52  bne 0x00033fbc
ram:00033f54  jarl 0x000a7474,lp
ram:00033f58  st.w r10,0x4[sp]
ram:00033f5c  movea 0x4,sp,r7
ram:00033f60  movea 0x5b,r0,r6
ram:00033f64  mov 0x4,r8
ram:00033f66  jarl 0x000a828c,lp
ram:00033f6a  jarl 0x000089ea,lp
ram:00033f6e  mov r10,r8
ram:00033f70  movea 0xd3,r0,r6
ram:00033f74  movea 0x2710,r0,r7
ram:00033f78  jarl 0x0003aa74,lp
ram:00033f7c  st.b r0,0x2[sp]
ram:00033f80  movea 0x5f,r0,r6
ram:00033f84  movea 0x2,sp,r7
ram:00033f88  mov 0x1,r8
ram:00033f8a  jarl 0x000a828c,lp
ram:00033f8e  mov r29,r6
ram:00033f90  jarl 0x00034536,lp
ram:00033f94  movea 0x15,r0,r6
ram:00033f98  jarl 0x000120a4,lp
ram:00033f9c  movea 0x12,r0,r6
ram:00033fa0  jarl 0x000120a4,lp
ram:00033fa4  movhi 0x100,r0,r6
ram:00033fa8  ld.w 0x3f7c[r6],r6
ram:00033fac  mov 0x8,r7
ram:00033fae  jarl 0x0002ed06,lp
ram:00033fb2  mov 0xc5604,r6
ram:00033fb8  jarl 0x0002ed62,lp
ram:00033fbc  LAB_ram_00033fbc: ld.bu 0x1[sp],r13
ram:00033fc0  cmp 0x1,r13
ram:00033fc2  bne 0x00033ff2
ram:00033fc4  ld.bu 0x11[r29],r12
ram:00033fc8  cmp r0,r12
ram:00033fca  bne 0x00033ff2
ram:00033fcc  jarl 0x000089ea,lp
ram:00033fd0  mov r10,r7
ram:00033fd2  movea 0xd3,r0,r6
ram:00033fd6  jarl 0x0003ac94,lp
ram:00033fda  movhi 0x100,r0,r6
ram:00033fde  ld.w 0x3f7c[r6],r6
ram:00033fe2  mov 0x8,r7
ram:00033fe4  jarl 0x0002ed06,lp
ram:00033fe8  mov 0xc5624,r6
ram:00033fee  jarl 0x0002ed62,lp
ram:00033ff2  LAB_ram_00033ff2: ld.bu 0x1[sp],r11
ram:00033ff6  st.b r11,0x11[r29]
ram:00033ffa  LAB_ram_00033ffa: ld.w 0xc[sp],lp
ram:00033ffe  ld.w 0x8[sp],r29
ram:00034002  addi 0x10,sp,sp
ram:00034006  jmp [lp]
*/
